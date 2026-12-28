// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987930"), gLinkThka __asm__("g_7101987934"), gLinkComp __asm__("g_7101987938"),
    gLinkTemp __asm__("g_710198793C");
extern u32 gStateNone __asm__("g_7101987940"), gStateActv __asm__("g_7101987944"), gStateIctv __asm__("g_7101987948");
extern u32 gMessageNone __asm__("g_710198794C"), gMessageActv __asm__("g_7101987950"),
    gMessageIctv __asm__("g_7101987954"), gMessageXdel __asm__("g_7101987958"), gMessageLact __asm__("g_710198795C"),
    gMessageTact __asm__("g_7101987960"), gMessageAcmp __asm__("g_7101987964"), gMessageIcmp __asm__("g_7101987968");
extern bool gRegistered __asm__("g_710198796C");
void Make_7100C68970(void*) __asm__("Fn_7100C68970");
void Layout_71003ED5A0(void*) __asm__("fn_71003ED5A0");

// 0x71010C65B0
void Init_010C65B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2D0A9DD3, Make_7100C68970, Layout_71003ED5A0);  // hot
}
