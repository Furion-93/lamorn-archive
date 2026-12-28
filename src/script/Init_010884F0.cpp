// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979208"), gLinkThka __asm__("g_710197920C"), gLinkComp __asm__("g_7101979210"),
    gLinkTemp __asm__("g_7101979214");
extern u32 gStateNone __asm__("g_7101979218"), gStateActv __asm__("g_710197921C"), gStateIctv __asm__("g_7101979220");
extern u32 gMessageNone __asm__("g_7101979224"), gMessageActv __asm__("g_7101979228"),
    gMessageIctv __asm__("g_710197922C"), gMessageXdel __asm__("g_7101979230"), gMessageLact __asm__("g_7101979234"),
    gMessageTact __asm__("g_7101979238"), gMessageAcmp __asm__("g_710197923C"), gMessageIcmp __asm__("g_7101979240");
extern bool gRegistered __asm__("g_7101979244");
void Make_7100A7F4D0(void*) __asm__("Fn_7100A7F4D0");
void Layout_7100A26920(void*) __asm__("Fn_7100A26920");

// 0x71010884F0
void Init_010884F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x84C4D79C, Make_7100A7F4D0, Layout_7100A26920);  // hot
}
