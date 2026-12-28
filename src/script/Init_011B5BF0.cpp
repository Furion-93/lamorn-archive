// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB450");
extern u32 gLinkNone __asm__("g_71019BB414"), gLinkThka __asm__("g_71019BB418"), gLinkComp __asm__("g_71019BB41C"),
    gLinkTemp __asm__("g_71019BB420");
extern u32 gStateNone __asm__("g_71019BB424"), gStateActv __asm__("g_71019BB428"), gStateIctv __asm__("g_71019BB42C");
extern u32 gMessageNone __asm__("g_71019BB430"), gMessageActv __asm__("g_71019BB434"),
    gMessageIctv __asm__("g_71019BB438"), gMessageXdel __asm__("g_71019BB43C"), gMessageLact __asm__("g_71019BB440"),
    gMessageTact __asm__("g_71019BB444"), gMessageAcmp __asm__("g_71019BB448"), gMessageIcmp __asm__("g_71019BB44C");
extern bool gRegistered __asm__("g_71019BB494");
extern TypeHashAndId g_71019BB458, g_71019BB46C, g_71019BB480;
void Make_7100C97F10(void*) __asm__("Fn_7100C97F10");
void Layout_7100C98030(void*) __asm__("fn_7100C98030");

// 0x71011B5BF0
void Init_011B5BF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB458.Set(0xF1735348);
    g_71019BB46C.Set(0x8E3F9FA5);
    g_71019BB480.Set(0x12D934F4);
    gRegistered = RegisterType(0x2FB4702C, Make_7100C97F10, Layout_7100C98030);  // hot
}
