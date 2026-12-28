// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AA3D10");
extern u32 gLinkNone __asm__("g_7101AA3C98"), gLinkThka __asm__("g_7101AA3C9C"), gLinkComp __asm__("g_7101AA3CA0"),
    gLinkTemp __asm__("g_7101AA3CA4");
extern u32 gStateNone __asm__("g_7101AA3CA8"), gStateActv __asm__("g_7101AA3CAC"), gStateIctv __asm__("g_7101AA3CB0");
extern u32 gMessageNone __asm__("g_7101AA3CB4"), gMessageActv __asm__("g_7101AA3CB8"),
    gMessageIctv __asm__("g_7101AA3CBC"), gMessageXdel __asm__("g_7101AA3CC0"), gMessageLact __asm__("g_7101AA3CC4"),
    gMessageTact __asm__("g_7101AA3CC8"), gMessageAcmp __asm__("g_7101AA3CCC"), gMessageIcmp __asm__("g_7101AA3CD0");
extern TypeHashAndId g_7101AA3CD4, g_7101AA3CE8, g_7101AA3CFC, g_7101AA3D20;
extern u64a4 g_7101AA3D18;
extern u32 g_7101AA3D34, g_7101AA5970, g_7101AA5974;
extern TypedRef g_7101AA5958;  // 0x7101AA5958
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_013395B0() {  // 0x71013395B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101AA3CD4.Set(0xF1735348);
    g_7101AA3CE8.Set(0x8E3F9FA5);
    g_7101AA3CFC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AA3D18 = 0xFFFFFFFFFFFFFFFF;
    g_7101AA3D20.Set(0x69D08E75);
    g_7101AA3D34 = 0;
    g_7101AA5958.mType = *GetDefaultType();
    g_7101AA5958.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101AA5958);
    g_7101AA5970 = 0xD96E51C3;
    g_7101AA5974 = 0xAF664FCA;
}
