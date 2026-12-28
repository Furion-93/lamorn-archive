// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A6E8"), gLinkThka __asm__("g_7101A8A6EC"), gLinkComp __asm__("g_7101A8A6F0"),
    gLinkTemp __asm__("g_7101A8A6F4");
extern u32 gStateNone __asm__("g_7101A8A6F8"), gStateActv __asm__("g_7101A8A6FC"), gStateIctv __asm__("g_7101A8A700");
extern u32 gMessageNone __asm__("g_7101A8A704"), gMessageActv __asm__("g_7101A8A708"),
    gMessageIctv __asm__("g_7101A8A70C"), gMessageXdel __asm__("g_7101A8A710"), gMessageLact __asm__("g_7101A8A714"),
    gMessageTact __asm__("g_7101A8A718"), gMessageAcmp __asm__("g_7101A8A71C"), gMessageIcmp __asm__("g_7101A8A720");
extern bool gRegistered __asm__("g_7101A8A724");
void Make_7100926830(void*) __asm__("Fn_7100926830");
void Layout_710086A2A0(void*) __asm__("Fn_710086A2A0");

// 0x71012EC780
void Init_012EC780() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x4C8090EB, Make_7100926830, Layout_710086A2A0);  // hot
}
