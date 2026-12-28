// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019877B0"), gLinkThka __asm__("g_71019877B4"), gLinkComp __asm__("g_71019877B8"),
    gLinkTemp __asm__("g_71019877BC");
extern u32 gStateNone __asm__("g_71019877C0"), gStateActv __asm__("g_71019877C4"), gStateIctv __asm__("g_71019877C8");
extern u32 gMessageNone __asm__("g_71019877CC"), gMessageActv __asm__("g_71019877D0"),
    gMessageIctv __asm__("g_71019877D4"), gMessageXdel __asm__("g_71019877D8"), gMessageLact __asm__("g_71019877DC"),
    gMessageTact __asm__("g_71019877E0"), gMessageAcmp __asm__("g_71019877E4"), gMessageIcmp __asm__("g_71019877E8");
extern bool gRegistered __asm__("g_71019877EC");
void Make_71010C2090(void*) __asm__("Fn_71010C2090");
void Layout_71010C2130(void*) __asm__("Fn_71010C2130");

// 0x71010C2E60
void Init_010C2E60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEB849EE6, Make_71010C2090, Layout_71010C2130);  // hot
}
