// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC18C"), gLinkThka __asm__("g_71019AC190"), gLinkComp __asm__("g_71019AC194"),
    gLinkTemp __asm__("g_71019AC198");
extern u32 gStateNone __asm__("g_71019AC19C"), gStateActv __asm__("g_71019AC1A0"), gStateIctv __asm__("g_71019AC1A4");
extern u32 gMessageNone __asm__("g_71019AC1A8"), gMessageActv __asm__("g_71019AC1AC"),
    gMessageIctv __asm__("g_71019AC1B0"), gMessageXdel __asm__("g_71019AC1B4"), gMessageLact __asm__("g_71019AC1B8"),
    gMessageTact __asm__("g_71019AC1BC"), gMessageAcmp __asm__("g_71019AC1C0"), gMessageIcmp __asm__("g_71019AC1C4");
extern bool gRegistered __asm__("g_71019AC1C8");
void Make_71009350A0(void*) __asm__("Fn_71009350A0");
void Layout_710097B310(void*) __asm__("Fn_710097B310");

// 0x71011A4940
void Init_011A4940() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x65C2CFC6, Make_71009350A0, Layout_710097B310);  // hot
}
