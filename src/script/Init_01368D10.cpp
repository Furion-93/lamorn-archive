// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101AC61F4");
extern u32 gLinkNone __asm__("g_7101AC61A0"), gLinkThka __asm__("g_7101AC61A4"), gLinkComp __asm__("g_7101AC61A8"),
    gLinkTemp __asm__("g_7101AC61AC");
extern u32 gStateNone __asm__("g_7101AC61B0"), gStateActv __asm__("g_7101AC61B4"), gStateIctv __asm__("g_7101AC61B8");
extern u32 gMessageNone __asm__("g_7101AC61BC"), gMessageActv __asm__("g_7101AC61C0"),
    gMessageIctv __asm__("g_7101AC61C4"), gMessageXdel __asm__("g_7101AC61C8"), gMessageLact __asm__("g_7101AC61CC"),
    gMessageTact __asm__("g_7101AC61D0"), gMessageAcmp __asm__("g_7101AC61D4"), gMessageIcmp __asm__("g_7101AC61D8");
extern TypeHashAndId g_7101AC61FC;
extern u32 g_7101AC6210, g_7101AC6214, g_7101AC6218, g_7101AC621C, g_7101AC6220, g_7101AC6224, g_7101AC6228,
    g_7101AC622C;
extern TypedRef g_7101AC61DC;  // 0x7101AC61DC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01368D10() {  // 0x7101368D10
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101AC61DC.mType = *GetDefaultType();
    g_7101AC61DC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101AC61DC);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AC61FC.Set(0x69D08E75);
    g_7101AC6210 = 0x56D28F99;
    g_7101AC6214 = 0x995EC436;
    g_7101AC6218 = 0xCEA3D576;
    g_7101AC621C = 0x9A552147;
    g_7101AC6220 = 0x634D45D2;
    g_7101AC6224 = 0xD82FCD2B;
    g_7101AC6228 = 0x065E8FBF;
    g_7101AC622C = 0x0FFFE019;
}
