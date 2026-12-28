// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A39D14");
extern u32 gLinkNone __asm__("g_7101A39CC0"), gLinkThka __asm__("g_7101A39CC4"), gLinkComp __asm__("g_7101A39CC8"),
    gLinkTemp __asm__("g_7101A39CCC");
extern u32 gStateNone __asm__("g_7101A39CD0"), gStateActv __asm__("g_7101A39CD4"), gStateIctv __asm__("g_7101A39CD8");
extern u32 gMessageNone __asm__("g_7101A39CDC"), gMessageActv __asm__("g_7101A39CE0"),
    gMessageIctv __asm__("g_7101A39CE4"), gMessageXdel __asm__("g_7101A39CE8"), gMessageLact __asm__("g_7101A39CEC"),
    gMessageTact __asm__("g_7101A39CF0"), gMessageAcmp __asm__("g_7101A39CF4"), gMessageIcmp __asm__("g_7101A39CF8");
extern TypeHashAndId g_7101A39D1C, g_7101A39D30, g_7101A39D44;
extern u64a4 g_7101A39D58;
extern Guid g_7101A39D60;
extern u32 g_7101A39D70;
extern TypedRef g_7101A39CFC;  // 0x7101A39CFC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0127C790() {  // 0x710127C790
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A39CFC.mType = *GetDefaultType();
    g_7101A39CFC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A39CFC);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A39D1C.Set(0xF1735348);
    g_7101A39D30.Set(0x8E3F9FA5);
    g_7101A39D44.Set(0x12D934F4);
    g_7101A39D58 = 0xFFFFFFFFFFFFFFFF;
    g_7101A39D60 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A39D70 = 0;
}
