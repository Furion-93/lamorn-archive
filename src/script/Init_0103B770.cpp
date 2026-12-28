// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019748EC"), gLinkThka __asm__("g_71019748F0"), gLinkComp __asm__("g_71019748F4"),
    gLinkTemp __asm__("g_71019748F8");
extern u32 gStateNone __asm__("g_71019748FC"), gStateActv __asm__("g_7101974900"), gStateIctv __asm__("g_7101974904");
extern u32 gMessageNone __asm__("g_7101974908"), gMessageActv __asm__("g_710197490C"),
    gMessageIctv __asm__("g_7101974910"), gMessageXdel __asm__("g_7101974914"), gMessageLact __asm__("g_7101974918"),
    gMessageTact __asm__("g_710197491C"), gMessageAcmp __asm__("g_7101974920"), gMessageIcmp __asm__("g_7101974924");
extern bool gRegistered __asm__("g_7101974928");
void Make_7100869FB0(void*) __asm__("Fn_7100869FB0");
void Layout_710079CC20(void*) __asm__("Fn_710079CC20");

// 0x710103B770
void Init_0103B770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x541693AC, Make_7100869FB0, Layout_710079CC20);  // hot
}
