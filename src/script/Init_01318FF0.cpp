// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98690"), gLinkThka __asm__("g_7101A98694"), gLinkComp __asm__("g_7101A98698"),
    gLinkTemp __asm__("g_7101A9869C");
extern u32 gStateNone __asm__("g_7101A986A0"), gStateActv __asm__("g_7101A986A4"), gStateIctv __asm__("g_7101A986A8");
extern u32 gMessageNone __asm__("g_7101A986AC"), gMessageActv __asm__("g_7101A986B0"),
    gMessageIctv __asm__("g_7101A986B4"), gMessageXdel __asm__("g_7101A986B8"), gMessageLact __asm__("g_7101A986BC"),
    gMessageTact __asm__("g_7101A986C0"), gMessageAcmp __asm__("g_7101A986C4"), gMessageIcmp __asm__("g_7101A986C8");
extern bool gRegistered __asm__("g_7101A98720");
extern TypeHashAndId g_7101A986CC, g_7101A986E0, g_7101A986F4;
extern TypedRef g_7101A98708;  // 0x7101A98708
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100996150(void*) __asm__("Fn_7100996150");
void Layout_71009C3A20(void*) __asm__("Fn_71009C3A20");

// 0x7101318FF0
void Init_01318FF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A986CC.Set(0xF1735348);
    g_7101A986E0.Set(0x8E3F9FA5);
    g_7101A986F4.Set(0x12D934F4);
    g_7101A98708.mType = *GetDefaultType();
    g_7101A98708.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A98708);
    gRegistered = RegisterLocalType(0x9BCEE9DC, Make_7100996150, Layout_71009C3A20);  // hot
}
