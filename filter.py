#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
filter.py — merge.py 跑完后，过滤为探活验证通过的秒播电影源。

最终保留 6 条：闪电、百度、豪华、淘片、光速、U酷
其余全部砍掉（15 条 CMS 超时 / 41 条 jar 全 404）。
lives / parses / flags / ads / spider / wallpaper 保留不动。
"""
import json, sys
from pathlib import Path

# 探活验证通过的白名单（2026-12-16 实测）
KEEP_KEYS = {
    "seed_sdzy",    # 闪电资源    ⚡ 948ms
    "seed_bdzy",    # 百度资源    ⚡ 1093ms
    "seed_hhzy",    # 豪华资源    ⚡ 1158ms
    "seed_taopian", # 淘片资源    ⚡ 1305ms
    "seed_gszy",    # 光速资源    ⚡ 1421ms
    "seed_ukzy",    # U酷资源     🟢 2811ms
}

INPUT = Path(sys.argv[1]) if len(sys.argv) > 1 else Path("peter_tvbox_pro.json")
OUTPUT = Path(sys.argv[2]) if len(sys.argv) > 2 else INPUT


def main():
    cfg = json.loads(INPUT.read_text(encoding="utf-8"))
    old = cfg.get("sites", [])
    new = [s for s in old if s.get("key") in KEEP_KEYS]

    # 按速度排序（白名单顺序就是速度从快到慢）
    order = list(KEEP_KEYS)
    new.sort(key=lambda s: order.index(s["key"]) if s["key"] in order else 999)

    dropped = len(old) - len(new)
    cfg["sites"] = new
    OUTPUT.write_text(json.dumps(cfg, ensure_ascii=False, indent=2), encoding="utf-8")

    print("=" * 50)
    print("📋 filter.py 过滤完成（最终版）")
    print(f"  sites: {len(old)} → {len(new)} (砍 {dropped})")
    print(f"  lives:  {len(cfg.get('lives', []))} 条 (保留)")
    print(f"  parses: {len(cfg.get('parses', []))} 条 (保留)")
    print(f"\n  ✅ 保留的 {len(new)} 条秒播源（探活验证）:")
    for s in new:
        print(f"    {s['key']:20s} {s.get('name','')}")


if __name__ == "__main__":
    main()
