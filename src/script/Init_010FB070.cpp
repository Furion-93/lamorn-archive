// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198E548");
extern u32 gLinkNone __asm__("g_710198E50C"), gLinkThka __asm__("g_710198E510"), gLinkComp __asm__("g_710198E514"),
    gLinkTemp __asm__("g_710198E518");
extern u32 gStateNone __asm__("g_710198E51C"), gStateActv __asm__("g_710198E520"), gStateIctv __asm__("g_710198E524");
extern u32 gMessageNone __asm__("g_710198E528"), gMessageActv __asm__("g_710198E52C"),
    gMessageIctv __asm__("g_710198E530"), gMessageXdel __asm__("g_710198E534"), gMessageLact __asm__("g_710198E538"),
    gMessageTact __asm__("g_710198E53C"), gMessageAcmp __asm__("g_710198E540"), gMessageIcmp __asm__("g_710198E544");
extern bool gRegistered __asm__("g_710198E58C");
extern TypeHashAndId g_710198E550, g_710198E564, g_710198E578;
void Make_7100C6FCD0(void*) __asm__("Fn_7100C6FCD0");
void Layout_71010FA8A0(void*) __asm__("fn_71010FA8A0");

// 0x71010FB070
void Init_010FB070() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198E550.Set(0xF1735348);
    g_710198E564.Set(0x8E3F9FA5);
    g_710198E578.Set(0x12D934F4);
    gRegistered = RegisterType(0xD7951700, Make_7100C6FCD0, Layout_71010FA8A0);  // hot
}
