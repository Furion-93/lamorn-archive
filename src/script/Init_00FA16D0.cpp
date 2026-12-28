// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101911574");
extern u32 gLinkNone __asm__("g_71019114FC"), gLinkThka __asm__("g_7101911500"), gLinkComp __asm__("g_7101911504"),
    gLinkTemp __asm__("g_7101911508");
extern u32 gStateNone __asm__("g_710191150C"), gStateActv __asm__("g_7101911510"), gStateIctv __asm__("g_7101911514");
extern u32 gMessageNone __asm__("g_7101911518"), gMessageActv __asm__("g_710191151C"),
    gMessageIctv __asm__("g_7101911520"), gMessageXdel __asm__("g_7101911524"), gMessageLact __asm__("g_7101911528"),
    gMessageTact __asm__("g_710191152C"), gMessageAcmp __asm__("g_7101911530"), gMessageIcmp __asm__("g_7101911534");
extern TypeHashAndId g_7101911538, g_710191154C, g_7101911560;
extern u64a4 g_710191157C;
extern Guid g_7101911588;
extern u32 g_7101911598, g_71019131BC;

void Init_00FA16D0() {  // 0x7100FA16D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101911538.Set(0xF1735348);
    g_710191154C.Set(0x8E3F9FA5);
    g_7101911560.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710191157C = 0xFFFFFFFFFFFFFFFF;
    g_7101911588 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101911598 = 0;
    g_71019131BC = 0x753F0964;  // message refbroadcast.fire_ref
}
