// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A7D748");
extern u32 gLinkNone __asm__("g_7101A7D70C"), gLinkThka __asm__("g_7101A7D710"), gLinkComp __asm__("g_7101A7D714"),
    gLinkTemp __asm__("g_7101A7D718");
extern u32 gStateNone __asm__("g_7101A7D71C"), gStateActv __asm__("g_7101A7D720"), gStateIctv __asm__("g_7101A7D724");
extern u32 gMessageNone __asm__("g_7101A7D728"), gMessageActv __asm__("g_7101A7D72C"),
    gMessageIctv __asm__("g_7101A7D730"), gMessageXdel __asm__("g_7101A7D734"), gMessageLact __asm__("g_7101A7D738"),
    gMessageTact __asm__("g_7101A7D73C"), gMessageAcmp __asm__("g_7101A7D740"), gMessageIcmp __asm__("g_7101A7D744");
extern bool gRegistered __asm__("g_7101A7F3DC");
extern TypeHashAndId g_7101A7D750, g_7101A7D764, g_7101A7D778, g_7101A7D794;
extern u64a4 g_7101A7D78C;
extern Guid g_7101A7D7A8;
extern u32 g_7101A7D7B8;
void Make_7100A5FE20(void*) __asm__("Fn_7100A5FE20");
void Layout_7100A854F0(void*) __asm__("Fn_7100A854F0");

// 0x71012DA380
void Init_012DA380() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A7D750.Set(0xF1735348);
    g_7101A7D764.Set(0x8E3F9FA5);
    g_7101A7D778.Set(0x12D934F4);
    g_7101A7D78C = 0xFFFFFFFFFFFFFFFF;
    g_7101A7D794.Set(0x69D08E75);
    g_7101A7D7A8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A7D7B8 = 0;
    gRegistered = RegisterLocalType(0xBE22D28B, Make_7100A5FE20, Layout_7100A854F0);  // hot
}
