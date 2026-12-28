// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019C8E8C");
extern u32 gLinkNone __asm__("g_71019C8E50"), gLinkThka __asm__("g_71019C8E54"), gLinkComp __asm__("g_71019C8E58"),
    gLinkTemp __asm__("g_71019C8E5C");
extern u32 gStateNone __asm__("g_71019C8E60"), gStateActv __asm__("g_71019C8E64"), gStateIctv __asm__("g_71019C8E68");
extern u32 gMessageNone __asm__("g_71019C8E6C"), gMessageActv __asm__("g_71019C8E70"),
    gMessageIctv __asm__("g_71019C8E74"), gMessageXdel __asm__("g_71019C8E78"), gMessageLact __asm__("g_71019C8E7C"),
    gMessageTact __asm__("g_71019C8E80"), gMessageAcmp __asm__("g_71019C8E84"), gMessageIcmp __asm__("g_71019C8E88");
extern u64a4 g_71019C8E94;
extern TypeHashAndId g_71019C8E9C, g_71019C8EB0, g_71019C8EC4;
extern Guid g_71019C8ED8;
extern f32 g_71019C8E48, g_71019C8E4C;
extern u32 g_71019C8EE8;

void Init_011E1D90() {  // 0x71011E1D90
    g_71019C8E48 = 0.17453292f;  // 10 degrees
    g_71019C8E4C = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019C8E94 = 0xFFFFFFFFFFFFFFFF;
    g_71019C8E9C.Set(0xF1735348);
    g_71019C8EB0.Set(0x8E3F9FA5);
    g_71019C8EC4.Set(0x12D934F4);
    g_71019C8ED8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019C8EE8 = 0;
}
