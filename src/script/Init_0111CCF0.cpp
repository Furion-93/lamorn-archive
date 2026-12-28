// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F804");
extern u32 gLinkNone __asm__("g_710198F7C8"), gLinkThka __asm__("g_710198F7CC"), gLinkComp __asm__("g_710198F7D0"),
    gLinkTemp __asm__("g_710198F7D4");
extern u32 gStateNone __asm__("g_710198F7D8"), gStateActv __asm__("g_710198F7DC"), gStateIctv __asm__("g_710198F7E0");
extern u32 gMessageNone __asm__("g_710198F7E4"), gMessageActv __asm__("g_710198F7E8"),
    gMessageIctv __asm__("g_710198F7EC"), gMessageXdel __asm__("g_710198F7F0"), gMessageLact __asm__("g_710198F7F4"),
    gMessageTact __asm__("g_710198F7F8"), gMessageAcmp __asm__("g_710198F7FC"), gMessageIcmp __asm__("g_710198F800");
extern bool gRegistered __asm__("g_710198F814");
extern u64a4 g_710198F80C;
void Make_7100C781B0(void*) __asm__("Fn_7100C781B0");
void MeasureProps7E33C0(void*) __asm__("_Z18MeasureProps7E33C0R12CInputStream");

// 0x710111CCF0
void Init_0111CCF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198F80C = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC027DF1E, Make_7100C781B0, MeasureProps7E33C0);  // hot
}
