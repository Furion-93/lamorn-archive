// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710187E6BC");
extern u32 gLinkNone __asm__("g_710187E678"), gLinkThka __asm__("g_710187E67C"), gLinkComp __asm__("g_710187E680"),
    gLinkTemp __asm__("g_710187E684");
extern u32 gStateNone __asm__("g_710187E688"), gStateActv __asm__("g_710187E68C"), gStateIctv __asm__("g_710187E690");
extern u32 gMessageNone __asm__("g_710187E694"), gMessageActv __asm__("g_710187E698"),
    gMessageIctv __asm__("g_710187E69C"), gMessageXdel __asm__("g_710187E6A0"), gMessageLact __asm__("g_710187E6A4"),
    gMessageTact __asm__("g_710187E6A8"), gMessageAcmp __asm__("g_710187E6AC"), gMessageIcmp __asm__("g_710187E6B0");
extern TypeHashAndId g_710187E6C4, g_710187E6D8, g_710187E6EC, g_710187E700;
extern u64a4 g_710187E714;
extern Guid g_710187E720;
extern f32 g_710187E6B4, g_710187E6B8;
extern u32 g_710187E730;

void Init_00E906F0() {  // 0x7100E906F0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710187E6B4 = 0.17453292f;  // 10 degrees
    g_710187E6B8 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710187E6C4.Set(0x69D08E75);
    g_710187E6D8.Set(0xF1735348);
    g_710187E6EC.Set(0x8E3F9FA5);
    g_710187E700.Set(0x12D934F4);
    g_710187E714 = 0xFFFFFFFFFFFFFFFF;
    g_710187E720 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710187E730 = 0;
}
