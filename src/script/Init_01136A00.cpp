// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999224"), gLinkThka __asm__("g_7101999228"), gLinkComp __asm__("g_710199922C"),
    gLinkTemp __asm__("g_7101999230");
extern u32 gStateNone __asm__("g_7101999234"), gStateActv __asm__("g_7101999238"), gStateIctv __asm__("g_710199923C");
extern u32 gMessageNone __asm__("g_7101999240"), gMessageActv __asm__("g_7101999244"),
    gMessageIctv __asm__("g_7101999248"), gMessageXdel __asm__("g_710199924C"), gMessageLact __asm__("g_7101999250"),
    gMessageTact __asm__("g_7101999254"), gMessageAcmp __asm__("g_7101999258"), gMessageIcmp __asm__("g_710199925C");
extern bool gRegistered __asm__("g_7101999260");
void Make_7101136030(void*) __asm__("Fn_7101136030");
void Layout_71011360D0(void*) __asm__("Fn_71011360D0");

// 0x7101136A00
void Init_01136A00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF125900A, Make_7101136030, Layout_71011360D0);  // hot
}
