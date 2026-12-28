// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A3BA0C");
extern u32 gLinkNone __asm__("g_7101A3B994"), gLinkThka __asm__("g_7101A3B998"), gLinkComp __asm__("g_7101A3B99C"),
    gLinkTemp __asm__("g_7101A3B9A0");
extern u32 gStateNone __asm__("g_7101A3B9A4"), gStateActv __asm__("g_7101A3B9A8"), gStateIctv __asm__("g_7101A3B9AC");
extern u32 gMessageNone __asm__("g_7101A3B9B0"), gMessageActv __asm__("g_7101A3B9B4"),
    gMessageIctv __asm__("g_7101A3B9B8"), gMessageXdel __asm__("g_7101A3B9BC"), gMessageLact __asm__("g_7101A3B9C0"),
    gMessageTact __asm__("g_7101A3B9C4"), gMessageAcmp __asm__("g_7101A3B9C8"), gMessageIcmp __asm__("g_7101A3B9CC");
extern TypeHashAndId g_7101A3B9D0, g_7101A3B9E4, g_7101A3B9F8;
extern u32 g_7101A3BA14;
extern TypedRef g_7101A3D638;  // 0x7101A3D638
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0127C930() {  // 0x710127C930
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A3B9D0.Set(0xF1735348);
    g_7101A3B9E4.Set(0x8E3F9FA5);
    g_7101A3B9F8.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A3BA14 = 0;
    g_7101A3D638.mType = *GetDefaultType();
    g_7101A3D638.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A3D638);
}
