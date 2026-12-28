// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD9A4");
extern u32 gLinkNone __asm__("g_71019BD968"), gLinkThka __asm__("g_71019BD96C"), gLinkComp __asm__("g_71019BD970"),
    gLinkTemp __asm__("g_71019BD974");
extern u32 gStateNone __asm__("g_71019BD978"), gStateActv __asm__("g_71019BD97C"), gStateIctv __asm__("g_71019BD980");
extern u32 gMessageNone __asm__("g_71019BD984"), gMessageActv __asm__("g_71019BD988"),
    gMessageIctv __asm__("g_71019BD98C"), gMessageXdel __asm__("g_71019BD990"), gMessageLact __asm__("g_71019BD994"),
    gMessageTact __asm__("g_71019BD998"), gMessageAcmp __asm__("g_71019BD99C"), gMessageIcmp __asm__("g_71019BD9A0");
extern bool gRegistered __asm__("g_71019BD9E8");
extern TypeHashAndId g_71019BD9AC, g_71019BD9C0, g_71019BD9D4;
void Make_71011C03D0(void*) __asm__("Fn_71011C03D0");
void Layout_71011C0470(void*) __asm__("Fn_71011C0470");

// 0x71011C1260
void Init_011C1260() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD9AC.Set(0xF1735348);
    g_71019BD9C0.Set(0x8E3F9FA5);
    g_71019BD9D4.Set(0x12D934F4);
    gRegistered = RegisterType(0x30C95BCF, Make_71011C03D0, Layout_71011C0470);  // hot
}
