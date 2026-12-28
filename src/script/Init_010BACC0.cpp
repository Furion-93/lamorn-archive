// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019874A8"), gLinkThka __asm__("g_71019874AC"), gLinkComp __asm__("g_71019874B0"),
    gLinkTemp __asm__("g_71019874B4");
extern u32 gStateNone __asm__("g_71019874B8"), gStateActv __asm__("g_71019874BC"), gStateIctv __asm__("g_71019874C0");
extern u32 gMessageNone __asm__("g_71019874C4"), gMessageActv __asm__("g_71019874C8"),
    gMessageIctv __asm__("g_71019874CC"), gMessageXdel __asm__("g_71019874D0"), gMessageLact __asm__("g_71019874D4"),
    gMessageTact __asm__("g_71019874D8"), gMessageAcmp __asm__("g_71019874DC"), gMessageIcmp __asm__("g_71019874E0");
extern bool gRegistered __asm__("g_71019874E4");
void Make_710061F3E0(void*) __asm__("Fn_710061F3E0");
void Layout_71006BB510(void*) __asm__("Fn_71006BB510");

// 0x71010BACC0
void Init_010BACC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x99A5DE2A, Make_710061F3E0, Layout_71006BB510);  // hot
}
