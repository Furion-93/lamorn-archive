// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975E34"), gLinkThka __asm__("g_7101975E38"), gLinkComp __asm__("g_7101975E3C"),
    gLinkTemp __asm__("g_7101975E40");
extern u32 gStateNone __asm__("g_7101975E44"), gStateActv __asm__("g_7101975E48"), gStateIctv __asm__("g_7101975E4C");
extern u32 gMessageNone __asm__("g_7101975E50"), gMessageActv __asm__("g_7101975E54"),
    gMessageIctv __asm__("g_7101975E58"), gMessageXdel __asm__("g_7101975E5C"), gMessageLact __asm__("g_7101975E60"),
    gMessageTact __asm__("g_7101975E64"), gMessageAcmp __asm__("g_7101975E68"), gMessageIcmp __asm__("g_7101975E6C");
extern bool gRegistered __asm__("g_7101975E70");
void Make_710105C5A0(void*) __asm__("Fn_710105C5A0");
void Layout_710105C640(void*) __asm__("Fn_710105C640");

// 0x710105CBA0
void Init_0105CBA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x23855897, Make_710105C5A0, Layout_710105C640);  // hot
}
