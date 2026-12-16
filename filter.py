#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
filter.py — 在 merge.py 跑完后，把 peter_tvbox_pro.json 过滤成电影版。

规则：
  type=1（CMS 资源站）: 除了明确非电影类的（MV/短剧/动漫/虎牙直播）之外全部保留
  type=3（jar 源）:  只保留名字含电影类关键词的：秒播/影视/云播/热播/荐片/
                     独播/电影/韩剧/合集/短剧聚合
                     排除：网盘/APP/音乐/体育/少儿/教育/动漫/MV/搜索/磁力/配置等
  lives / parses / flags / ads / spider / wallpaper 保持不动。

用法：python3 filter.py [输入] [输出]
"""
import json
import sys
from pathlib import Path

INPUT = Path(sys.argv[1]) if len(sys.argv) > 1 else Path("peter_tvbox_pro.json")
OUTPUT = Path(sys.argv[2]) if len(sys.argv) > 2 else INPUT

# CMS 种子里要排除的（非电影类）
CMS_EXCLUDE_NAMES = {
    "魔都动漫", "虎牙直播", "明星MV",
}

# jar 源保留关键词（名字里含任意一个就留）
JAR_KEEP_KEYWORDS = [
    "秒播", "影视", "云播", "热播", "荐片", "独播", "电影",
    "韩剧", "合集", "短剧聚合", "短剧┃好", "短剧┃小", "短剧┃星",
    "漫剧┃龙", "漫剧┃猫",
]

# jar 源排除关键词（名字里含任意一个就砍）
JAR_DROP_KEYWORDS = [
    "网盘", "盘搜", "盘库", "盘迷", "网盘", "盘",
    "APP", "配置", "设置", "中心", "推送", "接收",
    "音乐", "有声", "听书", "爱听", "初心", "无损", "酷狗", "布谷",
    "体育", "看球", "超全", "球通", "瓜子体育", "919",
    "少儿", "教育", "小学", "初中", "高中", "课堂", "小虎", "小兔",
    "动漫", "动画", "漫画", "韩圈", "千", "曼波", "咕咕", "番薯", "西瓜", "星绘",
    "磁力", "搜索", "指南", "市场", "壁纸", "媒体库", "文件", "壁纸库",
    "豆瓣", "片单", "预告", "本地", "推送", "agent", "Live",
    "直播", "频道", "QQ", "更新日期", "免费分享",
]


def is_cms_keep(s):
    """type=1 的 CMS 站：除了明确非电影类都留"""
    name = s.get("name", "")
    if name in CMS_EXCLUDE_NAMES:
        return False
    # 额外排除明显的 MV / 单独短剧（非聚合）/ 虎牙直播
    for kw in ["MV", "360短剧", "虎牙直播"]:
        if kw in name:
            return False
    return True


def is_jar_keep(s):
    """type=3 的 jar 源：关键词匹配 + 排除关键词过滤"""
    name = s.get("name", "")
    key = s.get("key", "")
    combined = name + key

    # 先看排除
    for kw in JAR_DROP_KEYWORDS:
        if kw in combined:
            return False

    # 再看保留关键词
    for kw in JAR_KEEP_KEYWORDS:
        if kw in combined:
            return True

    return False


def main():
    if not INPUT.exists():
        print(f"❌ 输入文件不存在: {INPUT}")
        sys.exit(1)

    cfg = json.loads(INPUT.read_text(encoding="utf-8"))
    old_sites = cfg.get("sites", [])
    new_sites = []

    for s in old_sites:
        stype = s.get("type", -1)
        if stype == 1 and is_cms_keep(s):
            new_sites.append(s)
        elif stype == 3 and is_jar_keep(s):
            new_sites.append(s)
        # type=0 (旧版) 默认保留
        elif stype == 0:
            new_sites.append(s)

    # 排序：CMS (type 1) 在前，jar 电影源 (type 3) 在后
    new_sites.sort(key=lambda s: (s.get("type", 99), s.get("key", "")))

    dropped = len(old_sites) - len(new_sites)
    cfg["sites"] = new_sites

    OUTPUT.write_text(json.dumps(cfg, ensure_ascii=False, indent=2), encoding="utf-8")

    # 统计
    cms_count = sum(1 for s in new_sites if s.get("type") == 1)
    jar_count = sum(1 for s in new_sites if s.get("type") == 3)

    print("=" * 60)
    print(f"📋 filter.py 过滤完成")
    print(f"  sites: {len(old_sites)} → {len(new_sites)} (砍 {dropped})")
    print(f"    CMS (type=1): {cms_count} 条")
    print(f"    jar 电影源 (type=3): {jar_count} 条")
    print(f"  lives:  {len(cfg.get('lives', []))} 条 (保留)")
    print(f"  parses: {len(cfg.get('parses', []))} 条 (保留)")

    print(f"\n  📺 CMS 电影源 ({cms_count} 条):")
    for s in new_sites:
        if s.get("type") == 1:
            print(f"    ✅ {s['key']:20s} {s.get('name','')}")

    print(f"\n  🎬 jar 电影源 ({jar_count} 条):")
    for s in new_sites:
        if s.get("type") == 3:
            print(f"    ✅ {s['key']:25s} {s.get('name','')}")


if __name__ == "__main__":
    main()
