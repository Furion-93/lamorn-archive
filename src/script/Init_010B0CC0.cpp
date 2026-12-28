// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019870A8"), gLinkThka __asm__("g_71019870AC"), gLinkComp __asm__("g_71019870B0"),
    gLinkTemp __asm__("g_71019870B4");
extern u32 gStateNone __asm__("g_71019870B8"), gStateActv __asm__("g_71019870BC"), gStateIctv __asm__("g_71019870C0");
extern u32 gMessageNone __asm__("g_71019870C4"), gMessageActv __asm__("g_71019870C8"),
    gMessageIctv __asm__("g_71019870CC"), gMessageXdel __asm__("g_71019870D0"), gMessageLact __asm__("g_71019870D4"),
    gMessageTact __asm__("g_71019870D8"), gMessageAcmp __asm__("g_71019870DC"), gMessageIcmp __asm__("g_71019870E0");
extern bool gRegistered __asm__("g_71019870E4");
void Make_71010B0360(void*) __asm__("Fn_71010B0360");
void Layout_71010B0400(void*) __asm__("Fn_71010B0400");

// 0x71010B0CC0
void Init_010B0CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF4D3FB0C, Make_71010B0360, Layout_71010B0400);  // hot
}
