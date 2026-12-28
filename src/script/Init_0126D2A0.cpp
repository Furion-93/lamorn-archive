// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A33F60");
extern u32 gLinkNone __asm__("g_7101A33F0C"), gLinkThka __asm__("g_7101A33F10"), gLinkComp __asm__("g_7101A33F14"),
    gLinkTemp __asm__("g_7101A33F18");
extern u32 gStateNone __asm__("g_7101A33F1C"), gStateActv __asm__("g_7101A33F20"), gStateIctv __asm__("g_7101A33F24");
extern u32 gMessageNone __asm__("g_7101A33F28"), gMessageActv __asm__("g_7101A33F2C"),
    gMessageIctv __asm__("g_7101A33F30"), gMessageXdel __asm__("g_7101A33F34"), gMessageLact __asm__("g_7101A33F38"),
    gMessageTact __asm__("g_7101A33F3C"), gMessageAcmp __asm__("g_7101A33F40"), gMessageIcmp __asm__("g_7101A33F44");
extern TypeHashAndId g_7101A33F68, g_7101A33F84, g_7101A33F98, g_7101A33FAC;
extern u64a4 g_7101A33F7C;
extern u32 g_7101A33FC0, g_7101A33FC4, g_7101A33FCC, g_7101A33FD0;
extern f32 g_7101A33FC8;
extern TypedRef g_7101A33F48;  // 0x7101A33F48
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126D2A0() {  // 0x710126D2A0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A33F48.mType = kDefaultType;
    g_7101A33F48.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A33F48);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A33F68.Set(0x69D08E75);
    g_7101A33F7C = 0xFFFFFFFFFFFFFFFF;
    g_7101A33F84.Set(0xF1735348);
    g_7101A33F98.Set(0x8E3F9FA5);
    g_7101A33FAC.Set(0x12D934F4);
    g_7101A33FC0 = 0xE1B0E827;
    g_7101A33FC4 = 0x2546A8E1;
    g_7101A33FC8 = HashAsFloat(0xBAF71282);
    g_7101A33FCC = 0x9B7FF803;
    g_7101A33FD0 = 0x4F6783D3;
}
