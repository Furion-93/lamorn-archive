// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976370"), gLinkThka __asm__("g_7101976374"), gLinkComp __asm__("g_7101976378"),
    gLinkTemp __asm__("g_710197637C");
extern u32 gStateNone __asm__("g_7101976380"), gStateActv __asm__("g_7101976384"), gStateIctv __asm__("g_7101976388");
extern u32 gMessageNone __asm__("g_710197638C"), gMessageActv __asm__("g_7101976390"),
    gMessageIctv __asm__("g_7101976394"), gMessageXdel __asm__("g_7101976398"), gMessageLact __asm__("g_710197639C"),
    gMessageTact __asm__("g_71019763A0"), gMessageAcmp __asm__("g_71019763A4"), gMessageIcmp __asm__("g_71019763A8");
extern bool gRegistered __asm__("g_71019763AC");
void Make_7100684D90(void*) __asm__("Fn_7100684D90");
void Layout_71005B51E0(void*) __asm__("Fn_71005B51E0");

// 0x71010645C0
void Init_010645C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5F8F982F, Make_7100684D90, Layout_71005B51E0);  // hot
}
