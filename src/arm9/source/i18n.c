// OpenDSi Simplified Chinese translation table (UTF-8).
// English literals stay in the source so the upstream strings are the keys. Both languages
// live in ROM (~3 KB), so switching needs no SD card access or reload.
#include <string.h>
#include "i18n.h"

int ui_lang = 0;                                    // 0: English, 1: Simplified Chinese
const char *const ui_lang_name[2] = { "English", "简体中文" };

typedef struct { const char *en, *zh; } tr_pair_t;

static const tr_pair_t tr_tab[] = {
    // ui.c: status, home, browser
    { "No SD card", "无 SD 卡" },
    { "Charging", "充电中" },
    { "Open", "打开" },
    { "Favorite", "收藏" },
    { "Tools", "工具" },
    { "Delete", "删除" },
    { "SD Card", "SD 卡" },
    { "Upload", "上传" },
    { "Settings", "设置" },
    { "OpenDSi %s - version %s is available", "OpenDSi %s - 发现新版本 %s" },
    { "DIR", "目录" },
    { "recent", "最近" },
    { "No recent or favorite games yet", "还没有最近游玩或收藏的游戏" },
    { "X on a game adds a favorite", "在游戏上按 X 可添加收藏" },
    { "No games here", "这里没有游戏" },
    { "Copy your games to the SD card: /roms", "请把游戏复制到 SD 卡：/roms" },
    { "Copy games to", "请将游戏复制到" },
    { "Recent and favorites", "最近与收藏" },

    // ui_setup.h: dialogs, Wi-Fi, region, SD test, settings, first setup
    { "Loading", "加载中" },
    { "To leave the game, hold", "退出游戏请长按" },
    { "OK", "确定" },
    { "space", "空格" },
    { "Starting Wi-Fi...", "正在启动 Wi-Fi..." },
    { "Wi-Fi does not start on this console.", "这台主机无法启动 Wi-Fi。" },
    { "Use the DSi's own settings", "使用 DSi 自带设置" },
    { "Turn Wi-Fi off", "关闭 Wi-Fi" },
    { "Searching for networks...", "正在搜索网络..." },
    { "Choose your network", "选择网络" },
    { "A: select     B: back", "A：选择     B：返回" },
    { "Password for %.32s", "%.32s 的密码" },
    { "Connecting...", "正在连接..." },
    { "This can take up to 20 seconds.", "最多可能需要 20 秒。" },
    { "Connected.", "已连接。" },
    { "OpenDSi sets the clock from the", "OpenDSi 每次启动都会通过" },
    { "Internet at each start.", "网络校准时钟。" },
    { "OpenDSi could not connect.", "OpenDSi 无法连接。" },
    { "Check the password and the", "请检查密码以及" },
    { "distance to the router.", "与路由器的距离。" },
    { "Try again", "重试" },
    { "Cancel", "取消" },
    { "Your region", "所在地区" },
    { "Used for the internet clock", "用于网络对时" },
    { "Testing the speed of your SD card...", "正在测试 SD 卡速度..." },
    { "SD card", "SD 卡" },
    { "The test failed.", "测试失败。" },
    { "Check the card and its free space.", "请检查存储卡及剩余空间。" },
    { "Read %lu.%lu MB/s, write %lu.%lu MB/s", "读 %lu.%lu MB/s，写 %lu.%lu MB/s" },
    { "Access time %lu.%lu ms", "访问时间 %lu.%lu ms" },
    { "This card is slow. Games can stutter", "这张卡较慢，加载数据时" },
    { "when they load data. Try another card.", "游戏可能卡顿，建议换卡。" },
    { "Your card is fast enough", "这张卡速度足够" },
    { "for OpenDSi.", "可用于 OpenDSi。" },
    { "Off", "关" },
    { "On", "开" },
    { "At night", "夜间" },
    { "Dark mode", "深色模式" },
    { "Region", "地区" },
    { "Look for updates", "检查更新" },
    { "Crash reports", "崩溃报告" },
    { "SD card test", "SD 卡测试" },
    { "Start", "开始" },
    { "LEFT / RIGHT: change    A: open    B: back", "左 / 右：调整    A：打开    B：返回" },
    { "They help us fix games that crash.", "帮助我们修复会崩溃的游戏。" },
    { "No files, saves or Wi-Fi data.", "不会上传文件、存档或 Wi-Fi 数据。" },
    { "You can turn this off in Settings.", "可在设置中关闭此功能。" },
    { "Send crash reports?", "发送崩溃报告？" },
    { "No thanks", "不用了" },
    { "Yes", "是" },
    { "Welcome to OpenDSi!", "欢迎使用 OpenDSi！" },
    { "Three short steps: your region,", "三个简短步骤：选择地区、" },
    { "an SD card test, and Wi-Fi.", "测试 SD 卡，以及设置 Wi-Fi。" },
    { "With Wi-Fi you can add games from", "通过 Wi-Fi，你可以从电脑或" },
    { "your computer or phone, and OpenDSi", "手机添加游戏，OpenDSi 也会" },
    { "sets the clock. This is optional.", "自动校时。此步骤可跳过。" },
    { "OpenDSi is ready.", "OpenDSi 已准备就绪。" },
    { "Copy your games to the SD card:", "请将游戏复制到 SD 卡：" },
    { "/roms/gba and /roms/nds", "/roms/gba 和 /roms/nds" },
    { "First setup", "首次设置" },
    { "Skip", "跳过" },
    { "Set up", "设置" },
    { "Not now", "暂不" },
    { "Game volume", "游戏音量" },
    { "DSi volume", "DSi 音量" },
    { "Brightness", "亮度" },
    { "Language", "语言" },

    // ui_upload.h
    { "This file is not in a game folder.", "此文件不在游戏目录中。" },
    { "OpenDSi does not delete it.", "OpenDSi 不会删除它。" },
    { "Not deleted", "未删除" },
    { "It is removed from the SD card.", "已从 SD 卡移除。" },
    { "Delete this game?", "删除这个游戏？" },
    { "Keep", "保留" },
    { "Your progress in this game.", "以及该游戏的进度。" },
    { "Delete its save too?", "同时删除存档？" },
    { "Keep save", "保留存档" },
    { "The file is still on the card.", "文件仍在存储卡上。" },
    { "The game is gone, its save is not.", "游戏已删除，存档仍在。" },
    { "Is the SD card locked?", "SD 卡是否写保护？" },
    { "The card said no", "存储卡拒绝写入" },
    { "Open this address in a browser:", "在浏览器中打开此地址：" },
    { "1 file added.", "已添加 1 个文件。" },
    { "%d files added.", "已添加 %d 个文件。" },
    { "Your computer or phone must be in", "电脑或手机必须与这台 DSi" },
    { "the same network as this DSi.", "处于同一网络。" },
    { "%s of %s MB", "%s / %s MB" },
    { "Finishing...", "即将完成..." },
    { "Do not turn off the DSi.", "请勿关闭 DSi 电源。" },
    { "Stop", "停止" },
    { "Close", "关闭" },
    { "To add games with your computer or", "若要通过电脑或手机添加游戏，" },
    { "phone, OpenDSi needs Wi-Fi.", "OpenDSi 需要开启 Wi-Fi。" },
    { "This can take a moment.", "请稍候。" },
    { "No connection to the network.", "无法连接网络。" },
    { "Look at Settings, Wi-Fi.", "请查看设置中的 Wi-Fi。" },
    { "The upload mode did not start.", "上传模式未能启动。" },
    { "Turn the DSi off and on.", "请关闭并重新开启 DSi。" },

    // ui_update.h
    { "Update", "更新" },
    { "No connection. Try again later.", "无法连接，请稍后重试。" },
    { "The file is not there. Try again later.", "找不到文件，请稍后重试。" },
    { "The SD card did not take the file.", "SD 卡未能保存文件。" },
    { "The file is damaged. Try again.", "文件已损坏，请重试。" },
    { "The file is not from OpenDSi.", "此文件不是 OpenDSi 更新包。" },
    { "You stopped it.", "已由你取消。" },
    { "Your games and saves stay.", "游戏与存档会保留。" },
    { "Version %s is available.", "发现新版本 %s。" },
    { "You have version %s.", "当前版本为 %s。" },
    { "Update now", "立即更新" },
    { "Later", "稍后" },
    { "Loading version %s...", "正在加载版本 %s..." },
    { "Checking the file...", "正在校验文件..." },
    { "The new version is installed.", "新版本已安装。" },
    { "The DSi restarts now.", "DSi 即将重启。" },
    { "OpenDSi is not changed.", "OpenDSi 未作更改。" },

    // net.c: status line
    { "Clock set", "时钟已校准" },
    { "Connected", "已连接" },
    { "No connection", "无连接" },
    { "DSi settings", "DSi 设置" },
};

#define TR_N ((int)(sizeof(tr_tab) / sizeof(tr_tab[0])))

const char *tr(const char *en)
{
    if (!ui_lang || !en) return en;
    const unsigned char c = (unsigned char)en[0];
    for (int i = 0; i < TR_N; i++) {
        if ((unsigned char)tr_tab[i].en[0] != c) continue;
        if (!strcmp(tr_tab[i].en, en)) return tr_tab[i].zh;
    }
    return en;
}
