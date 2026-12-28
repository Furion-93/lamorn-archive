// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986588"), gLinkThka __asm__("g_710198658C"), gLinkComp __asm__("g_7101986590"),
    gLinkTemp __asm__("g_7101986594");
extern u32 gStateNone __asm__("g_7101986598"), gStateActv __asm__("g_710198659C"), gStateIctv __asm__("g_71019865A0");
extern u32 gMessageNone __asm__("g_71019865A4"), gMessageActv __asm__("g_71019865A8"),
    gMessageIctv __asm__("g_71019865AC"), gMessageXdel __asm__("g_71019865B0"), gMessageLact __asm__("g_71019865B4"),
    gMessageTact __asm__("g_71019865B8"), gMessageAcmp __asm__("g_71019865BC"), gMessageIcmp __asm__("g_71019865C0");
extern bool gRegistered __asm__("g_71019865C4");
void Make_7100A0F980(void*) __asm__("Fn_7100A0F980");
void Layout_71009B8480(void*) __asm__("Fn_71009B8480");

// 0x710109B500
void Init_0109B500() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3E346124, Make_7100A0F980, Layout_71009B8480);  // hot
}
