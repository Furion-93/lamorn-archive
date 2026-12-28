// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019871A8"), gLinkThka __asm__("g_71019871AC"), gLinkComp __asm__("g_71019871B0"),
    gLinkTemp __asm__("g_71019871B4");
extern u32 gStateNone __asm__("g_71019871B8"), gStateActv __asm__("g_71019871BC"), gStateIctv __asm__("g_71019871C0");
extern u32 gMessageNone __asm__("g_71019871C4"), gMessageActv __asm__("g_71019871C8"),
    gMessageIctv __asm__("g_71019871CC"), gMessageXdel __asm__("g_71019871D0"), gMessageLact __asm__("g_71019871D4"),
    gMessageTact __asm__("g_71019871D8"), gMessageAcmp __asm__("g_71019871DC"), gMessageIcmp __asm__("g_71019871E0");
extern bool gRegistered __asm__("g_71019871E4");
void Make_71010B2900(void*) __asm__("Fn_71010B2900");
void Layout_71010B29A0(void*) __asm__("Fn_71010B29A0");

// 0x71010B32B0
void Init_010B32B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5791540C, Make_71010B2900, Layout_71010B29A0);  // hot
}
