// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD60C");
extern u32 gLinkNone __asm__("g_71019BD5D0"), gLinkThka __asm__("g_71019BD5D4"), gLinkComp __asm__("g_71019BD5D8"),
    gLinkTemp __asm__("g_71019BD5DC");
extern u32 gStateNone __asm__("g_71019BD5E0"), gStateActv __asm__("g_71019BD5E4"), gStateIctv __asm__("g_71019BD5E8");
extern u32 gMessageNone __asm__("g_71019BD5EC"), gMessageActv __asm__("g_71019BD5F0"),
    gMessageIctv __asm__("g_71019BD5F4"), gMessageXdel __asm__("g_71019BD5F8"), gMessageLact __asm__("g_71019BD5FC"),
    gMessageTact __asm__("g_71019BD600"), gMessageAcmp __asm__("g_71019BD604"), gMessageIcmp __asm__("g_71019BD608");
extern bool gRegistered __asm__("g_71019BD650");
extern TypeHashAndId g_71019BD614, g_71019BD628, g_71019BD63C;
void Make_7100C98F60(void*) __asm__("Fn_7100C98F60");
void MeasureProps581460(void*) __asm__("_Z18MeasureProps581460R12CInputStream");

// 0x71011BBB00
void Init_011BBB00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD614.Set(0xF1735348);
    g_71019BD628.Set(0x8E3F9FA5);
    g_71019BD63C.Set(0x12D934F4);
    gRegistered = RegisterType(0x67539B1C, Make_7100C98F60, MeasureProps581460);  // hot
}
