// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A6C51C");
extern u32 gLinkNone __asm__("g_7101A6C490"), gLinkThka __asm__("g_7101A6C494"), gLinkComp __asm__("g_7101A6C498"),
    gLinkTemp __asm__("g_7101A6C49C");
extern u32 gStateNone __asm__("g_7101A6C4A0"), gStateActv __asm__("g_7101A6C4A4"), gStateIctv __asm__("g_7101A6C4A8");
extern u32 gMessageNone __asm__("g_7101A6C4AC"), gMessageActv __asm__("g_7101A6C4B0"),
    gMessageIctv __asm__("g_7101A6C4B4"), gMessageXdel __asm__("g_7101A6C4B8"), gMessageLact __asm__("g_7101A6C4BC"),
    gMessageTact __asm__("g_7101A6C4C0"), gMessageAcmp __asm__("g_7101A6C4C4"), gMessageIcmp __asm__("g_7101A6C4C8");
extern bool gRegistered __asm__("g_7101A6C524");
extern TypeHashAndId g_7101A6C4CC, g_7101A6C4E0, g_7101A6C4F4, g_7101A6C508;
void Make_7100CF75B0(void*) __asm__("Fn_7100CF75B0");
void Layout_71012A8860(void*) __asm__("fn_71012A8860");

// 0x71012A8E90
void Init_012A8E90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A6C4CC.Set(0xF1735348);
    g_7101A6C4E0.Set(0x8E3F9FA5);
    g_7101A6C4F4.Set(0x12D934F4);
    g_7101A6C508.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x32257D09, Make_7100CF75B0, Layout_71012A8860);  // hot
}
