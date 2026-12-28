// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999374"), gLinkThka __asm__("g_7101999378"), gLinkComp __asm__("g_710199937C"),
    gLinkTemp __asm__("g_7101999380");
extern u32 gStateNone __asm__("g_7101999384"), gStateActv __asm__("g_7101999388"), gStateIctv __asm__("g_710199938C");
extern u32 gMessageNone __asm__("g_7101999390"), gMessageActv __asm__("g_7101999394"),
    gMessageIctv __asm__("g_7101999398"), gMessageXdel __asm__("g_710199939C"), gMessageLact __asm__("g_71019993A0"),
    gMessageTact __asm__("g_71019993A4"), gMessageAcmp __asm__("g_71019993A8"), gMessageIcmp __asm__("g_71019993AC");
extern bool gRegistered __asm__("g_71019993B0");
void Make_7101139570(void*) __asm__("Fn_7101139570");
void Layout_7101139610(void*) __asm__("Fn_7101139610");

// 0x710113A2E0
void Init_0113A2E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6F0CA389, Make_7101139570, Layout_7101139610);  // hot
}
