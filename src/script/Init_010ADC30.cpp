// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986F68"), gLinkThka __asm__("g_7101986F6C"), gLinkComp __asm__("g_7101986F70"),
    gLinkTemp __asm__("g_7101986F74");
extern u32 gStateNone __asm__("g_7101986F78"), gStateActv __asm__("g_7101986F7C"), gStateIctv __asm__("g_7101986F80");
extern u32 gMessageNone __asm__("g_7101986F84"), gMessageActv __asm__("g_7101986F88"),
    gMessageIctv __asm__("g_7101986F8C"), gMessageXdel __asm__("g_7101986F90"), gMessageLact __asm__("g_7101986F94"),
    gMessageTact __asm__("g_7101986F98"), gMessageAcmp __asm__("g_7101986F9C"), gMessageIcmp __asm__("g_7101986FA0");
extern bool gRegistered __asm__("g_7101986FA4");
void Make_71009BB010(void*) __asm__("Fn_71009BB010");
void Layout_71009F26E0(void*) __asm__("Fn_71009F26E0");

// 0x71010ADC30
void Init_010ADC30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCC3837B1, Make_71009BB010, Layout_71009F26E0);  // hot
}
