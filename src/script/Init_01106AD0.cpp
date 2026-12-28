// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EC48");
extern u32 gLinkNone __asm__("g_710198EBD0"), gLinkThka __asm__("g_710198EBD4"), gLinkComp __asm__("g_710198EBD8"),
    gLinkTemp __asm__("g_710198EBDC");
extern u32 gStateNone __asm__("g_710198EBE0"), gStateActv __asm__("g_710198EBE4"), gStateIctv __asm__("g_710198EBE8");
extern u32 gMessageNone __asm__("g_710198EBEC"), gMessageActv __asm__("g_710198EBF0"),
    gMessageIctv __asm__("g_710198EBF4"), gMessageXdel __asm__("g_710198EBF8"), gMessageLact __asm__("g_710198EBFC"),
    gMessageTact __asm__("g_710198EC00"), gMessageAcmp __asm__("g_710198EC04"), gMessageIcmp __asm__("g_710198EC08");
extern bool gRegistered __asm__("g_710198EC50");
extern TypeHashAndId g_710198EC0C, g_710198EC20, g_710198EC34;
void Make_71009DF7A0(void*) __asm__("Fn_71009DF7A0");
void Layout_710095AC30(void*) __asm__("Fn_710095AC30");

// 0x7101106AD0
void Init_01106AD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EC0C.Set(0xF1735348);
    g_710198EC20.Set(0x8E3F9FA5);
    g_710198EC34.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xDAF279E5, Make_71009DF7A0, Layout_710095AC30);  // hot
}
