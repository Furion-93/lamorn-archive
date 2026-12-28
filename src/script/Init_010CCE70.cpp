// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987C30"), gLinkThka __asm__("g_7101987C34"), gLinkComp __asm__("g_7101987C38"),
    gLinkTemp __asm__("g_7101987C3C");
extern u32 gStateNone __asm__("g_7101987C40"), gStateActv __asm__("g_7101987C44"), gStateIctv __asm__("g_7101987C48");
extern u32 gMessageNone __asm__("g_7101987C4C"), gMessageActv __asm__("g_7101987C50"),
    gMessageIctv __asm__("g_7101987C54"), gMessageXdel __asm__("g_7101987C58"), gMessageLact __asm__("g_7101987C5C"),
    gMessageTact __asm__("g_7101987C60"), gMessageAcmp __asm__("g_7101987C64"), gMessageIcmp __asm__("g_7101987C68");
extern bool gRegistered __asm__("g_7101987C6C");
void Make_7100B0CEA0(void*) __asm__("Fn_7100B0CEA0");
void Layout_7100B1F1A0(void*) __asm__("Fn_7100B1F1A0");

// 0x71010CCE70
void Init_010CCE70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFCE7C683, Make_7100B0CEA0, Layout_7100B1F1A0);  // hot
}
