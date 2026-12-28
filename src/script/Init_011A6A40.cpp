// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC28C"), gLinkThka __asm__("g_71019AC290"), gLinkComp __asm__("g_71019AC294"),
    gLinkTemp __asm__("g_71019AC298");
extern u32 gStateNone __asm__("g_71019AC29C"), gStateActv __asm__("g_71019AC2A0"), gStateIctv __asm__("g_71019AC2A4");
extern u32 gMessageNone __asm__("g_71019AC2A8"), gMessageActv __asm__("g_71019AC2AC"),
    gMessageIctv __asm__("g_71019AC2B0"), gMessageXdel __asm__("g_71019AC2B4"), gMessageLact __asm__("g_71019AC2B8"),
    gMessageTact __asm__("g_71019AC2BC"), gMessageAcmp __asm__("g_71019AC2C0"), gMessageIcmp __asm__("g_71019AC2C4");
extern bool gRegistered __asm__("g_71019AC2C8");
void Make_7100C94AA0(void*) __asm__("_Z10InitC94AA0P9ObjC94AA0");
void Layout_7100C94C50(void*) __asm__("_Z10InitC94C50P9ObjC94C50");

// 0x71011A6A40
void Init_011A6A40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6FC9F089, Make_7100C94AA0, Layout_7100C94C50);  // hot
}
