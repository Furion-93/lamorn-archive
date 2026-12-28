// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AE64");
extern u32 gLinkNone __asm__("g_7101A8AE28"), gLinkThka __asm__("g_7101A8AE2C"), gLinkComp __asm__("g_7101A8AE30"),
    gLinkTemp __asm__("g_7101A8AE34");
extern u32 gStateNone __asm__("g_7101A8AE38"), gStateActv __asm__("g_7101A8AE3C"), gStateIctv __asm__("g_7101A8AE40");
extern u32 gMessageNone __asm__("g_7101A8AE44"), gMessageActv __asm__("g_7101A8AE48"),
    gMessageIctv __asm__("g_7101A8AE4C"), gMessageXdel __asm__("g_7101A8AE50"), gMessageLact __asm__("g_7101A8AE54"),
    gMessageTact __asm__("g_7101A8AE58"), gMessageAcmp __asm__("g_7101A8AE5C"), gMessageIcmp __asm__("g_7101A8AE60");
extern bool gRegistered __asm__("g_7101A8AEC0");
extern TypeHashAndId g_7101A8AE6C, g_7101A8AE80, g_7101A8AE94;
extern TypedRef g_7101A8AEA8;  // 0x7101A8AEA8
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100A67E50(void*) __asm__("Fn_7100A67E50");
void Layout_7100A9C9E0(void*) __asm__("Fn_7100A9C9E0");

// 0x71012FEA30
void Init_012FEA30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AE6C.Set(0xF1735348);
    g_7101A8AE80.Set(0x8E3F9FA5);
    g_7101A8AE94.Set(0x12D934F4);
    g_7101A8AEA8.mType = *GetDefaultType();
    g_7101A8AEA8.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8AEA8);
    gRegistered = RegisterLocalType(0x037E6023, Make_7100A67E50, Layout_7100A9C9E0);  // hot
}
