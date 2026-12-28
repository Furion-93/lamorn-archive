// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979584"), gLinkThka __asm__("g_7101979588"), gLinkComp __asm__("g_710197958C"),
    gLinkTemp __asm__("g_7101979590");
extern u32 gStateNone __asm__("g_7101979594"), gStateActv __asm__("g_7101979598"), gStateIctv __asm__("g_710197959C");
extern u32 gMessageNone __asm__("g_71019795A0"), gMessageActv __asm__("g_71019795A4"),
    gMessageIctv __asm__("g_71019795A8"), gMessageXdel __asm__("g_71019795AC"), gMessageLact __asm__("g_71019795B0"),
    gMessageTact __asm__("g_71019795B4"), gMessageAcmp __asm__("g_71019795B8"), gMessageIcmp __asm__("g_71019795BC");
extern bool gRegistered __asm__("g_71019795FC");
extern TypeHashAndId g_71019795C0, g_71019795D4, g_71019795E8;
void Make_710074AA70(void*) __asm__("Fn_710074AA70");
void Layout_710077E910(void*) __asm__("Fn_710077E910");

// 0x710108C970
void Init_0108C970() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019795C0.Set(0xF1735348);
    g_71019795D4.Set(0x8E3F9FA5);
    g_71019795E8.Set(0x12D934F4);
    gRegistered = RegisterType(0x324C1FEC, Make_710074AA70, Layout_710077E910);  // hot
}
