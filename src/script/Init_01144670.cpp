// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019999E0");
extern u32 gLinkNone __asm__("g_7101999968"), gLinkThka __asm__("g_710199996C"), gLinkComp __asm__("g_7101999970"),
    gLinkTemp __asm__("g_7101999974");
extern u32 gStateNone __asm__("g_7101999978"), gStateActv __asm__("g_710199997C"), gStateIctv __asm__("g_7101999980");
extern u32 gMessageNone __asm__("g_7101999984"), gMessageActv __asm__("g_7101999988"),
    gMessageIctv __asm__("g_710199998C"), gMessageXdel __asm__("g_7101999990"), gMessageLact __asm__("g_7101999994"),
    gMessageTact __asm__("g_7101999998"), gMessageAcmp __asm__("g_710199999C"), gMessageIcmp __asm__("g_71019999A0");
extern bool gRegistered __asm__("g_71019999E8");
extern TypeHashAndId g_71019999A4, g_71019999B8, g_71019999CC;
void Make_7101143C20(void*) __asm__("Fn_7101143C20");
void Layout_7101143CC0(void*) __asm__("Fn_7101143CC0");

// 0x7101144670
void Init_01144670() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019999A4.Set(0xF1735348);
    g_71019999B8.Set(0x8E3F9FA5);
    g_71019999CC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x5587FD5C, Make_7101143C20, Layout_7101143CC0);  // hot
}
