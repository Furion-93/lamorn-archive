// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710196214C");
extern u32 gLinkNone __asm__("g_71019620D4"), gLinkThka __asm__("g_71019620D8"), gLinkComp __asm__("g_71019620DC"),
    gLinkTemp __asm__("g_71019620E0");
extern u32 gStateNone __asm__("g_71019620E4"), gStateActv __asm__("g_71019620E8"), gStateIctv __asm__("g_71019620EC");
extern u32 gMessageNone __asm__("g_71019620F0"), gMessageActv __asm__("g_71019620F4"),
    gMessageIctv __asm__("g_71019620F8"), gMessageXdel __asm__("g_71019620FC"), gMessageLact __asm__("g_7101962100"),
    gMessageTact __asm__("g_7101962104"), gMessageAcmp __asm__("g_7101962108"), gMessageIcmp __asm__("g_710196210C");
extern TypeHashAndId g_7101962110, g_7101962124, g_7101962138;
extern u64a4 g_7101962154;
extern Guid g_7101962160;
extern u32 g_7101962170;

void Init_01026C00() {  // 0x7101026C00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101962110.Set(0xF1735348);
    g_7101962124.Set(0x8E3F9FA5);
    g_7101962138.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101962154 = 0xFFFFFFFFFFFFFFFF;
    g_7101962160 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101962170 = 0;
}
