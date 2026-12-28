// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A9C794");
extern u32 gLinkNone __asm__("g_7101A9C758"), gLinkThka __asm__("g_7101A9C75C"), gLinkComp __asm__("g_7101A9C760"),
    gLinkTemp __asm__("g_7101A9C764");
extern u32 gStateNone __asm__("g_7101A9C768"), gStateActv __asm__("g_7101A9C76C"), gStateIctv __asm__("g_7101A9C770");
extern u32 gMessageNone __asm__("g_7101A9C774"), gMessageActv __asm__("g_7101A9C778"),
    gMessageIctv __asm__("g_7101A9C77C"), gMessageXdel __asm__("g_7101A9C780"), gMessageLact __asm__("g_7101A9C784"),
    gMessageTact __asm__("g_7101A9C788"), gMessageAcmp __asm__("g_7101A9C78C"), gMessageIcmp __asm__("g_7101A9C790");
extern u64a4 g_7101A9C79C;
extern Guid g_7101A9C7A8;
extern u32 g_7101A9C7B8, g_7101A9E3DC, g_7101A9E3E0, g_7101A9E3E4, g_7101A9E3E8, g_7101A9E3F8, g_7101A9E3FC,
    g_7101A9E400, g_7101A9E404, g_7101A9E408, g_7101A9E40C, g_7101A9E410, g_7101A9E414, g_7101A9E418, g_7101A9E41C,
    g_7101A9E420, g_7101A9E424, g_7101A9E42C, g_7101A9E430, g_7101A9E434, g_7101A9E438, g_7101A9E43C, g_7101A9E444,
    g_7101A9E448, g_7101A9E44C, g_7101A9E450, g_7101A9E454, g_7101A9E458, g_7101A9E45C, g_7101A9E460, g_7101A9E46C,
    g_7101A9E470, g_7101A9E474, g_7101A9E480, g_7101A9E484, g_7101A9E488, g_7101A9E490;
extern f32 g_7101A9E3EC, g_7101A9E3F0, g_7101A9E3F4, g_7101A9E428, g_7101A9E440, g_7101A9E464, g_7101A9E468,
    g_7101A9E478, g_7101A9E47C, g_7101A9E48C;

void Init_0132DDA0() {  // 0x710132DDA0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A9C79C = 0xFFFFFFFFFFFFFFFF;
    g_7101A9C7A8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A9C7B8 = 0;
    g_7101A9E3DC = 0x15F9C1B0;  // message mapview.state4_resume
    g_7101A9E3E0 = 0x8DCBD234;  // message mapview.state5
    g_7101A9E3E4 = 0x142AA3D5;  // message modelviewer.set_params4
    g_7101A9E3E8 = 0xD5FE6498;
    g_7101A9E3EC = HashAsFloat(0xBDD6DAE6);  // message mapview.open
    g_7101A9E3F0 = HashAsFloat(0xC6704910);  // message modelviewer.set_active
    g_7101A9E3F4 = HashAsFloat(0xC172EAD0);  // message mapview.set_room_marker
    g_7101A9E3F8 = 0x140515A1;  // message mapview.clear_room_marker
    g_7101A9E3FC = 0x03912BFA;  // message modelviewer.refresh
    g_7101A9E400 = 0x131FB642;  // message modelviewer.set_index_float
    g_7101A9E404 = 0xF4E66353;  // message mapview.back_pressed
    g_7101A9E408 = 0x6680E596;  // message mapview.action2_state1
    g_7101A9E40C = 0x981058E3;  // message mapview.action2_state2
    g_7101A9E410 = 0x2D71D7BC;  // message mapview.mode0
    g_7101A9E414 = 0xCDD0557A;  // message mapview.mode1
    g_7101A9E418 = 0x051618C4;  // message mapview.entry_flag_changed
    g_7101A9E41C = 0x31E744F8;  // message mapview.selection_presence_changed
    g_7101A9E420 = 0xFF4665FC;  // message mapview.opened
    g_7101A9E424 = 0x05B2EEC2;  // message modelviewer.current_ref
    g_7101A9E428 = HashAsFloat(0xB38156E1);  // message mapview.state1_enter
    g_7101A9E42C = 0x64BEA40C;  // message mapview.anim_start_3
    g_7101A9E430 = 0xFDA40BC4;  // message mapview.anim_start_5
    g_7101A9E434 = 0xFE30CC67;  // message mapview.anim_start_9
    g_7101A9E438 = 0xE025DD29;  // message mapview.anim_start_11
    g_7101A9E43C = 0x17F16390;  // message mapview.state16_reset
    g_7101A9E440 = HashAsFloat(0xB68BDFCE);  // message mapview.pan_on
    g_7101A9E444 = 0xA914DA19;  // message modelviewer.off_flag7
    g_7101A9E448 = 0x7AD93EA1;  // message mapview.rotate_on
    g_7101A9E44C = 0xFFEF18A6;  // message modelviewer.off_flag8
    g_7101A9E450 = 0xFC53058B;  // message mapview.zoom_in_on
    g_7101A9E454 = 0x6FCF19FA;  // message modelviewer.off_flag9
    g_7101A9E458 = 0xDAD2F1BA;  // message mapview.zoom_out_on
    g_7101A9E45C = 0x87C7091B;  // message modelviewer.off_flag10
    g_7101A9E460 = 0x273BD365;  // message mapview.zoom_limit_near
    g_7101A9E464 = HashAsFloat(0x384F469B);  // message mapview.zoom_limit_far
    g_7101A9E468 = HashAsFloat(0x34B6C300);  // message mapview.cursor_on_item
    g_7101A9E46C = 0x6EA27553;  // message mapview.cursor_on_nothing
    g_7101A9E470 = 0xE4F72D76;
    g_7101A9E474 = 0x771C1AD1;
    g_7101A9E478 = HashAsFloat(0x3AED230C);
    g_7101A9E47C = HashAsFloat(0x4232FB2D);
    g_7101A9E480 = 0x91C2C59A;
    g_7101A9E484 = 0xB02C47D2;
    g_7101A9E488 = 0x0BD343C3;
    g_7101A9E48C = HashAsFloat(0x411CB7BE);
    g_7101A9E490 = 0xEACFAE5A;
}
