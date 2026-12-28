// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E798"), gLinkThka __asm__("g_710198E79C"), gLinkComp __asm__("g_710198E7A0"),
    gLinkTemp __asm__("g_710198E7A4");
extern u32 gStateNone __asm__("g_710198E7A8"), gStateActv __asm__("g_710198E7AC"), gStateIctv __asm__("g_710198E7B0");
extern u32 gMessageNone __asm__("g_710198E7B4"), gMessageActv __asm__("g_710198E7B8"),
    gMessageIctv __asm__("g_710198E7BC"), gMessageXdel __asm__("g_710198E7C0"), gMessageLact __asm__("g_710198E7C4"),
    gMessageTact __asm__("g_710198E7C8"), gMessageAcmp __asm__("g_710198E7CC"), gMessageIcmp __asm__("g_710198E7D0");
extern bool gRegistered __asm__("g_710198E7D4");
void Make_7100C70B10(void*) __asm__("_Z10InitC70B10P9ObjC70B10");
void Layout_71010FEEC0(void*) __asm__("fn_71010FEEC0");

// 0x71010FF630
void Init_010FF630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF0D3112C, Make_7100C70B10, Layout_71010FEEC0);  // hot
}
