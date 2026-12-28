// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999474"), gLinkThka __asm__("g_7101999478"), gLinkComp __asm__("g_710199947C"),
    gLinkTemp __asm__("g_7101999480");
extern u32 gStateNone __asm__("g_7101999484"), gStateActv __asm__("g_7101999488"), gStateIctv __asm__("g_710199948C");
extern u32 gMessageNone __asm__("g_7101999490"), gMessageActv __asm__("g_7101999494"),
    gMessageIctv __asm__("g_7101999498"), gMessageXdel __asm__("g_710199949C"), gMessageLact __asm__("g_71019994A0"),
    gMessageTact __asm__("g_71019994A4"), gMessageAcmp __asm__("g_71019994A8"), gMessageIcmp __asm__("g_71019994AC");
extern bool gRegistered __asm__("g_71019994B0");
void Make_7100935A10(void*) __asm__("Fn_7100935A10");
void Layout_7100968A70(void*) __asm__("Fn_7100968A70");

// 0x710113C960
void Init_0113C960() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDB08643D, Make_7100935A10, Layout_7100968A70);  // hot
}
