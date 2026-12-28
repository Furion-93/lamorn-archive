// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199D91C");
extern u32 gLinkNone __asm__("g_710199D8E0"), gLinkThka __asm__("g_710199D8E4"), gLinkComp __asm__("g_710199D8E8"),
    gLinkTemp __asm__("g_710199D8EC");
extern u32 gStateNone __asm__("g_710199D8F0"), gStateActv __asm__("g_710199D8F4"), gStateIctv __asm__("g_710199D8F8");
extern u32 gMessageNone __asm__("g_710199D8FC"), gMessageActv __asm__("g_710199D900"),
    gMessageIctv __asm__("g_710199D904"), gMessageXdel __asm__("g_710199D908"), gMessageLact __asm__("g_710199D90C"),
    gMessageTact __asm__("g_710199D910"), gMessageAcmp __asm__("g_710199D914"), gMessageIcmp __asm__("g_710199D918");
extern bool gRegistered __asm__("g_710199D92C");
extern u64a4 g_710199D924;
void Make_7100A05A80(void*) __asm__("Fn_7100A05A80");
void Layout_7100A67100(void*) __asm__("Fn_7100A67100");

// 0x7101155F00
void Init_01155F00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199D924 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xB93BFEB8, Make_7100A05A80, Layout_7100A67100);  // hot
}
