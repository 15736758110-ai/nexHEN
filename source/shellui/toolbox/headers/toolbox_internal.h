/*
Copyright (C) 2026 ItsJokerZz

This program is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License as published by the
Free Software Foundation; either version 3, or (at your option) any
later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; see the file COPYING. If not, see
<http://www.gnu.org/licenses/>.
*/

#pragma once

#include "globals.h"
#include "shellui.h"
#include "system_includes.h"
#include "xml.h"

#include "defs.h"
#include "funcs.h"
#include "helpers.h"

struct ToolboxItem {
  const char *parent;
  const char *id;
  const char *title;
  const char *type;
  const char *detail;
  const char *icon;
};

#ifdef __ORBIS__
inline constexpr const char *kDebugSettingsFile =
    "DebugSettings/data/debug_settings.xml";
#define SHARE_BUTTON "分享键"
#endif

#ifdef __PROSPERO__
inline constexpr const char *kDebugSettingsFile = "stock_debug_settings.xml";
#define SHARE_BUTTON "Create"
#endif

inline constexpr size_t kMaxRows = 64;

inline constexpr ToolboxItem toolbox_items[] = {
    {"", "id_pkg_installer", "安装包安装器", "setting_list",
     "来自 /data/" NAME "/pkgs、/data/pkgs 或 U 盘里的 pkgs", "package"},
    {"id_pkg_installer", "id_pkg_queue", "安装队列", "setting_list",
     "等待中、安装中和已完成的安装包", "queue"},
    {"", "id_payloads", "Payload 程序", "setting_list",
     "启动 payload，并选择随 " NAME_SYM " 自动加载的项目", "payloads"},
    {"id_payloads", "id_payload_list", "已安装的 Payload", "setting_list",
     "来自 /data/" NAME
     "/payloads 或 plugins、/data/payloads 或 U 盘里的 payloads",
     "folder"},
    {"id_payloads", "id_manager_payloads", "Payload Manager", "setting_list",
     "From /data/pldmgr/payloads", "folder"},
    {"id_payloads", "id_auto_payloads", "启动时自动加载", "setting_list",
     "选择要自动加载的 payload", "autoload"},
    {"", "id_plugins", "插件", "setting_list",
     "把插件注入正在运行的游戏", "plugins"},
    {"", "id_cheats", "金手指", "setting_list",
     "当前游戏的金手指，以及金手指下载", "cheats"},
    {"id_cheats", "id_config_cheats_source", "金手指来源", "list",
     "金手指下载的来源站点", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_etahen", "etaHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_goldhen", "GoldHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_onionhen", "OnionHEN",
     "list_item", "", nullptr},
    {"id_cheats", "id_dl_cheats", "下载金手指", "button",
     "获取当前游戏的最新金手指", "download"},
    {"id_cheats", "id_dl_all_cheats", "下载全部金手指", "button",
     "下载全部可用金手指，无需运行游戏", "download_all"},
    {"", "id_config", "配置", "setting_list",
     "服务、游戏浮层与系统", "settings"},
    {"id_config", "id_services", "服务", "setting_list",
     "随 " NAME_SYM " 一起启动的服务端", "services"},
#ifdef __ORBIS__
    {"id_services", "id_config_services_binsrv", "BIN 加载器", "toggle_switch",
     "binldr · port 9090", nullptr},
#endif
    {"id_services", "id_config_services_elfldr", "ELF 加载器", "toggle_switch",
     "elfldr · port 9021", nullptr},
    {"id_services", "id_config_services_ftpsrv", "FTP 服务器", "toggle_switch",
     "ftpsrv · port 2121", nullptr},
    {"id_services", "id_config_services_klogsrv", "内核日志服务器",
     "toggle_switch", "klogsrv · port 3232", nullptr},
    {"id_services", "id_config_services_websrv", "Web 服务器", "toggle_switch",
     "websrv · port 8080", nullptr},
    {"id_services", "id_config_services_shsrv", "Shell 服务器", "toggle_switch",
     "shsrv · port 2323", nullptr},
    {"id_services", "id_config_services_gdbsrv", "调试服务器",
     "toggle_switch", "gdbsrv · port 2159", nullptr},
    {"id_services", "id_config_services_rpcsrv", "Discord RPC 服务器",
     "toggle_switch", "rpcsrv · port 8000", nullptr},
    {"id_config", "id_config_overlay", "游戏浮层", "setting_list",
     "在游戏画面上叠加性能数据", "overlay"},
    {"id_config_overlay", "id_config_overlay_enable", "显示浮层",
     "toggle_switch", "总开关，控制整个浮层显示", nullptr},
    {"id_config_overlay", "id_config_overlay_position", "位置", "list",
     "浮层所在的屏幕角落", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tl", "左上",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tr", "右上",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bl", "左下",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_br", "右下",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tc", "上中",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bc", "下中",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_colors", "颜色", "setting_list",
     "浮层的红、绿、蓝配色", "colors"},
    {"id_config_overlay_colors", "id_color_label_r", "文字红", "button",
     "说明文字的红通道", "channel"},
    {"id_config_overlay_colors", "id_color_label_g", "文字绿", "button",
     "说明文字的绿通道", "channel"},
    {"id_config_overlay_colors", "id_color_label_b", "文字蓝", "button",
     "说明文字的蓝通道", "channel"},
    {"id_config_overlay_colors", "id_color_value_r", "数值红", "button",
     "数值的红通道", "channel"},
    {"id_config_overlay_colors", "id_color_value_g", "数值绿", "button",
     "数值的绿通道", "channel"},
    {"id_config_overlay_colors", "id_color_value_b", "数值蓝", "button",
     "数值的蓝通道", "channel"},
    {"id_config_overlay_colors", "id_color_bg_r", "背景红", "button",
     "浮层底板背景的红通道", "channel"},
    {"id_config_overlay_colors", "id_color_bg_g", "背景绿", "button",
     "浮层底板背景的绿通道", "channel"},
    {"id_config_overlay_colors", "id_color_bg_b", "背景蓝", "button",
     "浮层底板背景的蓝通道", "channel"},
    {"id_config_overlay_colors", "id_color_bg_a", "背景不透明度",
     "button", "浮层底板的实心程度", "opacity"},
    {"id_config_overlay", "id_config_overlay_text_size", "文字大小", "list",
     "浮层文字的显示大小", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_small",
     "小", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_medium",
     "中", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_large",
     "大", "list_item", "", nullptr},
    {"id_config_overlay", "id_overlay_order", "显示顺序", "link",
     "选择各项数据的排列先后", nullptr},
    {"id_config_overlay", "id_config_overlay_fps", "帧率", "toggle_switch",
     "当前游戏的帧率", nullptr},
    {"id_config_overlay", "id_config_overlay_frame_time", "帧时间",
     "toggle_switch", "每帧耗时，单位毫秒", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_min", "最低帧率",
     "toggle_switch", "游戏启动以来的最低帧率", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_average", "平均帧率",
     "toggle_switch", "游戏启动以来的平均帧率", nullptr},
    {"id_config_overlay", "id_config_overlay_runtime", "游戏时长",
     "toggle_switch", "当前游戏已经运行了多久", nullptr},
    {"id_config_overlay", "id_config_overlay_uptime", "主机运行时长",
     "toggle_switch", "主机已经开机了多久", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_freq", "CPU 频率",
     "toggle_switch", "当前 CPU 主频", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_average", "CPU 占用",
     "toggle_switch", "CPU 的忙碌程度，所有核心的平均值",
     nullptr},
    {"id_config_overlay", "id_config_overlay_threads", "线程数",
     "toggle_switch", "主机上运行的线程数量", nullptr},
    {"id_config_overlay", "id_config_overlay_ram", "内存占用", "list",
     "正在使用的系统内存", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_off", "关闭", "list_item",
     "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_plain", "已用 / 总量",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_full", "已用 / 总量（%）",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_share", "百分比",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_used", "已用", "list_item",
     "", nullptr},
    {"id_config_overlay", "id_config_overlay_vram", "显存占用", "list",
     "正在使用的显存", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_off", "关闭", "list_item",
     "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_plain", "已用 / 总量",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_full",
     "已用 / 总量（%）", "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_share", "百分比",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_used", "已用",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_ip", "IP 地址", "toggle_switch",
     "本机的网络地址", nullptr},
    {"id_config_overlay", "id_config_overlay_fan", "风扇转速", "toggle_switch",
     "当前散热风扇的占空比", nullptr},
    {"id_config_overlay", "id_config_overlay_background", "背景",
     "toggle_switch", "在浮层后面绘制一块半透明底板", nullptr},
    {"id_config_overlay", "id_config_overlay_temps", "温度", "list",
     "CPU、SoC 或两者都显示", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_none", "无",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_cpu", "CPU",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_soc", "SoC",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_all", "两者",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_fahrenheit", "使用华氏度",
     "toggle_switch", "以 °F 显示温度", nullptr},
    {"id_config", "id_system", "系统", "setting_list",
     "风扇、驱动器、光盘与主界面", "system"},
    {"id_system", "id_config_fan_target", "风扇目标温度", "button",
     "风扇努力维持的目标温度", "thermometer"},
    {"id_system", "id_config_fan_reset", "重置风扇目标", "button",
     "恢复出厂的默认目标温度", "reset"},
    {"id_system", "id_config_home_screen_dev_panel", "主机信息浮层",
     "toggle_switch", "在主界面显示主机信息", "panel"},
    {"id_system", "id_config_mounts_external", "挂载 U 盘与外部存储",
     "toggle_switch", "让已连接的存储对应用可见", "usb"},
    {"id_system", "id_config_home_screen_show_title_ids",
     "主界面显示 Title ID", "toggle_switch",
     "在每个游戏图标上显示 Title ID", "title_ids"},
#ifdef __ORBIS__
    {"id_system", "id_config_home_screen_hide_psn_tiles",
     "主界面隐藏 PSN 板块", "toggle_switch",
     "隐藏「最新资讯」「PlayStation Store」「Live from PlayStation」等 "
     "PSN 内容",
     "title_ids"},
#endif
    {"id_system", "id_config_disc_close_player", "加载后关闭光盘播放器",
     "toggle_switch", "当 " NAME " 从光盘加载完成后关闭播放器",
     "disc"},
    {"id_system", "id_config_disc_eject", "加载后弹出光盘", "toggle_switch",
     "弹出 " NAME " 所使用的加载光盘", "eject"},
    {"id_system", "id_remote_play", "遥控游玩", "button",
     "把手机、电脑或掌机与本机配对", "remote_play"},
    {"id_system", "id_config_debug_menu", "调试菜单", "list",
     "开放多少主机自带的调试菜单", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_off", "关闭", "list_item", "",
     nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_mini", "精简菜单",
     "list_item", "", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_full", "完整菜单",
     "list_item", "", nullptr},
    {"id_config", "id_datetime", "日期与时间", "setting_list",
     "从网络校时，或固定为指定日期", "clock"},
    {"id_datetime", "id_datetime_update", "立即更新日期时间", "button",
     "用所选来源立即校准主机时钟", nullptr},
    {"id_datetime", "id_config_datetime_source", "时间来源", "list",
     "日期时间的获取来源", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_net",
     "网络（time1.google.com）", "list_item", "", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_fake",
     "固定日期（" SHELLUI_CLOCK_FAKE_TEXT "）", "list_item", "", nullptr},
    {"id_datetime", "id_config_datetime_auto", "启动时自动校时", "list",
     "每次 " NAME " 启动时都校准时钟", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_off", "关闭",
     "list_item", "", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_on", "开启", "list_item",
     "", nullptr},
    {"id_config", "id_shortcuts", "手柄快捷键", "setting_list",
     "随时随地呼出工具箱或金手指", "buttons"},
    {"id_shortcuts", "id_config_shortcuts_toolbox", "呼出工具箱", "list",
     "即使在游戏中也能呼出工具箱", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_off", "关闭",
     "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_hold",
     "长按" SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_tap",
     "轻按" SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_double",
     "双击" SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_ps",
     "双击 PS 键", "list_item", "", nullptr},
#endif
    {"id_shortcuts", "id_config_shortcuts_cheats", "呼出金手指", "list",
     "为当前游戏打开金手指", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_off", "关闭",
     "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_hold",
     "长按" SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_tap",
     "轻按" SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_double",
     "双击" SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_ps",
     "双击 PS 键", "list_item", "", nullptr},
#endif
    {"id_config", "id_debug", "调试", "setting_list",
     "应用与 " NAME " 的控制项", "wrench"},
    {"id_debug", "id_close_app", "关闭当前应用", "button",
     "通过 ShellCore 关闭前台应用", "close"},
#ifdef __ORBIS__
    {"id_debug", "id_restart_shellui", "重载 ShellUI", "button",
     "重新加载 " NAME " 的 ShellUI 工作进程", "refresh"},
#endif
#ifdef __PROSPERO__
    {"id_debug", "id_restart_shellui", "重载 ShellUI", "button",
     "重启 ShellUI，并重新把 " NAME " 注入进去", "refresh"},
#endif
    {"id_debug", "id_restart_daemon", "重启守护进程", "button",
     "重启 " NAME "，同时保持服务端 payload 继续运行", "sync"},
    {"id_debug", "id_config_debug_inject_shellui", "Load into ShellUI",
     "toggle_switch",
     "Off leaves ShellUI stock from the next load, without this toolbox",
     nullptr},
#ifdef __PROSPERO__
    {"id_debug", "id_config_debug_dump_rnps", "Dump System UI Bundles",
     "toggle_switch",
     "Saves each system UI bundle to " RNPS_DUMP_DIR " as it loads", nullptr},
    {"id_debug", "id_config_debug_log_regmgr", "Log Registry Reads",
     "toggle_switch", "Logs every registry key ShellUI reads", nullptr},
#endif
    {"", "id_nexhen_debug_settings", "调试设置", "link",
     "主机自带的调试设置", "wrench"},
    {"", "id_button_update_toolbox", "更新 " NAME_SYM, "button",
     "检查并安装更新", "update"},
    {"", "id_credits", "关于", "setting_list", "版本、致谢与支持",
     "about"},
    {"id_credits", "id_about_credits", "制作人员", "setting_list",
     "开发 nexHEN 的人员", nullptr},
    {"id_credits", "id_about_testers", "测试人员", "setting_list",
     "测试 nexHEN 的人员", nullptr},
    {"id_credits", "id_about_references", "参考项目", "setting_list",
     "nexHEN 所依赖的项目", nullptr},
    {"id_credits", "id_qr_support", "支持", "setting_list",
     "捐赠、反馈问题、交流讨论", nullptr},
};

