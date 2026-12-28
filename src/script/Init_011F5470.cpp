// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u32 gLinkNone __asm__("g_71019D209C"), gLinkThka __asm__("g_71019D20A0"), gLinkComp __asm__("g_71019D20A4"),
    gLinkTemp __asm__("g_71019D20A8");
extern u32 gStateNone __asm__("g_71019D20AC"), gStateActv __asm__("g_71019D20B0"), gStateIctv __asm__("g_71019D20B4");
extern u32 gMessageNone __asm__("g_71019D20B8"), gMessageActv __asm__("g_71019D20BC"),
    gMessageIctv __asm__("g_71019D20C0"), gMessageXdel __asm__("g_71019D20C4"), gMessageLact __asm__("g_71019D20C8"),
    gMessageTact __asm__("g_71019D20CC"), gMessageAcmp __asm__("g_71019D20D0"), gMessageIcmp __asm__("g_71019D20D4");
extern u64a4 g_71019D20D8, g_71019D3D54, g_71019D3D60;
extern TypeHashAndId g_71019D20E0, g_71019D20F4, g_71019D2108;
extern Guid g_71019D2120;
extern u32 g_71019D2130;
void Destroy_71011F4F78(void*) __asm__("Fn_71011F4F78");

void Init_011F5470() {  // 0x71011F5470
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019D20E0.Set(0xF1735348);
    g_71019D20F4.Set(0x8E3F9FA5);
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_71019D20D8 = k0;
    g_71019D2108.Set(0x12D934F4);
    g_71019D2120 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019D3D54 = k0;
    g_71019D2130 = 0;
    g_71019D3D60 = 0;
    DestroyAtExit(Destroy_71011F4F78, &g_71019D3D60);
}
