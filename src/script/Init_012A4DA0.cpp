// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A65A50");
extern u32 gLinkNone __asm__("g_7101A659D8"), gLinkThka __asm__("g_7101A659DC"), gLinkComp __asm__("g_7101A659E0"),
    gLinkTemp __asm__("g_7101A659E4");
extern u32 gStateNone __asm__("g_7101A659E8"), gStateActv __asm__("g_7101A659EC"), gStateIctv __asm__("g_7101A659F0");
extern u32 gMessageNone __asm__("g_7101A659F4"), gMessageActv __asm__("g_7101A659F8"),
    gMessageIctv __asm__("g_7101A659FC"), gMessageXdel __asm__("g_7101A65A00"), gMessageLact __asm__("g_7101A65A04"),
    gMessageTact __asm__("g_7101A65A08"), gMessageAcmp __asm__("g_7101A65A0C"), gMessageIcmp __asm__("g_7101A65A10");
extern TypeHashAndId g_7101A65A14, g_7101A65A28, g_7101A65A3C, g_7101A65A58;
extern u64a4 g_7101A67690;
extern Guid g_7101A67698;
extern u32 g_7101A65A6C, g_7101A676B0, g_7101A676B4, g_7101A676B8, g_7101A676BC, g_7101A676C4, g_7101A676C8,
    g_7101A676CC, g_7101A676D0, g_7101A676D4, g_7101A676D8, g_7101A676DC, g_7101A676E0, g_7101A676E4, g_7101A676E8,
    g_7101A676EC, g_7101A676F0, g_7101A676F4, g_7101A676F8, g_7101A67700, g_7101A67704, g_7101A67708;
extern f32 g_7101A676A8, g_7101A676AC, g_7101A676C0, g_7101A676FC;

void Init_012A4DA0() {  // 0x71012A4DA0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A65A14.Set(0xF1735348);
    g_7101A65A28.Set(0x8E3F9FA5);
    g_7101A65A3C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A65A58.Set(0x69D08E75);
    g_7101A65A6C = 0;
    g_7101A67690 = 0xFFFFFFFFFFFFFFFF;
    g_7101A67698 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A676A8 = HashAsFloat(0x405241EE);
    g_7101A676AC = HashAsFloat(0x424CC6E4);
    g_7101A676B0 = 0x0BD3EDA9;
    g_7101A676B4 = 0xE3AB7EEE;
    g_7101A676B8 = 0xB004178F;
    g_7101A676BC = 0xDCA9D4D2;
    g_7101A676C0 = HashAsFloat(0xC0A404AF);
    g_7101A676C4 = 0x96550DCA;
    g_7101A676C8 = 0xA368328E;
    g_7101A676CC = 0x30C17337;
    g_7101A676D0 = 0x99D35C2D;
    g_7101A676D4 = 0x69AD62E1;
    g_7101A676D8 = 0x3178721A;
    g_7101A676DC = 0x323ADEC9;
    g_7101A676E0 = 0x0B667A42;
    g_7101A676E4 = 0x95EDC2E0;
    g_7101A676E8 = 0x1D336A8E;
    g_7101A676EC = 0x024E8DDF;
    g_7101A676F0 = 0x0395BF30;
    g_7101A676F4 = 0x797D5B38;
    g_7101A676F8 = 0x6E74AAB5;
    g_7101A676FC = HashAsFloat(0xC6792478);
    g_7101A67700 = 0xA774C6B5;
    g_7101A67704 = 0x8063ACDB;
    g_7101A67708 = 0x011FB827;
}
