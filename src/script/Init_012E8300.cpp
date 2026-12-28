// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A84F6C");
extern u32 gLinkNone __asm__("g_7101A84F30"), gLinkThka __asm__("g_7101A84F34"), gLinkComp __asm__("g_7101A84F38"),
    gLinkTemp __asm__("g_7101A84F3C");
extern u32 gStateNone __asm__("g_7101A84F40"), gStateActv __asm__("g_7101A84F44"), gStateIctv __asm__("g_7101A84F48");
extern u32 gMessageNone __asm__("g_7101A84F4C"), gMessageActv __asm__("g_7101A84F50"),
    gMessageIctv __asm__("g_7101A84F54"), gMessageXdel __asm__("g_7101A84F58"), gMessageLact __asm__("g_7101A84F5C"),
    gMessageTact __asm__("g_7101A84F60"), gMessageAcmp __asm__("g_7101A84F64"), gMessageIcmp __asm__("g_7101A84F68");
extern bool gRegistered __asm__("g_7101A86C04");
extern TypeHashAndId g_7101A84F74, g_7101A84F88, g_7101A84F9C, g_7101A84FB8;
extern u64a4 g_7101A84FB0;
extern Guid g_7101A84FD0;
extern u32 g_7101A84FE0;
void Make_71012E5A10(void*) __asm__("Fn_71012E5A10");
void Layout_71012E5AB0(void*) __asm__("Fn_71012E5AB0");

// 0x71012E8300
void Init_012E8300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A84F74.Set(0xF1735348);
    g_7101A84F88.Set(0x8E3F9FA5);
    g_7101A84F9C.Set(0x12D934F4);
    g_7101A84FB0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A84FB8.Set(0x69D08E75);
    g_7101A84FD0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A84FE0 = 0;
    gRegistered = RegisterLocalType(0xDB5AA1BA, Make_71012E5A10, Layout_71012E5AB0);  // hot
}
