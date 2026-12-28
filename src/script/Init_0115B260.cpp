// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A30F4");
extern u32 gLinkNone __asm__("g_71019A30B8"), gLinkThka __asm__("g_71019A30BC"), gLinkComp __asm__("g_71019A30C0"),
    gLinkTemp __asm__("g_71019A30C4");
extern u32 gStateNone __asm__("g_71019A30C8"), gStateActv __asm__("g_71019A30CC"), gStateIctv __asm__("g_71019A30D0");
extern u32 gMessageNone __asm__("g_71019A30D4"), gMessageActv __asm__("g_71019A30D8"),
    gMessageIctv __asm__("g_71019A30DC"), gMessageXdel __asm__("g_71019A30E0"), gMessageLact __asm__("g_71019A30E4"),
    gMessageTact __asm__("g_71019A30E8"), gMessageAcmp __asm__("g_71019A30EC"), gMessageIcmp __asm__("g_71019A30F0");
extern bool gRegistered __asm__("g_71019A3104");
extern u64a4 g_71019A30FC;
void Make_710115A510(void*) __asm__("Fn_710115A510");
void Layout_710115A5B0(void*) __asm__("Fn_710115A5B0");

// 0x710115B260
void Init_0115B260() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A30FC = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x4B475724, Make_710115A510, Layout_710115A5B0);  // hot
}
