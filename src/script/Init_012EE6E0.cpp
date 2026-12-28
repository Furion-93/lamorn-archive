// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8A7E4");
extern u32 gLinkNone __asm__("g_7101A8A7A8"), gLinkThka __asm__("g_7101A8A7AC"), gLinkComp __asm__("g_7101A8A7B0"),
    gLinkTemp __asm__("g_7101A8A7B4");
extern u32 gStateNone __asm__("g_7101A8A7B8"), gStateActv __asm__("g_7101A8A7BC"), gStateIctv __asm__("g_7101A8A7C0");
extern u32 gMessageNone __asm__("g_7101A8A7C4"), gMessageActv __asm__("g_7101A8A7C8"),
    gMessageIctv __asm__("g_7101A8A7CC"), gMessageXdel __asm__("g_7101A8A7D0"), gMessageLact __asm__("g_7101A8A7D4"),
    gMessageTact __asm__("g_7101A8A7D8"), gMessageAcmp __asm__("g_7101A8A7DC"), gMessageIcmp __asm__("g_7101A8A7E0");
extern bool gRegistered __asm__("g_7101A8A844");
extern TypeHashAndId g_7101A8A7EC, g_7101A8A808, g_7101A8A81C, g_7101A8A830;
extern u64a4 g_7101A8A800;
void Make_7100AEFB20(void*) __asm__("Fn_7100AEFB20");
void Layout_7100B1BD60(void*) __asm__("Fn_7100B1BD60");

// 0x71012EE6E0
void Init_012EE6E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A7EC.Set(0x69D08E75);
    g_7101A8A800 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A808.Set(0xF1735348);
    g_7101A8A81C.Set(0x8E3F9FA5);
    g_7101A8A830.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xCEE73F93, Make_7100AEFB20, Layout_7100B1BD60);  // hot
}
