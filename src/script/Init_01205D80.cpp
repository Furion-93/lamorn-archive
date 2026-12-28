// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019E0A14");
extern u32 gLinkNone __asm__("g_71019E09D8"), gLinkThka __asm__("g_71019E09DC"), gLinkComp __asm__("g_71019E09E0"),
    gLinkTemp __asm__("g_71019E09E4");
extern u32 gStateNone __asm__("g_71019E09E8"), gStateActv __asm__("g_71019E09EC"), gStateIctv __asm__("g_71019E09F0");
extern u32 gMessageNone __asm__("g_71019E09F4"), gMessageActv __asm__("g_71019E09F8"),
    gMessageIctv __asm__("g_71019E09FC"), gMessageXdel __asm__("g_71019E0A00"), gMessageLact __asm__("g_71019E0A04"),
    gMessageTact __asm__("g_71019E0A08"), gMessageAcmp __asm__("g_71019E0A0C"), gMessageIcmp __asm__("g_71019E0A10");
extern Guid g_71019E0A20;
extern TypeHashAndId g_71019E0A30, g_71019E0A44, g_71019E0A58;
extern u32 g_71019E0A6C;
extern TypedRef g_71019E2690;  // 0x71019E2690
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_01205D80() {  // 0x7101205D80
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019E0A20 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019E0A30.Set(0xF1735348);
    g_71019E0A44.Set(0x8E3F9FA5);
    g_71019E0A58.Set(0x12D934F4);
    g_71019E0A6C = 0;
    g_71019E2690.mType = *GetDefaultType();
    g_71019E2690.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019E2690);
}
