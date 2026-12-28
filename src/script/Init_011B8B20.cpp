// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB6F0");
extern u32 gLinkNone __asm__("g_71019BB6B4"), gLinkThka __asm__("g_71019BB6B8"), gLinkComp __asm__("g_71019BB6BC"),
    gLinkTemp __asm__("g_71019BB6C0");
extern u32 gStateNone __asm__("g_71019BB6C4"), gStateActv __asm__("g_71019BB6C8"), gStateIctv __asm__("g_71019BB6CC");
extern u32 gMessageNone __asm__("g_71019BB6D0"), gMessageActv __asm__("g_71019BB6D4"),
    gMessageIctv __asm__("g_71019BB6D8"), gMessageXdel __asm__("g_71019BB6DC"), gMessageLact __asm__("g_71019BB6E0"),
    gMessageTact __asm__("g_71019BB6E4"), gMessageAcmp __asm__("g_71019BB6E8"), gMessageIcmp __asm__("g_71019BB6EC");
extern bool gRegistered __asm__("g_71019BB6F8");
void Make_710085B970(void*) __asm__("Fn_710085B970");
void Layout_71008CFA50(void*) __asm__("Fn_71008CFA50");

// 0x71011B8B20
void Init_011B8B20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC37FC674, Make_710085B970, Layout_71008CFA50);  // hot
}