constexpr bool same(const char *a, const char *b) {
  while (*a && *a == *b) {
    a++;
    b++;
  }

  return *a == *b;
}

constexpr const ToolboxItem &item_for(const char *id) {
  for (const ToolboxItem &item : toolbox_items)
    if (same(item.id, id))
      return item;

  return toolbox_items[0];
}

constexpr const char *icon_for(const ToolboxItem &item) {
  if (item.icon || same(item.type, "list_item") || !*item.parent)
    return item.icon;

  return icon_for(item_for(item.parent));
}

inline constexpr const char *kConfirmPhrase = "OK,Cancel";
inline constexpr const char *kDebugNoticeText =
    "这些是主机自带的开发者设置。只有在你明确知道它作用的情况下才修改，"
    "因为设置错误可能引发问题。";

struct InstalledTitle {
  std::string id;
  std::string name;
};

std::vector<std::string> split_lines(const std::string &blob);
std::vector<std::string> split_fields(const std::string &line, size_t want);
std::string daemon_list(int command);
std::string display_dir(std::string dir);
std::string parent_dir(const std::string &path);

XMLElement *add_row(XMLDocument &doc, XMLElement *list, const char *tag,
                    const std::string &id, const std::string &title,
                    const std::string &second_title, const char *icon);
void add_label(XMLDocument &doc, XMLElement *list, const char *id,
               const std::string &title, bool centered = false);
