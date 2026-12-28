// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A988"), gLinkThka __asm__("g_7101A8A98C"), gLinkComp __asm__("g_7101A8A990"),
    gLinkTemp __asm__("g_7101A8A994");
extern u32 gStateNone __asm__("g_7101A8A998"), gStateActv __asm__("g_7101A8A99C"), gStateIctv __asm__("g_7101A8A9A0");
extern u32 gMessageNone __asm__("g_7101A8A9A4"), gMessageActv __asm__("g_7101A8A9A8"),
    gMessageIctv __asm__("g_7101A8A9AC"), gMessageXdel __asm__("g_7101A8A9B0"), gMessageLact __asm__("g_7101A8A9B4"),
    gMessageTact __asm__("g_7101A8A9B8"), gMessageAcmp __asm__("g_7101A8A9BC"), gMessageIcmp __asm__("g_7101A8A9C0");
extern bool gRegistered __asm__("g_7101A8A9C4");
void Make_7100A14080(void*) __asm__("Fn_7100A14080");
void Layout_7100A0F5F0(void*) __asm__("Fn_7100A0F5F0");

// 0x71012F1390
void Init_012F1390() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xFBBC7198, Make_7100A14080, Layout_7100A0F5F0);  // hot
}
