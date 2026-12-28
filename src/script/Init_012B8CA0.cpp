// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A71F70");
extern u32 gLinkNone __asm__("g_7101A71EF8"), gLinkThka __asm__("g_7101A71EFC"), gLinkComp __asm__("g_7101A71F00"),
    gLinkTemp __asm__("g_7101A71F04");
extern u32 gStateNone __asm__("g_7101A71F08"), gStateActv __asm__("g_7101A71F0C"), gStateIctv __asm__("g_7101A71F10");
extern u32 gMessageNone __asm__("g_7101A71F14"), gMessageActv __asm__("g_7101A71F18"),
    gMessageIctv __asm__("g_7101A71F1C"), gMessageXdel __asm__("g_7101A71F20"), gMessageLact __asm__("g_7101A71F24"),
    gMessageTact __asm__("g_7101A71F28"), gMessageAcmp __asm__("g_7101A71F2C"), gMessageIcmp __asm__("g_7101A71F30");
extern bool gRegistered __asm__("g_7101A71F78");
extern TypeHashAndId g_7101A71F34, g_7101A71F48, g_7101A71F5C;
void Make_71007459D0(void*) __asm__("Fn_71007459D0");
void Layout_7100659CF0(void*) __asm__("Fn_7100659CF0");

// 0x71012B8CA0
void Init_012B8CA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A71F34.Set(0xF1735348);
    g_7101A71F48.Set(0x8E3F9FA5);
    g_7101A71F5C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x8870E939, Make_71007459D0, Layout_7100659CF0);  // hot
}
