// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A831C0");
extern u32 gLinkNone __asm__("g_7101A83148"), gLinkThka __asm__("g_7101A8314C"), gLinkComp __asm__("g_7101A83150"),
    gLinkTemp __asm__("g_7101A83154");
extern u32 gStateNone __asm__("g_7101A83158"), gStateActv __asm__("g_7101A8315C"), gStateIctv __asm__("g_7101A83160");
extern u32 gMessageNone __asm__("g_7101A83164"), gMessageActv __asm__("g_7101A83168"),
    gMessageIctv __asm__("g_7101A8316C"), gMessageXdel __asm__("g_7101A83170"), gMessageLact __asm__("g_7101A83174"),
    gMessageTact __asm__("g_7101A83178"), gMessageAcmp __asm__("g_7101A8317C"), gMessageIcmp __asm__("g_7101A83180");
extern bool gRegistered __asm__("g_7101A831C8");
extern TypeHashAndId g_7101A83184, g_7101A83198, g_7101A831AC;
void Make_7100D03510(void*) __asm__("Fn_7100D03510");
void Layout_71012E2B10(void*) __asm__("fn_71012E2B10");

// 0x71012E3210
void Init_012E3210() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A83184.Set(0xF1735348);
    g_7101A83198.Set(0x8E3F9FA5);
    g_7101A831AC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xF18E94DC, Make_7100D03510, Layout_71012E2B10);  // hot
}
