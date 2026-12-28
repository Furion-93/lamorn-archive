// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AF70");
extern u32 gLinkNone __asm__("g_7101A8AF1C"), gLinkThka __asm__("g_7101A8AF20"), gLinkComp __asm__("g_7101A8AF24"),
    gLinkTemp __asm__("g_7101A8AF28");
extern u32 gStateNone __asm__("g_7101A8AF2C"), gStateActv __asm__("g_7101A8AF30"), gStateIctv __asm__("g_7101A8AF34");
extern u32 gMessageNone __asm__("g_7101A8AF38"), gMessageActv __asm__("g_7101A8AF3C"),
    gMessageIctv __asm__("g_7101A8AF40"), gMessageXdel __asm__("g_7101A8AF44"), gMessageLact __asm__("g_7101A8AF48"),
    gMessageTact __asm__("g_7101A8AF4C"), gMessageAcmp __asm__("g_7101A8AF50"), gMessageIcmp __asm__("g_7101A8AF54");
extern bool gRegistered __asm__("g_7101A8AFBC");
extern u64a4 g_7101A8AF78;
extern TypeHashAndId g_7101A8AF80, g_7101A8AF94, g_7101A8AFA8;
extern TypedRef g_7101A8AF58;  // 0x7101A8AF58
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
void Make_71009F30A0(void*) __asm__("Fn_71009F30A0");
void Layout_7100A19590(void*) __asm__("Fn_7100A19590");

// 0x71013003D0
void Init_013003D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8AF58.mType = *GetDefaultType();
    g_7101A8AF58.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A8AF58);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AF78 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AF80.Set(0xF1735348);
    g_7101A8AF94.Set(0x8E3F9FA5);
    g_7101A8AFA8.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x11D1B8CF, Make_71009F30A0, Layout_7100A19590);  // hot
}
