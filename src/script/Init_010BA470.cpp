// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987468"), gLinkThka __asm__("g_710198746C"), gLinkComp __asm__("g_7101987470"),
    gLinkTemp __asm__("g_7101987474");
extern u32 gStateNone __asm__("g_7101987478"), gStateActv __asm__("g_710198747C"), gStateIctv __asm__("g_7101987480");
extern u32 gMessageNone __asm__("g_7101987484"), gMessageActv __asm__("g_7101987488"),
    gMessageIctv __asm__("g_710198748C"), gMessageXdel __asm__("g_7101987490"), gMessageLact __asm__("g_7101987494"),
    gMessageTact __asm__("g_7101987498"), gMessageAcmp __asm__("g_710198749C"), gMessageIcmp __asm__("g_71019874A0");
extern bool gRegistered __asm__("g_71019874A4");
void Make_71010B9960(void*) __asm__("Fn_71010B9960");
void Layout_71010B9A00(void*) __asm__("Fn_71010B9A00");

// 0x71010BA470
void Init_010BA470() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x244C1936, Make_71010B9960, Layout_71010B9A00);  // hot
}
