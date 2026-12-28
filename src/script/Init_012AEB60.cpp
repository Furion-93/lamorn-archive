// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71CE4"), gLinkThka __asm__("g_7101A71CE8"), gLinkComp __asm__("g_7101A71CEC"),
    gLinkTemp __asm__("g_7101A71CF0");
extern u32 gStateNone __asm__("g_7101A71CF4"), gStateActv __asm__("g_7101A71CF8"), gStateIctv __asm__("g_7101A71CFC");
extern u32 gMessageNone __asm__("g_7101A71D00"), gMessageActv __asm__("g_7101A71D04"),
    gMessageIctv __asm__("g_7101A71D08"), gMessageXdel __asm__("g_7101A71D0C"), gMessageLact __asm__("g_7101A71D10"),
    gMessageTact __asm__("g_7101A71D14"), gMessageAcmp __asm__("g_7101A71D18"), gMessageIcmp __asm__("g_7101A71D1C");
extern bool gRegistered __asm__("g_7101A71D5C");
extern TypeHashAndId g_7101A71D20, g_7101A71D34, g_7101A71D48;
void Make_71007C9B90(void*) __asm__("Fn_71007C9B90");
void Layout_710081FD80(void*) __asm__("Fn_710081FD80");

// 0x71012AEB60
void Init_012AEB60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A71D20.Set(0xF1735348);
    g_7101A71D34.Set(0x8E3F9FA5);
    g_7101A71D48.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x1EB5CF31, Make_71007C9B90, Layout_710081FD80);  // hot
}
