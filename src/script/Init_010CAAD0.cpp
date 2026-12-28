// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987AF4"), gLinkThka __asm__("g_7101987AF8"), gLinkComp __asm__("g_7101987AFC"),
    gLinkTemp __asm__("g_7101987B00");
extern u32 gStateNone __asm__("g_7101987B04"), gStateActv __asm__("g_7101987B08"), gStateIctv __asm__("g_7101987B0C");
extern u32 gMessageNone __asm__("g_7101987B10"), gMessageActv __asm__("g_7101987B14"),
    gMessageIctv __asm__("g_7101987B18"), gMessageXdel __asm__("g_7101987B1C"), gMessageLact __asm__("g_7101987B20"),
    gMessageTact __asm__("g_7101987B24"), gMessageAcmp __asm__("g_7101987B28"), gMessageIcmp __asm__("g_7101987B2C");
extern bool gRegistered __asm__("g_7101987B30");
void Make_71010C9E00(void*) __asm__("Fn_71010C9E00");
void Layout_71010C9EA0(void*) __asm__("Fn_71010C9EA0");

// 0x71010CAAD0
void Init_010CAAD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCDEEB8F3, Make_71010C9E00, Layout_71010C9EA0);  // hot
}
