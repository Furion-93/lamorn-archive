// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978D3C"), gLinkThka __asm__("g_7101978D40"), gLinkComp __asm__("g_7101978D44"),
    gLinkTemp __asm__("g_7101978D48");
extern u32 gStateNone __asm__("g_7101978D4C"), gStateActv __asm__("g_7101978D50"), gStateIctv __asm__("g_7101978D54");
extern u32 gMessageNone __asm__("g_7101978D58"), gMessageActv __asm__("g_7101978D5C"),
    gMessageIctv __asm__("g_7101978D60"), gMessageXdel __asm__("g_7101978D64"), gMessageLact __asm__("g_7101978D68"),
    gMessageTact __asm__("g_7101978D6C"), gMessageAcmp __asm__("g_7101978D70"), gMessageIcmp __asm__("g_7101978D74");
extern bool gRegistered __asm__("g_7101978D78");
void Make_7100993EC0(void*) __asm__("Fn_7100993EC0");
void Layout_71009214E0(void*) __asm__("Fn_71009214E0");

// 0x710107B440
void Init_0107B440() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB39FAF6A, Make_7100993EC0, Layout_71009214E0);  // hot
}
