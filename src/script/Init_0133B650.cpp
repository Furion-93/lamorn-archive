// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA59C4");
extern u32 gLinkNone __asm__("g_7101AA5988"), gLinkThka __asm__("g_7101AA598C"), gLinkComp __asm__("g_7101AA5990"),
    gLinkTemp __asm__("g_7101AA5994");
extern u32 gStateNone __asm__("g_7101AA5998"), gStateActv __asm__("g_7101AA599C"), gStateIctv __asm__("g_7101AA59A0");
extern u32 gMessageNone __asm__("g_7101AA59A4"), gMessageActv __asm__("g_7101AA59A8"),
    gMessageIctv __asm__("g_7101AA59AC"), gMessageXdel __asm__("g_7101AA59B0"), gMessageLact __asm__("g_7101AA59B4"),
    gMessageTact __asm__("g_7101AA59B8"), gMessageAcmp __asm__("g_7101AA59BC"), gMessageIcmp __asm__("g_7101AA59C0");
extern TypeHashAndId g_7101AA59CC, g_7101AA59E8, g_7101AA59FC, g_7101AA5A10;
extern u64a4 g_7101AA59E0;
extern Guid g_7101AA5A28;
extern u32 g_7101AA5A38;
extern TypedRef g_7101AA765C;  // 0x7101AA765C
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0133B650() {  // 0x710133B650
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA59CC.Set(0x69D08E75);
    g_7101AA59E0 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA59E8.Set(0xF1735348);
    g_7101AA59FC.Set(0x8E3F9FA5);
    g_7101AA5A10.Set(0x12D934F4);
    g_7101AA5A28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101AA5A38 = 0;
    g_7101AA765C.mType = *GetDefaultType();
    g_7101AA765C.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101AA765C);
}
