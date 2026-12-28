// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EE58");
extern u32 gLinkNone __asm__("g_7101A8EDE0"), gLinkThka __asm__("g_7101A8EDE4"), gLinkComp __asm__("g_7101A8EDE8"),
    gLinkTemp __asm__("g_7101A8EDEC");
extern u32 gStateNone __asm__("g_7101A8EDF0"), gStateActv __asm__("g_7101A8EDF4"), gStateIctv __asm__("g_7101A8EDF8");
extern u32 gMessageNone __asm__("g_7101A8EDFC"), gMessageActv __asm__("g_7101A8EE00"),
    gMessageIctv __asm__("g_7101A8EE04"), gMessageXdel __asm__("g_7101A8EE08"), gMessageLact __asm__("g_7101A8EE0C"),
    gMessageTact __asm__("g_7101A8EE10"), gMessageAcmp __asm__("g_7101A8EE14"), gMessageIcmp __asm__("g_7101A8EE18");
extern bool gRegistered __asm__("g_7101A8EE60");
extern TypeHashAndId g_7101A8EE1C, g_7101A8EE30, g_7101A8EE44;
void Make_7100AC7860(void*) __asm__("Fn_7100AC7860");
void Layout_7100AE8650(void*) __asm__("Fn_7100AE8650");

// 0x71013073C0
void Init_013073C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8EE1C.Set(0xF1735348);
    g_7101A8EE30.Set(0x8E3F9FA5);
    g_7101A8EE44.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x440D2BEC, Make_7100AC7860, Layout_7100AE8650);  // hot
}
