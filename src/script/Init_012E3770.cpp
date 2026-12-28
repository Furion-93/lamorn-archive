// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A831CC"), gLinkThka __asm__("g_7101A831D0"), gLinkComp __asm__("g_7101A831D4"),
    gLinkTemp __asm__("g_7101A831D8");
extern u32 gStateNone __asm__("g_7101A831DC"), gStateActv __asm__("g_7101A831E0"), gStateIctv __asm__("g_7101A831E4");
extern u32 gMessageNone __asm__("g_7101A831E8"), gMessageActv __asm__("g_7101A831EC"),
    gMessageIctv __asm__("g_7101A831F0"), gMessageXdel __asm__("g_7101A831F4"), gMessageLact __asm__("g_7101A831F8"),
    gMessageTact __asm__("g_7101A831FC"), gMessageAcmp __asm__("g_7101A83200"), gMessageIcmp __asm__("g_7101A83204");
extern bool gRegistered __asm__("g_7101A83208");
void Make_710092AF70(void*) __asm__("Fn_710092AF70");
void Layout_71008B95C0(void*) __asm__("Fn_71008B95C0");

// 0x71012E3770
void Init_012E3770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x82654E78, Make_710092AF70, Layout_71008B95C0);  // hot
}