XMLElement *begin_settings_doc(XMLDocument &doc, const char *id,
                               const std::string &title);
std::string print_settings_doc(XMLDocument &doc);

std::string row_id(const char *prefix, const std::string &key, size_t index);
std::string running_title_id();
bool game_running();

void append_about_page(XMLDocument &doc, XMLElement *list, const char *page);
void append_qr_text(XMLDocument &doc, XMLElement *list, const char *page);
void append_cheats(XMLDocument &doc, XMLElement *list);
void append_packages(XMLDocument &doc, XMLElement *list);
void append_queue(XMLDocument &doc, XMLElement *list);
void append_payloads(XMLDocument &doc, XMLElement *list, bool automatic,
                     bool manager);
bool payload_manager_path(const std::string &path);
bool has_manager_payloads();
void append_plugins(XMLDocument &doc, XMLElement *list);

std::vector<InstalledTitle> read_title_list();

#ifdef __ORBIS__
void append_footer(XMLDocument &doc, XMLElement *list);
std::string decode_hex_id(const std::string &id, const char *prefix);
std::vector<std::string> split_titles(const char *list);
bool cheat_toggle_value(const std::string &id, bool &enabled);
#endif

#ifdef __PROSPERO__
std::string doubled_slashes(const std::string &path);
std::string folder_pick_xml();
#endif
