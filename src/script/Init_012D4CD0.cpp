// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A77FF8"), gLinkThka __asm__("g_7101A77FFC"), gLinkComp __asm__("g_7101A78000"),
    gLinkTemp __asm__("g_7101A78004");
extern u32 gStateNone __asm__("g_7101A78008"), gStateActv __asm__("g_7101A7800C"), gStateIctv __asm__("g_7101A78010");
extern u32 gMessageNone __asm__("g_7101A78014"), gMessageActv __asm__("g_7101A78018"),
    gMessageIctv __asm__("g_7101A7801C"), gMessageXdel __asm__("g_7101A78020"), gMessageLact __asm__("g_7101A78024"),
    gMessageTact __asm__("g_7101A78028"), gMessageAcmp __asm__("g_7101A7802C"), gMessageIcmp __asm__("g_7101A78030");
extern bool gRegistered __asm__("g_7101A78034");
void Make_7100971E20(void*) __asm__("Fn_7100971E20");
void Layout_71009C3120(void*) __asm__("Fn_71009C3120");

// 0x71012D4CD0
void Init_012D4CD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xD51C4D9E, Make_7100971E20, Layout_71009C3120);  // hot
}
