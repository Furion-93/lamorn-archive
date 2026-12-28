// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A83068"), gLinkThka __asm__("g_7101A8306C"), gLinkComp __asm__("g_7101A83070"),
    gLinkTemp __asm__("g_7101A83074");
extern u32 gStateNone __asm__("g_7101A83078"), gStateActv __asm__("g_7101A8307C"), gStateIctv __asm__("g_7101A83080");
extern u32 gMessageNone __asm__("g_7101A83084"), gMessageActv __asm__("g_7101A83088"),
    gMessageIctv __asm__("g_7101A8308C"), gMessageXdel __asm__("g_7101A83090"), gMessageLact __asm__("g_7101A83094"),
    gMessageTact __asm__("g_7101A83098"), gMessageAcmp __asm__("g_7101A8309C"), gMessageIcmp __asm__("g_7101A830A0");
extern bool gRegistered __asm__("g_7101A830A4");
void Make_71012DF8E0(void*) __asm__("Fn_71012DF8E0");
void Layout_71012DF980(void*) __asm__("Fn_71012DF980");

// 0x71012E0730
void Init_012E0730() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xE07450B9, Make_71012DF8E0, Layout_71012DF980);  // hot
}
