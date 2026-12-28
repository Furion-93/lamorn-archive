// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A86CC0");
extern u32 gLinkNone __asm__("g_7101A86C48"), gLinkThka __asm__("g_7101A86C4C"), gLinkComp __asm__("g_7101A86C50"),
    gLinkTemp __asm__("g_7101A86C54");
extern u32 gStateNone __asm__("g_7101A86C58"), gStateActv __asm__("g_7101A86C5C"), gStateIctv __asm__("g_7101A86C60");
extern u32 gMessageNone __asm__("g_7101A86C64"), gMessageActv __asm__("g_7101A86C68"),
    gMessageIctv __asm__("g_7101A86C6C"), gMessageXdel __asm__("g_7101A86C70"), gMessageLact __asm__("g_7101A86C74"),
    gMessageTact __asm__("g_7101A86C78"), gMessageAcmp __asm__("g_7101A86C7C"), gMessageIcmp __asm__("g_7101A86C80");
extern bool gRegistered __asm__("g_7101A8891C");
extern TypeHashAndId g_7101A86C84, g_7101A86C98, g_7101A86CAC, g_7101A86CC8;
extern u64a4 g_7101A86CDC;
extern Guid g_7101A86CE8;
extern u32 g_7101A86CF8;
void Make_71009A6EE0(void*) __asm__("Fn_71009A6EE0");
void Layout_71009F72B0(void*) __asm__("Fn_71009F72B0");

// 0x71012E9750
void Init_012E9750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A86C84.Set(0xF1735348);
    g_7101A86C98.Set(0x8E3F9FA5);
    g_7101A86CAC.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A86CC8.Set(0x69D08E75);
    g_7101A86CDC = 0xFFFFFFFFFFFFFFFF;
    g_7101A86CE8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A86CF8 = 0;
    gRegistered = RegisterLocalType(0x47210550, Make_71009A6EE0, Layout_71009F72B0);  // hot
}
