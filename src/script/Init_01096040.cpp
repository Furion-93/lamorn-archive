// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019829F4");
extern u32 gLinkNone __asm__("g_71019829B8"), gLinkThka __asm__("g_71019829BC"), gLinkComp __asm__("g_71019829C0"),
    gLinkTemp __asm__("g_71019829C4");
extern u32 gStateNone __asm__("g_71019829C8"), gStateActv __asm__("g_71019829CC"), gStateIctv __asm__("g_71019829D0");
extern u32 gMessageNone __asm__("g_71019829D4"), gMessageActv __asm__("g_71019829D8"),
    gMessageIctv __asm__("g_71019829DC"), gMessageXdel __asm__("g_71019829E0"), gMessageLact __asm__("g_71019829E4"),
    gMessageTact __asm__("g_71019829E8"), gMessageAcmp __asm__("g_71019829EC"), gMessageIcmp __asm__("g_71019829F0");
extern bool gRegistered __asm__("g_7101984674");
extern u64a4 g_71019829FC;
extern TypeHashAndId g_7101982A04, g_7101982A18, g_7101982A2C;
extern Guid g_7101982A40;
extern u32 g_7101982A50;
void Make_7100C60C00(void*) __asm__("_Z10InitC60C00P9ObjC60C00");
void Layout_7100C60D40(void*) __asm__("_Z18MeasurePropsC60D40R12CInputStream");

// 0x7101096040
void Init_01096040() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019829FC = 0xFFFFFFFFFFFFFFFF;
    g_7101982A04.SetIdFirst(0xF1735348);
    g_7101982A18.Set(0x8E3F9FA5);
    g_7101982A2C.Set(0x12D934F4);
    g_7101982A40 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101982A50 = 0;
    gRegistered = RegisterType(0xED09BBD6, Make_7100C60C00, Layout_7100C60D40);  // hot
}
