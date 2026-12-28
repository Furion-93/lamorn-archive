// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199957C"), gLinkThka __asm__("g_7101999580"), gLinkComp __asm__("g_7101999584"),
    gLinkTemp __asm__("g_7101999588");
extern u32 gStateNone __asm__("g_710199958C"), gStateActv __asm__("g_7101999590"), gStateIctv __asm__("g_7101999594");
extern u32 gMessageNone __asm__("g_7101999598"), gMessageActv __asm__("g_710199959C"),
    gMessageIctv __asm__("g_71019995A0"), gMessageXdel __asm__("g_71019995A4"), gMessageLact __asm__("g_71019995A8"),
    gMessageTact __asm__("g_71019995AC"), gMessageAcmp __asm__("g_71019995B0"), gMessageIcmp __asm__("g_71019995B4");
extern bool gRegistered __asm__("g_71019995B8");
void Make_7100C80990(void*) __asm__("Fn_7100C80990");
void Layout_710113E440(void*) __asm__("fn_710113E440");

// 0x710113EA30
void Init_0113EA30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x06C7E0AE, Make_7100C80990, Layout_710113E440);  // hot
}
