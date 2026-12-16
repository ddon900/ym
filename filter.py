#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
filter.py — 在 merge.py 跑完后，把 peter_tvbox_pro.json 过滤成精简版。

规则：
  sites 只保留指定的 10 条电影 CMS 资源站（key 白名单），
  其余全部 jar 源（网盘/APP/音乐/体育/少儿/教育等）和额外 CMS 源砍掉。
  lives / parses / flags / ads / spider / wallpaper 保持不动。

用法：python3 filter.py [输入文件] [输出文件]
默认：输入 peter_tvbox_pro.json，原地覆盖。
"""
import json
import sys
from pathlib import Path

# ========== 白名单：10 条精选电影 CMS 源 ==========
KEEP_KEYS = {
    "seed_bfzy",    # 暴风资源
    "seed_bdzy",    # 百度资源
    "seed_lzzy",    # 量子资源
    "seed_sdzy",    # 闪电资源
    "seed_ffzy",    # 非凡资源
    "seed_gszy",    # 光速资源
    "seed_hhzy",    # 豪华资源
    "seed_hyzy",    # 虎牙采集
    "seed_ukzy",    # U酷资源
    "seed_ryzy",    # 如意影视
}

INPUT = Path(sys.argv[1]) if len(sys.argv) > 1 else Path("peter_tvbox_pro.json")
OUTPUT = Path(sys.argv[2]) if len(sys.argv) > 2 else INPUT


def main():
    if not INPUT.exists():
        print(f"❌ 输入文件不存在: {INPUT}")
        sys.exit(1)

    raw = INPUT.read_text(encoding="utf-8")
    cfg = json.loads(raw)

    old_sites = cfg.get("sites", [])
    new_sites = [s for s in old_sites if s.get("key") in KEEP_KEYS]

    # 按白名单顺序排（不是按出现顺序）
    key_order = {k: i for i, k in enumerate(KEEP_KEYS)}
    new_sites.sort(key=lambda s: key_order.get(s.get("key", ""), 999))

    dropped = len(old_sites) - len(new_sites)
    cfg["sites"] = new_sites

    OUTPUT.write_text(json.dumps(cfg, ensure_ascii=False, indent=2), encoding="utf-8")

    print("=" * 50)
    print(f"📋 filter.py 过滤完成")
    print(f"  输入: {INPUT}")
    print(f"  输出: {OUTPUT}")
    print(f"  sites: {len(old_sites)} → {len(new_sites)} (砍掉 {dropped} 条)")
    print(f"  lives: {len(cfg.get('lives', []))} 条 (保留)")
    print(f"  parses: {len(cfg.get('parses', []))} 条 (保留)")
    print(f"  flags: {len(cfg.get('flags', []))} 条 (保留)")
    print(f"  ads: {len(cfg.get('ads', []))} 条 (保留)")
    print(f"\n  保留的 {len(new_sites)} 条:")
    for s in new_sites:
        print(f"    ✅ {s['key']:20s} {s.get('name', '')}")


if __name__ == "__main__":
    main()
