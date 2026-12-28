// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A13A4");
extern u32 gLinkNone __asm__("g_71019A1368"), gLinkThka __asm__("g_71019A136C"), gLinkComp __asm__("g_71019A1370"),
    gLinkTemp __asm__("g_71019A1374");
extern u32 gStateNone __asm__("g_71019A1378"), gStateActv __asm__("g_71019A137C"), gStateIctv __asm__("g_71019A1380");
extern u32 gMessageNone __asm__("g_71019A1384"), gMessageActv __asm__("g_71019A1388"),
    gMessageIctv __asm__("g_71019A138C"), gMessageXdel __asm__("g_71019A1390"), gMessageLact __asm__("g_71019A1394"),
    gMessageTact __asm__("g_71019A1398"), gMessageAcmp __asm__("g_71019A139C"), gMessageIcmp __asm__("g_71019A13A0");
extern bool gRegistered __asm__("g_71019A3024");
extern u64a4 g_71019A13AC;
extern TypeHashAndId g_71019A13B4, g_71019A13C8, g_71019A13DC;
extern Guid g_71019A13F0;
extern u32 g_71019A1400;
void Make_7100A6CC90(void*) __asm__("Fn_7100A6CC90");
void Layout_71009DE4E0(void*) __asm__("Fn_71009DE4E0");

// 0x7101158D30
void Init_01158D30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A13AC = 0xFFFFFFFFFFFFFFFF;
    g_71019A13B4.SetIdFirst(0xF1735348);
    g_71019A13C8.Set(0x8E3F9FA5);
    g_71019A13DC.Set(0x12D934F4);
    g_71019A13F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019A1400 = 0;
    gRegistered = RegisterType(0x25C06FA9, Make_7100A6CC90, Layout_71009DE4E0);  // hot
}
