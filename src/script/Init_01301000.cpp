// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8B014"), gLinkThka __asm__("g_7101A8B018"), gLinkComp __asm__("g_7101A8B01C"),
    gLinkTemp __asm__("g_7101A8B020");
extern u32 gStateNone __asm__("g_7101A8B024"), gStateActv __asm__("g_7101A8B028"), gStateIctv __asm__("g_7101A8B02C");
extern u32 gMessageNone __asm__("g_7101A8B030"), gMessageActv __asm__("g_7101A8B034"),
    gMessageIctv __asm__("g_7101A8B038"), gMessageXdel __asm__("g_7101A8B03C"), gMessageLact __asm__("g_7101A8B040"),
    gMessageTact __asm__("g_7101A8B044"), gMessageAcmp __asm__("g_7101A8B048"), gMessageIcmp __asm__("g_7101A8B04C");
extern bool gRegistered __asm__("g_7101A8B0A4");
extern TypeHashAndId g_7101A8B050, g_7101A8B064, g_7101A8B078;
extern TypedRef g_7101A8B08C;  // 0x7101A8B08C
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_7100B13D50(void*) __asm__("Fn_7100B13D50");
void Layout_7100B15CB0(void*) __asm__("Fn_7100B15CB0");

// 0x7101301000
void Init_01301000() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8B050.Set(0xF1735348);
    g_7101A8B064.Set(0x8E3F9FA5);
    g_7101A8B078.Set(0x12D934F4);
    g_7101A8B08C.mType = *GetDefaultType();
    g_7101A8B08C.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8B08C);
    gRegistered = RegisterLocalType(0x31EE7ABD, Make_7100B13D50, Layout_7100B15CB0);  // hot
}
