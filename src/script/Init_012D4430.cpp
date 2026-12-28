// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A77F60");
extern u32 gLinkNone __asm__("g_7101A77F24"), gLinkThka __asm__("g_7101A77F28"), gLinkComp __asm__("g_7101A77F2C"),
    gLinkTemp __asm__("g_7101A77F30");
extern u32 gStateNone __asm__("g_7101A77F34"), gStateActv __asm__("g_7101A77F38"), gStateIctv __asm__("g_7101A77F3C");
extern u32 gMessageNone __asm__("g_7101A77F40"), gMessageActv __asm__("g_7101A77F44"),
    gMessageIctv __asm__("g_7101A77F48"), gMessageXdel __asm__("g_7101A77F4C"), gMessageLact __asm__("g_7101A77F50"),
    gMessageTact __asm__("g_7101A77F54"), gMessageAcmp __asm__("g_7101A77F58"), gMessageIcmp __asm__("g_7101A77F5C");
extern bool gRegistered __asm__("g_7101A77FC0");
extern TypeHashAndId g_7101A77F68, g_7101A77F84, g_7101A77F98, g_7101A77FAC;
extern u64a4 g_7101A77F7C;
void Make_71006D3B70(void*) __asm__("Fn_71006D3B70");
void Layout_71007DEAF0(void*) __asm__("Fn_71007DEAF0");

// 0x71012D4430
void Init_012D4430() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A77F68.Set(0x69D08E75);
    g_7101A77F7C = 0xFFFFFFFFFFFFFFFF;
    g_7101A77F84.Set(0xF1735348);
    g_7101A77F98.Set(0x8E3F9FA5);
    g_7101A77FAC.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x267CE3E6, Make_71006D3B70, Layout_71007DEAF0);  // hot
}
