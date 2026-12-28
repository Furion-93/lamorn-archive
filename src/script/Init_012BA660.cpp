// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71FFC"), gLinkThka __asm__("g_7101A72000"), gLinkComp __asm__("g_7101A72004"),
    gLinkTemp __asm__("g_7101A72008");
extern u32 gStateNone __asm__("g_7101A7200C"), gStateActv __asm__("g_7101A72010"), gStateIctv __asm__("g_7101A72014");
extern u32 gMessageNone __asm__("g_7101A72018"), gMessageActv __asm__("g_7101A7201C"),
    gMessageIctv __asm__("g_7101A72020"), gMessageXdel __asm__("g_7101A72024"), gMessageLact __asm__("g_7101A72028"),
    gMessageTact __asm__("g_7101A7202C"), gMessageAcmp __asm__("g_7101A72030"), gMessageIcmp __asm__("g_7101A72034");
extern bool gRegistered __asm__("g_7101A72074");
extern TypeHashAndId g_7101A72038, g_7101A7204C, g_7101A72060;
void Make_71012B9F10(void*) __asm__("Fn_71012B9F10");
void Layout_71012B9FB0(void*) __asm__("Fn_71012B9FB0");

// 0x71012BA660
void Init_012BA660() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A72038.Set(0xF1735348);
    g_7101A7204C.Set(0x8E3F9FA5);
    g_7101A72060.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x0631BFBA, Make_71012B9F10, Layout_71012B9FB0);  // hot
}
