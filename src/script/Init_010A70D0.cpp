// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986CA8"), gLinkThka __asm__("g_7101986CAC"), gLinkComp __asm__("g_7101986CB0"),
    gLinkTemp __asm__("g_7101986CB4");
extern u32 gStateNone __asm__("g_7101986CB8"), gStateActv __asm__("g_7101986CBC"), gStateIctv __asm__("g_7101986CC0");
extern u32 gMessageNone __asm__("g_7101986CC4"), gMessageActv __asm__("g_7101986CC8"),
    gMessageIctv __asm__("g_7101986CCC"), gMessageXdel __asm__("g_7101986CD0"), gMessageLact __asm__("g_7101986CD4"),
    gMessageTact __asm__("g_7101986CD8"), gMessageAcmp __asm__("g_7101986CDC"), gMessageIcmp __asm__("g_7101986CE0");
extern bool gRegistered __asm__("g_7101986CE4");
void Make_71010A6340(void*) __asm__("Fn_71010A6340");
void Layout_71010A63E0(void*) __asm__("Fn_71010A63E0");

// 0x71010A70D0
void Init_010A70D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x993B065D, Make_71010A6340, Layout_71010A63E0);  // hot
}
