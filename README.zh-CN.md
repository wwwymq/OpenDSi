# OpenDSi 简体中文版

本分支基于 [HorrorPills/OpenDSi](https://github.com/HorrorPills/OpenDSi)，为界面新增**简体中文**支持（含 DSi 机内菜单与 Wi-Fi 上传网页）。英文仍为默认语言，可在设置中随时切换。

> 这是基于上游的第三方汉化分支，与原作者无关。游戏兼容性、稳定性问题请先对照上游说明。

## 切换语言

1. 在 DSi 主界面进入 **设置**（齿轮图标）。
2. 选择最下方的 **语言** 一行，按 **A** 在 `English` 与 `简体中文` 之间切换。
3. 语言会保存在 SD 卡 `/OpenDSi/volume.cfg` 的最后一个字段（0 = 英文，1 = 简体中文），下次启动自动生效。

切换后，机内菜单、提示、Wi-Fi/更新/上传界面以及浏览器上传页面（`http://<DSi IP>/`）都会使用中文。

## 安装与操作（译自上游 README）

需要装有 [Unlaunch](https://dsi.cfw.guide/) 的任天堂 DSi 和一张 SD 卡。DSi XL 与 3DS 未测试；这是测试版，请先备份存档。

1. 将 `OpenDSi.zip` 解压到 SD 卡根目录。
2. 把游戏放到 `/roms/gba` 和 `/roms/nds`，也可以之后通过 Wi-Fi 添加。
3. 开机时按住 **A + B**，选择 **OpenDSi**。

退出游戏：长按 **L + R + START + SELECT**。

## 汉化实现要点

| 文件 | 说明 |
|---|---|
| `src/arm9/source/i18n.h`, `i18n.c` | 中英文对照表、`tr()` 与语言状态 |
| `src/arm9/source/ui.c` | 文本绘制/测量/截断改为 UTF-8 感知，中文按码点查子集字形 |
| `src/arm9/source/ui_gfx.c` | 由 `mkui.py` 生成，含 Noto Sans CJK SC 粗体的 12/14px 中文子集字形（248 字） |
| `src/tools/mkui.py` | 从 `i18n.c` 自动提取所需汉字并生成字形数据 |
| `src/tools/ui_assets/upload_zh.json` | 上传网页的中文词条 |
| `src/tools/mkupload.py`, `upload_page.c` | 生成中英文两套 gzip 网页，由 `ui_lang` 选择 |
| `src/arm9/source/main.c` | 在 `volume.cfg` 中读写语言设置 |

重新生成资源（需要 Python 3 + Pillow，且系统安装 Noto Sans CJK 字体；日常构建不需要）：

```sh
python3 src/tools/mkui.py
python3 src/tools/mkupload.py
```

字体：界面拉丁字形沿用 Nunito（SIL OFL 1.1），中文子集字形来自 Noto Sans CJK SC Bold（SIL OFL 1.1），两者许可一致。

## 构建

与上游一致，需要 [Wonderful toolchain](https://wonderful.asie.pl/) 与 [BlocksDS](https://blocksds.skylyrac.net/)：

```sh
source env.sh
third_party/dswifi_ipv4/build.sh   # 首次
cd src && make                     # 生成 OpenDSi.nds
```

## 许可

沿用上游 GNU GPL v3；第三方组件保留各自许可（见 `THIRD_PARTY_LICENSES.txt`）。Nintendo DSi / Nintendo DS / Game Boy Advance 为 Nintendo 商标，OpenDSi 与 Nintendo 无关。
