// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978A3C"), gLinkThka __asm__("g_7101978A40"), gLinkComp __asm__("g_7101978A44"),
    gLinkTemp __asm__("g_7101978A48");
extern u32 gStateNone __asm__("g_7101978A4C"), gStateActv __asm__("g_7101978A50"), gStateIctv __asm__("g_7101978A54");
extern u32 gMessageNone __asm__("g_7101978A58"), gMessageActv __asm__("g_7101978A5C"),
    gMessageIctv __asm__("g_7101978A60"), gMessageXdel __asm__("g_7101978A64"), gMessageLact __asm__("g_7101978A68"),
    gMessageTact __asm__("g_7101978A6C"), gMessageAcmp __asm__("g_7101978A70"), gMessageIcmp __asm__("g_7101978A74");
extern bool gRegistered __asm__("g_7101978A78");
void Make_71008C9AC0(void*) __asm__("Fn_71008C9AC0");
void Layout_710083F360(void*) __asm__("Fn_710083F360");

// 0x7101076660
void Init_01076660() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF9C8D841, Make_71008C9AC0, Layout_710083F360);  // hot
}
