// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A988C4");
extern u32 gLinkNone __asm__("g_7101A98888"), gLinkThka __asm__("g_7101A9888C"), gLinkComp __asm__("g_7101A98890"),
    gLinkTemp __asm__("g_7101A98894");
extern u32 gStateNone __asm__("g_7101A98898"), gStateActv __asm__("g_7101A9889C"), gStateIctv __asm__("g_7101A988A0");
extern u32 gMessageNone __asm__("g_7101A988A4"), gMessageActv __asm__("g_7101A988A8"),
    gMessageIctv __asm__("g_7101A988AC"), gMessageXdel __asm__("g_7101A988B0"), gMessageLact __asm__("g_7101A988B4"),
    gMessageTact __asm__("g_7101A988B8"), gMessageAcmp __asm__("g_7101A988BC"), gMessageIcmp __asm__("g_7101A988C0");
extern bool gRegistered __asm__("g_7101A98928");
extern u64a4 g_7101A988CC;
extern TypeHashAndId g_7101A988D4, g_7101A988E8, g_7101A988FC;
extern TypedRef g_7101A98910;  // 0x7101A98910
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100AF86C0(void*) __asm__("Fn_7100AF86C0");
void Layout_7100B10FE0(void*) __asm__("Fn_7100B10FE0");

// 0x710131CA20
void Init_0131CA20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A988CC = 0xFFFFFFFFFFFFFFFF;
    g_7101A988D4.SetIdFirst(0xF1735348);
    g_7101A988E8.Set(0x8E3F9FA5);
    g_7101A988FC.Set(0x12D934F4);
    g_7101A98910.mType = *GetDefaultType();
    g_7101A98910.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A98910);
    gRegistered = RegisterLocalType(0xD1604A05, Make_7100AF86C0, Layout_7100B10FE0);  // hot
}
