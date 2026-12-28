// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986E28"), gLinkThka __asm__("g_7101986E2C"), gLinkComp __asm__("g_7101986E30"),
    gLinkTemp __asm__("g_7101986E34");
extern u32 gStateNone __asm__("g_7101986E38"), gStateActv __asm__("g_7101986E3C"), gStateIctv __asm__("g_7101986E40");
extern u32 gMessageNone __asm__("g_7101986E44"), gMessageActv __asm__("g_7101986E48"),
    gMessageIctv __asm__("g_7101986E4C"), gMessageXdel __asm__("g_7101986E50"), gMessageLact __asm__("g_7101986E54"),
    gMessageTact __asm__("g_7101986E58"), gMessageAcmp __asm__("g_7101986E5C"), gMessageIcmp __asm__("g_7101986E60");
extern bool gRegistered __asm__("g_7101986E64");
void Make_71010AA2C0(void*) __asm__("Fn_71010AA2C0");
void Layout_71010AA360(void*) __asm__("Fn_71010AA360");

// 0x71010AAAC0
void Init_010AAAC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAF1299BD, Make_71010AA2C0, Layout_71010AA360);  // hot
}
