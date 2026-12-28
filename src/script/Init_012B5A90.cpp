// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71E28"), gLinkThka __asm__("g_7101A71E2C"), gLinkComp __asm__("g_7101A71E30"),
    gLinkTemp __asm__("g_7101A71E34");
extern u32 gStateNone __asm__("g_7101A71E38"), gStateActv __asm__("g_7101A71E3C"), gStateIctv __asm__("g_7101A71E40");
extern u32 gMessageNone __asm__("g_7101A71E44"), gMessageActv __asm__("g_7101A71E48"),
    gMessageIctv __asm__("g_7101A71E4C"), gMessageXdel __asm__("g_7101A71E50"), gMessageLact __asm__("g_7101A71E54"),
    gMessageTact __asm__("g_7101A71E58"), gMessageAcmp __asm__("g_7101A71E5C"), gMessageIcmp __asm__("g_7101A71E60");
extern bool gRegistered __asm__("g_7101A71E64");
void Make_71012B3D50(void*) __asm__("Fn_71012B3D50");
void Layout_71012B3DF0(void*) __asm__("Fn_71012B3DF0");

// 0x71012B5A90
void Init_012B5A90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xFCF14BB4, Make_71012B3D50, Layout_71012B3DF0);  // hot
}
