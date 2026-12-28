// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F02C");
extern u32 gLinkNone __asm__("g_710198EFA0"), gLinkThka __asm__("g_710198EFA4"), gLinkComp __asm__("g_710198EFA8"),
    gLinkTemp __asm__("g_710198EFAC");
extern u32 gStateNone __asm__("g_710198EFB0"), gStateActv __asm__("g_710198EFB4"), gStateIctv __asm__("g_710198EFB8");
extern u32 gMessageNone __asm__("g_710198EFBC"), gMessageActv __asm__("g_710198EFC0"),
    gMessageIctv __asm__("g_710198EFC4"), gMessageXdel __asm__("g_710198EFC8"), gMessageLact __asm__("g_710198EFCC"),
    gMessageTact __asm__("g_710198EFD0"), gMessageAcmp __asm__("g_710198EFD4"), gMessageIcmp __asm__("g_710198EFD8");
extern bool gRegistered __asm__("g_710198F034");
extern TypeHashAndId g_710198EFDC, g_710198EFF0, g_710198F004, g_710198F018;
void Make_7100657ED0(void*) __asm__("Fn_7100657ED0");
void Layout_71005A3860(void*) __asm__("Fn_71005A3860");

// 0x710110A690
void Init_0110A690() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EFDC.Set(0xF1735348);
    g_710198EFF0.Set(0x8E3F9FA5);
    g_710198F004.Set(0x12D934F4);
    g_710198F018.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x1E36CC71, Make_7100657ED0, Layout_71005A3860);  // hot
}
