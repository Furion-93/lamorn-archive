// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A965CC"), gLinkThka __asm__("g_7101A965D0"), gLinkComp __asm__("g_7101A965D4"),
    gLinkTemp __asm__("g_7101A965D8");
extern u32 gStateNone __asm__("g_7101A965DC"), gStateActv __asm__("g_7101A965E0"), gStateIctv __asm__("g_7101A965E4");
extern u32 gMessageNone __asm__("g_7101A965E8"), gMessageActv __asm__("g_7101A965EC"),
    gMessageIctv __asm__("g_7101A965F0"), gMessageXdel __asm__("g_7101A965F4"), gMessageLact __asm__("g_7101A965F8"),
    gMessageTact __asm__("g_7101A965FC"), gMessageAcmp __asm__("g_7101A96600"), gMessageIcmp __asm__("g_7101A96604");
extern bool gRegistered __asm__("g_7101A96608");
void Make_7101313C50(void*) __asm__("Fn_7101313C50");
void Layout_7101313CF0(void*) __asm__("Fn_7101313CF0");

// 0x7101314300
void Init_01314300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xEFB1211A, Make_7101313C50, Layout_7101313CF0);  // hot
}
