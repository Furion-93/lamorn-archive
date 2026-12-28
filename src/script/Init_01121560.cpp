// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198F9CC"), gLinkThka __asm__("g_710198F9D0"), gLinkComp __asm__("g_710198F9D4"),
    gLinkTemp __asm__("g_710198F9D8");
extern u32 gStateNone __asm__("g_710198F9DC"), gStateActv __asm__("g_710198F9E0"), gStateIctv __asm__("g_710198F9E4");
extern u32 gMessageNone __asm__("g_710198F9E8"), gMessageActv __asm__("g_710198F9EC"),
    gMessageIctv __asm__("g_710198F9F0"), gMessageXdel __asm__("g_710198F9F4"), gMessageLact __asm__("g_710198F9F8"),
    gMessageTact __asm__("g_710198F9FC"), gMessageAcmp __asm__("g_710198FA00"), gMessageIcmp __asm__("g_710198FA04");
extern bool gRegistered __asm__("g_710198FA08");
void Make_71011208C0(void*) __asm__("Fn_71011208C0");
void Layout_7101120960(void*) __asm__("Fn_7101120960");

// 0x7101121560
void Init_01121560() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x93A6F298, Make_71011208C0, Layout_7101120960);  // hot
}
