// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987AB4"), gLinkThka __asm__("g_7101987AB8"), gLinkComp __asm__("g_7101987ABC"),
    gLinkTemp __asm__("g_7101987AC0");
extern u32 gStateNone __asm__("g_7101987AC4"), gStateActv __asm__("g_7101987AC8"), gStateIctv __asm__("g_7101987ACC");
extern u32 gMessageNone __asm__("g_7101987AD0"), gMessageActv __asm__("g_7101987AD4"),
    gMessageIctv __asm__("g_7101987AD8"), gMessageXdel __asm__("g_7101987ADC"), gMessageLact __asm__("g_7101987AE0"),
    gMessageTact __asm__("g_7101987AE4"), gMessageAcmp __asm__("g_7101987AE8"), gMessageIcmp __asm__("g_7101987AEC");
extern bool gRegistered __asm__("g_7101987AF0");
void Make_71010C90F0(void*) __asm__("Fn_71010C90F0");
void Layout_71010C9190(void*) __asm__("Fn_71010C9190");

// 0x71010C9C70
void Init_010C9C70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xACB8EF4A, Make_71010C90F0, Layout_71010C9190);  // hot
}
