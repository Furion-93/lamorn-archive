// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8A680");
extern u32 gLinkNone __asm__("g_7101A8A608"), gLinkThka __asm__("g_7101A8A60C"), gLinkComp __asm__("g_7101A8A610"),
    gLinkTemp __asm__("g_7101A8A614");
extern u32 gStateNone __asm__("g_7101A8A618"), gStateActv __asm__("g_7101A8A61C"), gStateIctv __asm__("g_7101A8A620");
extern u32 gMessageNone __asm__("g_7101A8A624"), gMessageActv __asm__("g_7101A8A628"),
    gMessageIctv __asm__("g_7101A8A62C"), gMessageXdel __asm__("g_7101A8A630"), gMessageLact __asm__("g_7101A8A634"),
    gMessageTact __asm__("g_7101A8A638"), gMessageAcmp __asm__("g_7101A8A63C"), gMessageIcmp __asm__("g_7101A8A640");
extern bool gRegistered __asm__("g_7101A8A6A4");
extern TypeHashAndId g_7101A8A644, g_7101A8A658, g_7101A8A66C, g_7101A8A688;
extern u64a4 g_7101A8A69C;
void Make_71009A5130(void*) __asm__("Fn_71009A5130");
void Layout_7100A299D0(void*) __asm__("Fn_7100A299D0");

// 0x71012EBDC0
void Init_012EBDC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8A644.Set(0xF1735348);
    g_7101A8A658.Set(0x8E3F9FA5);
    g_7101A8A66C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8A688.Set(0x69D08E75);
    g_7101A8A69C = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x1053D129, Make_71009A5130, Layout_7100A299D0);  // hot
}
