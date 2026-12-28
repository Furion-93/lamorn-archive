// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A1E36C");
extern u32 gLinkNone __asm__("g_7101A1E2F4"), gLinkThka __asm__("g_7101A1E2F8"), gLinkComp __asm__("g_7101A1E2FC"),
    gLinkTemp __asm__("g_7101A1E300");
extern u32 gStateNone __asm__("g_7101A1E304"), gStateActv __asm__("g_7101A1E308"), gStateIctv __asm__("g_7101A1E30C");
extern u32 gMessageNone __asm__("g_7101A1E310"), gMessageActv __asm__("g_7101A1E314"),
    gMessageIctv __asm__("g_7101A1E318"), gMessageXdel __asm__("g_7101A1E31C"), gMessageLact __asm__("g_7101A1E320"),
    gMessageTact __asm__("g_7101A1E324"), gMessageAcmp __asm__("g_7101A1E328"), gMessageIcmp __asm__("g_7101A1E32C");
extern TypeHashAndId g_7101A1E330, g_7101A1E344, g_7101A1E358, g_7101A1FFB0;
extern u32 g_7101A1E374, g_7101A1FFC4, g_7101A1FFC8, g_7101A1FFCC, g_7101A1FFD0, g_7101A1FFD4, g_7101A1FFD8;
extern TypedRef g_7101A1FF98;  // 0x7101A1FF98
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0125B8B0() {  // 0x710125B8B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A1E330.Set(0xF1735348);
    g_7101A1E344.Set(0x8E3F9FA5);
    g_7101A1E358.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A1E374 = 0;
    g_7101A1FF98.mType = *GetDefaultType();
    g_7101A1FF98.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A1FF98);
    g_7101A1FFB0.Set(0x69D08E75);
    g_7101A1FFC4 = 0x1C44C57A;
    g_7101A1FFC8 = 0x7FBA764B;
    g_7101A1FFCC = 0x1014F31F;
    g_7101A1FFD0 = 0x1C44C57A;
    g_7101A1FFD4 = 0x7FBA764B;
    g_7101A1FFD8 = 0x1014F31F;
}
