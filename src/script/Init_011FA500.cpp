// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019D5ABC");
extern u32 gLinkNone __asm__("g_71019D5A44"), gLinkThka __asm__("g_71019D5A48"), gLinkComp __asm__("g_71019D5A4C"),
    gLinkTemp __asm__("g_71019D5A50");
extern u32 gStateNone __asm__("g_71019D5A54"), gStateActv __asm__("g_71019D5A58"), gStateIctv __asm__("g_71019D5A5C");
extern u32 gMessageNone __asm__("g_71019D5A60"), gMessageActv __asm__("g_71019D5A64"),
    gMessageIctv __asm__("g_71019D5A68"), gMessageXdel __asm__("g_71019D5A6C"), gMessageLact __asm__("g_71019D5A70"),
    gMessageTact __asm__("g_71019D5A74"), gMessageAcmp __asm__("g_71019D5A78"), gMessageIcmp __asm__("g_71019D5A7C");
extern TypeHashAndId g_71019D5A80, g_71019D5A94, g_71019D5AA8;
extern u32 g_71019D5AC4;
extern TypedRef g_71019D76E8;  // 0x71019D76E8
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_011FA500() {  // 0x71011FA500
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019D5A80.Set(0xF1735348);
    g_71019D5A94.Set(0x8E3F9FA5);
    g_71019D5AA8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019D5AC4 = 0;
    g_71019D76E8.mType = *GetDefaultType();
    g_71019D76E8.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019D76E8);
}
