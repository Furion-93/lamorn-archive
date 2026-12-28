// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8B0A8"), gLinkThka __asm__("g_7101A8B0AC"), gLinkComp __asm__("g_7101A8B0B0"),
    gLinkTemp __asm__("g_7101A8B0B4");
extern u32 gStateNone __asm__("g_7101A8B0B8"), gStateActv __asm__("g_7101A8B0BC"), gStateIctv __asm__("g_7101A8B0C0");
extern u32 gMessageNone __asm__("g_7101A8B0C4"), gMessageActv __asm__("g_7101A8B0C8"),
    gMessageIctv __asm__("g_7101A8B0CC"), gMessageXdel __asm__("g_7101A8B0D0"), gMessageLact __asm__("g_7101A8B0D4"),
    gMessageTact __asm__("g_7101A8B0D8"), gMessageAcmp __asm__("g_7101A8B0DC"), gMessageIcmp __asm__("g_7101A8B0E0");
extern bool gRegistered __asm__("g_7101A8B120");
extern TypeHashAndId g_7101A8B0E4, g_7101A8B0F8, g_7101A8B10C;
void Make_7100A60D40(void*) __asm__("Fn_7100A60D40");
void Layout_71009D5400(void*) __asm__("Fn_71009D5400");

// 0x7101301720
void Init_01301720() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8B0E4.Set(0xF1735348);
    g_7101A8B0F8.Set(0x8E3F9FA5);
    g_7101A8B10C.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xE5FFEA69, Make_7100A60D40, Layout_71009D5400);  // hot
}
