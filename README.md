# YM2151 Shield

KiCad 10用のYM2151 Shieldハードウェアプロジェクトです。

## 開き方

KiCad 10で[`YM2151 Shield.kicad_pro`](./YM2151%20Shield.kicad_pro)を開いてください。

## フォルダ構成

```text
.
├── YM2151 Shield.kicad_pro        # KiCadプロジェクト
├── YM2151 Shield.kicad_sch        # メイン回路図
├── file5BAEAB22.kicad_sch         # 階層回路図
├── YM2151 Shield.kicad_pcb        # PCBレイアウト
├── fp-lib-table                   # プロジェクト用フットプリント設定
├── sym-lib-table                  # プロジェクト用シンボル設定
├── libraries/
│   ├── symbols/                   # プロジェクト固有シンボル
│   ├── footprints/                # プロジェクト固有フットプリント
│   └── 3dmodels/                  # プロジェクト固有3Dモデル
└── manufacturing/
    └── gerbers/                   # 製造用出力
```

## 設計上の注意

- デジタルGND（`GND`）とアナログGND（`GNDA`）は分離されています。
- 両GNDは`NT1`（Net-Tie）で一点接続されています。
- ローカルライブラリのパスは`${KIPRJMOD}`基準の相対パスです。
- `libraries/footprints/YM2151_Legacy.pretty`には、旧版KiCadから移行したPCB上のパッド形状を保持するフットプリントを収録しています。

## 検証状況

- ERC: エラー0、警告0
- PCB: 短絡0、未配線0、フットプリントエラー0
- ライブラリとPCBのフットプリント差異: 0
- 残るDRC警告はシルク関連のみです。

## 製造データ

既存のGerber ZIPは[`manufacturing/gerbers/`](./manufacturing/gerbers/)に格納しています。KiCadから再出力する場合も同じフォルダが出力先になります。

## ライセンス

Copyright (c) 2026 nanamitm

このリポジトリの独自ハードウェア設計、ローカルライブラリおよび製造データは、特に明記がない限り[CERN Open Hardware Licence Version 2 - Weakly Reciprocal](./LICENSE)（`CERN-OHL-W-2.0`）の下で提供します。

第三者由来のKiCadライブラリ要素やその他の素材には、それぞれの元のライセンスが適用されます。
