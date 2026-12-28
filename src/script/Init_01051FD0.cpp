// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019756B8"), gLinkThka __asm__("g_71019756BC"), gLinkComp __asm__("g_71019756C0"),
    gLinkTemp __asm__("g_71019756C4");
extern u32 gStateNone __asm__("g_71019756C8"), gStateActv __asm__("g_71019756CC"), gStateIctv __asm__("g_71019756D0");
extern u32 gMessageNone __asm__("g_71019756D4"), gMessageActv __asm__("g_71019756D8"),
    gMessageIctv __asm__("g_71019756DC"), gMessageXdel __asm__("g_71019756E0"), gMessageLact __asm__("g_71019756E4"),
    gMessageTact __asm__("g_71019756E8"), gMessageAcmp __asm__("g_71019756EC"), gMessageIcmp __asm__("g_71019756F0");
extern bool gRegistered __asm__("g_71019756F4");
void Make_71008DB2B0(void*) __asm__("Fn_71008DB2B0");
void Layout_7100804600(void*) __asm__("Fn_7100804600");

// 0x7101051FD0
void Init_01051FD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD1975CF3, Make_71008DB2B0, Layout_7100804600);  // hot
}
