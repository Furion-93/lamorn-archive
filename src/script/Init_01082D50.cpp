// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979008"), gLinkThka __asm__("g_710197900C"), gLinkComp __asm__("g_7101979010"),
    gLinkTemp __asm__("g_7101979014");
extern u32 gStateNone __asm__("g_7101979018"), gStateActv __asm__("g_710197901C"), gStateIctv __asm__("g_7101979020");
extern u32 gMessageNone __asm__("g_7101979024"), gMessageActv __asm__("g_7101979028"),
    gMessageIctv __asm__("g_710197902C"), gMessageXdel __asm__("g_7101979030"), gMessageLact __asm__("g_7101979034"),
    gMessageTact __asm__("g_7101979038"), gMessageAcmp __asm__("g_710197903C"), gMessageIcmp __asm__("g_7101979040");
extern bool gRegistered __asm__("g_7101979080");
extern TypeHashAndId g_7101979044, g_7101979058, g_710197906C;
void Make_71005FB070(void*) __asm__("Fn_71005FB070");
void Layout_71006A6160(void*) __asm__("Fn_71006A6160");

// 0x7101082D50
void Init_01082D50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101979044.Set(0xF1735348);
    g_7101979058.Set(0x8E3F9FA5);
    g_710197906C.Set(0x12D934F4);
    gRegistered = RegisterType(0xA80FE573, Make_71005FB070, Layout_71006A6160);  // hot
}
