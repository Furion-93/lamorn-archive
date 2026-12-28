// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019764A8"), gLinkThka __asm__("g_71019764AC"), gLinkComp __asm__("g_71019764B0"),
    gLinkTemp __asm__("g_71019764B4");
extern u32 gStateNone __asm__("g_71019764B8"), gStateActv __asm__("g_71019764BC"), gStateIctv __asm__("g_71019764C0");
extern u32 gMessageNone __asm__("g_71019764C4"), gMessageActv __asm__("g_71019764C8"),
    gMessageIctv __asm__("g_71019764CC"), gMessageXdel __asm__("g_71019764D0"), gMessageLact __asm__("g_71019764D4"),
    gMessageTact __asm__("g_71019764D8"), gMessageAcmp __asm__("g_71019764DC"), gMessageIcmp __asm__("g_71019764E0");
extern bool gRegistered __asm__("g_71019764E4");
void Make_7100621C40(void*) __asm__("Fn_7100621C40");
void Layout_710058E8A0(void*) __asm__("Fn_710058E8A0");

// 0x7101065FD0
void Init_01065FD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x90C7584D, Make_7100621C40, Layout_710058E8A0);  // hot
}
