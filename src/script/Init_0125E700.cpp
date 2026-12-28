// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A239A0");
extern u32 gLinkNone __asm__("g_7101A23964"), gLinkThka __asm__("g_7101A23968"), gLinkComp __asm__("g_7101A2396C"),
    gLinkTemp __asm__("g_7101A23970");
extern u32 gStateNone __asm__("g_7101A23974"), gStateActv __asm__("g_7101A23978"), gStateIctv __asm__("g_7101A2397C");
extern u32 gMessageNone __asm__("g_7101A23980"), gMessageActv __asm__("g_7101A23984"),
    gMessageIctv __asm__("g_7101A23988"), gMessageXdel __asm__("g_7101A2398C"), gMessageLact __asm__("g_7101A23990"),
    gMessageTact __asm__("g_7101A23994"), gMessageAcmp __asm__("g_7101A23998"), gMessageIcmp __asm__("g_7101A2399C");
extern u64a4 g_7101A239A8;
extern TypeHashAndId g_7101A239B0, g_7101A239C4, g_7101A239D8;
extern Guid g_7101A239F0;
extern u32 g_7101A23A00;
extern TypedRef g_7101A25624;  // 0x7101A25624
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0125E700() {  // 0x710125E700
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A239A8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A239B0.SetIdFirst(0xF1735348);
    g_7101A239C4.SetIdFirst(0x8E3F9FA5);
    g_7101A239D8.SetIdFirst(0x12D934F4);
    g_7101A239F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A23A00 = 0;
    g_7101A25624.mType = *GetDefaultType();
    g_7101A25624.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A25624);
}
