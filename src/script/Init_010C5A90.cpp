// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019878B0"), gLinkThka __asm__("g_71019878B4"), gLinkComp __asm__("g_71019878B8"),
    gLinkTemp __asm__("g_71019878BC");
extern u32 gStateNone __asm__("g_71019878C0"), gStateActv __asm__("g_71019878C4"), gStateIctv __asm__("g_71019878C8");
extern u32 gMessageNone __asm__("g_71019878CC"), gMessageActv __asm__("g_71019878D0"),
    gMessageIctv __asm__("g_71019878D4"), gMessageXdel __asm__("g_71019878D8"), gMessageLact __asm__("g_71019878DC"),
    gMessageTact __asm__("g_71019878E0"), gMessageAcmp __asm__("g_71019878E4"), gMessageIcmp __asm__("g_71019878E8");
extern bool gRegistered __asm__("g_71019878EC");
void Make_7100C677F0(void*) __asm__("_Z10InitC677F0P9ObjC677F0");
void Layout_7100C67950(void*) __asm__("_Z18MeasurePropsC67950R12CInputStream");

// 0x71010C5A90
void Init_010C5A90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x12A0B563, Make_7100C677F0, Layout_7100C67950);  // hot
}
