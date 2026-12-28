// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986C68"), gLinkThka __asm__("g_7101986C6C"), gLinkComp __asm__("g_7101986C70"),
    gLinkTemp __asm__("g_7101986C74");
extern u32 gStateNone __asm__("g_7101986C78"), gStateActv __asm__("g_7101986C7C"), gStateIctv __asm__("g_7101986C80");
extern u32 gMessageNone __asm__("g_7101986C84"), gMessageActv __asm__("g_7101986C88"),
    gMessageIctv __asm__("g_7101986C8C"), gMessageXdel __asm__("g_7101986C90"), gMessageLact __asm__("g_7101986C94"),
    gMessageTact __asm__("g_7101986C98"), gMessageAcmp __asm__("g_7101986C9C"), gMessageIcmp __asm__("g_7101986CA0");
extern bool gRegistered __asm__("g_7101986CA4");
void Make_71010A5990(void*) __asm__("Fn_71010A5990");
void Layout_71010A5A30(void*) __asm__("Fn_71010A5A30");

// 0x71010A61B0
void Init_010A61B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3A66469E, Make_71010A5990, Layout_71010A5A30);  // hot
}
