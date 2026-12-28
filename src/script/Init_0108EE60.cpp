// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101979788");
extern u32 gLinkNone __asm__("g_710197974C"), gLinkThka __asm__("g_7101979750"), gLinkComp __asm__("g_7101979754"),
    gLinkTemp __asm__("g_7101979758");
extern u32 gStateNone __asm__("g_710197975C"), gStateActv __asm__("g_7101979760"), gStateIctv __asm__("g_7101979764");
extern u32 gMessageNone __asm__("g_7101979768"), gMessageActv __asm__("g_710197976C"),
    gMessageIctv __asm__("g_7101979770"), gMessageXdel __asm__("g_7101979774"), gMessageLact __asm__("g_7101979778"),
    gMessageTact __asm__("g_710197977C"), gMessageAcmp __asm__("g_7101979780"), gMessageIcmp __asm__("g_7101979784");
extern bool gRegistered __asm__("g_7101979798");
extern u64a4 g_7101979790;
void Make_7100ABE1F0(void*) __asm__("Fn_7100ABE1F0");
void Layout_7100A76E60(void*) __asm__("Fn_7100A76E60");

// 0x710108EE60
void Init_0108EE60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101979790 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC759536C, Make_7100ABE1F0, Layout_7100A76E60);  // hot
}
