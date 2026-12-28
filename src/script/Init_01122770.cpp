// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198FA4C"), gLinkThka __asm__("g_710198FA50"), gLinkComp __asm__("g_710198FA54"),
    gLinkTemp __asm__("g_710198FA58");
extern u32 gStateNone __asm__("g_710198FA5C"), gStateActv __asm__("g_710198FA60"), gStateIctv __asm__("g_710198FA64");
extern u32 gMessageNone __asm__("g_710198FA68"), gMessageActv __asm__("g_710198FA6C"),
    gMessageIctv __asm__("g_710198FA70"), gMessageXdel __asm__("g_710198FA74"), gMessageLact __asm__("g_710198FA78"),
    gMessageTact __asm__("g_710198FA7C"), gMessageAcmp __asm__("g_710198FA80"), gMessageIcmp __asm__("g_710198FA84");
extern bool gRegistered __asm__("g_710198FA88");
void Make_71009CD9C0(void*) __asm__("Fn_71009CD9C0");
void Layout_7100A0D150(void*) __asm__("Fn_7100A0D150");

// 0x7101122770
void Init_01122770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x86BFC871, Make_71009CD9C0, Layout_7100A0D150);  // hot
}
