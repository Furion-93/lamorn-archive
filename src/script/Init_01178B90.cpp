// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB478"), gLinkThka __asm__("g_71019AB47C"), gLinkComp __asm__("g_71019AB480"),
    gLinkTemp __asm__("g_71019AB484");
extern u32 gStateNone __asm__("g_71019AB488"), gStateActv __asm__("g_71019AB48C"), gStateIctv __asm__("g_71019AB490");
extern u32 gMessageNone __asm__("g_71019AB494"), gMessageActv __asm__("g_71019AB498"),
    gMessageIctv __asm__("g_71019AB49C"), gMessageXdel __asm__("g_71019AB4A0"), gMessageLact __asm__("g_71019AB4A4"),
    gMessageTact __asm__("g_71019AB4A8"), gMessageAcmp __asm__("g_71019AB4AC"), gMessageIcmp __asm__("g_71019AB4B0");
extern bool gRegistered __asm__("g_71019AB4B4");
void Make_7100A8E6D0(void*) __asm__("Fn_7100A8E6D0");
void Layout_7100ABA5F0(void*) __asm__("Fn_7100ABA5F0");

// 0x7101178B90
void Init_01178B90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2732B488, Make_7100A8E6D0, Layout_7100ABA5F0);  // hot
}
