// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710194DF20");
extern u32 gLinkNone __asm__("g_710194DEA8"), gLinkThka __asm__("g_710194DEAC"), gLinkComp __asm__("g_710194DEB0"),
    gLinkTemp __asm__("g_710194DEB4");
extern u32 gStateNone __asm__("g_710194DEB8"), gStateActv __asm__("g_710194DEBC"), gStateIctv __asm__("g_710194DEC0");
extern u32 gMessageNone __asm__("g_710194DEC4"), gMessageActv __asm__("g_710194DEC8"),
    gMessageIctv __asm__("g_710194DECC"), gMessageXdel __asm__("g_710194DED0"), gMessageLact __asm__("g_710194DED4"),
    gMessageTact __asm__("g_710194DED8"), gMessageAcmp __asm__("g_710194DEDC"), gMessageIcmp __asm__("g_710194DEE0");
extern TypeHashAndId g_710194DEE4, g_710194DEF8, g_710194DF0C;
extern u64a4 g_710194DF28;
extern Guid g_710194DF30;
extern u32 g_710194DF40, g_710194FB68, g_710194FB6C, g_710194FB70, g_710194FB74, g_710194FB78, g_710194FB7C,
    g_710194FB80, g_710194FB8C;
extern f32 g_710194FB64, g_710194FB84, g_710194FB88;

void Init_00FF9700() {  // 0x7100FF9700
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710194DEE4.Set(0xF1735348);
    g_710194DEF8.Set(0x8E3F9FA5);
    g_710194DF0C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194DF28 = 0xFFFFFFFFFFFFFFFF;
    g_710194DF30 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710194DF40 = 0;
    g_710194FB64 = HashAsFloat(0xCB5FE618);
    g_710194FB68 = 0xAC51683C;
    g_710194FB6C = 0x7C75197E;
    g_710194FB70 = 0xD73D05F2;
    g_710194FB74 = 0xF03B2578;
    g_710194FB78 = 0xA8886588;
    g_710194FB7C = 0x69405AE7;
    g_710194FB80 = 0xE2D1F9BA;
    g_710194FB84 = HashAsFloat(0x375AB3A5);
    g_710194FB88 = HashAsFloat(0x341D0E35);
    g_710194FB8C = 0xEEA46192;
}
