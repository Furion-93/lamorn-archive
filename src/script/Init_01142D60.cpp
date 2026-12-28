// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999868"), gLinkThka __asm__("g_710199986C"), gLinkComp __asm__("g_7101999870"),
    gLinkTemp __asm__("g_7101999874");
extern u32 gStateNone __asm__("g_7101999878"), gStateActv __asm__("g_710199987C"), gStateIctv __asm__("g_7101999880");
extern u32 gMessageNone __asm__("g_7101999884"), gMessageActv __asm__("g_7101999888"),
    gMessageIctv __asm__("g_710199988C"), gMessageXdel __asm__("g_7101999890"), gMessageLact __asm__("g_7101999894"),
    gMessageTact __asm__("g_7101999898"), gMessageAcmp __asm__("g_710199989C"), gMessageIcmp __asm__("g_71019998A0");
extern bool gRegistered __asm__("g_71019998E0");
extern TypeHashAndId g_71019998A4, g_71019998B8, g_71019998CC;
void Make_71008F5410(void*) __asm__("Fn_71008F5410");
void Layout_7100944D50(void*) __asm__("Fn_7100944D50");

// 0x7101142D60
void Init_01142D60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019998A4.Set(0xF1735348);
    g_71019998B8.Set(0x8E3F9FA5);
    g_71019998CC.Set(0x12D934F4);
    gRegistered = RegisterType(0xC3910B62, Make_71008F5410, Layout_7100944D50);  // hot
}
