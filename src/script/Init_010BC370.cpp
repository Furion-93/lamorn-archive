// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987528"), gLinkThka __asm__("g_710198752C"), gLinkComp __asm__("g_7101987530"),
    gLinkTemp __asm__("g_7101987534");
extern u32 gStateNone __asm__("g_7101987538"), gStateActv __asm__("g_710198753C"), gStateIctv __asm__("g_7101987540");
extern u32 gMessageNone __asm__("g_7101987544"), gMessageActv __asm__("g_7101987548"),
    gMessageIctv __asm__("g_710198754C"), gMessageXdel __asm__("g_7101987550"), gMessageLact __asm__("g_7101987554"),
    gMessageTact __asm__("g_7101987558"), gMessageAcmp __asm__("g_710198755C"), gMessageIcmp __asm__("g_7101987560");
extern bool gRegistered __asm__("g_7101987564");
void Make_71010BB790(void*) __asm__("Fn_71010BB790");
void Layout_71010BB830(void*) __asm__("Fn_71010BB830");

// 0x71010BC370
void Init_010BC370() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x775EA30A, Make_71010BB790, Layout_71010BB830);  // hot
}
