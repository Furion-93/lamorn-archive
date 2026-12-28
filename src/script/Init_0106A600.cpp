// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019767A8"), gLinkThka __asm__("g_71019767AC"), gLinkComp __asm__("g_71019767B0"),
    gLinkTemp __asm__("g_71019767B4");
extern u32 gStateNone __asm__("g_71019767B8"), gStateActv __asm__("g_71019767BC"), gStateIctv __asm__("g_71019767C0");
extern u32 gMessageNone __asm__("g_71019767C4"), gMessageActv __asm__("g_71019767C8"),
    gMessageIctv __asm__("g_71019767CC"), gMessageXdel __asm__("g_71019767D0"), gMessageLact __asm__("g_71019767D4"),
    gMessageTact __asm__("g_71019767D8"), gMessageAcmp __asm__("g_71019767DC"), gMessageIcmp __asm__("g_71019767E0");
extern bool gRegistered __asm__("g_71019767E4");
void Make_710106A040(void*) __asm__("Fn_710106A040");
void Layout_710106A0E0(void*) __asm__("Fn_710106A0E0");

// 0x710106A600
void Init_0106A600() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA1E65289, Make_710106A040, Layout_710106A0E0);  // hot
}
