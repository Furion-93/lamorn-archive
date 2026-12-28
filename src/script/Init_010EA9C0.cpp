// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DF04"), gLinkThka __asm__("g_710198DF08"), gLinkComp __asm__("g_710198DF0C"),
    gLinkTemp __asm__("g_710198DF10");
extern u32 gStateNone __asm__("g_710198DF14"), gStateActv __asm__("g_710198DF18"), gStateIctv __asm__("g_710198DF1C");
extern u32 gMessageNone __asm__("g_710198DF20"), gMessageActv __asm__("g_710198DF24"),
    gMessageIctv __asm__("g_710198DF28"), gMessageXdel __asm__("g_710198DF2C"), gMessageLact __asm__("g_710198DF30"),
    gMessageTact __asm__("g_710198DF34"), gMessageAcmp __asm__("g_710198DF38"), gMessageIcmp __asm__("g_710198DF3C");
extern bool gRegistered __asm__("g_710198DF7C");
extern TypeHashAndId g_710198DF40, g_710198DF54, g_710198DF68;
void Make_7100927D00(void*) __asm__("Fn_7100927D00");
void Layout_7100965790(void*) __asm__("Fn_7100965790");

// 0x71010EA9C0
void Init_010EA9C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198DF40.Set(0xF1735348);
    g_710198DF54.Set(0x8E3F9FA5);
    g_710198DF68.Set(0x12D934F4);
    gRegistered = RegisterType(0xE2AC39E2, Make_7100927D00, Layout_7100965790);  // hot
}
