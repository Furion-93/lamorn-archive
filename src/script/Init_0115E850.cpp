// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4F10"), gLinkThka __asm__("g_71019A4F14"), gLinkComp __asm__("g_71019A4F18"),
    gLinkTemp __asm__("g_71019A4F1C");
extern u32 gStateNone __asm__("g_71019A4F20"), gStateActv __asm__("g_71019A4F24"), gStateIctv __asm__("g_71019A4F28");
extern u32 gMessageNone __asm__("g_71019A4F2C"), gMessageActv __asm__("g_71019A4F30"),
    gMessageIctv __asm__("g_71019A4F34"), gMessageXdel __asm__("g_71019A4F38"), gMessageLact __asm__("g_71019A4F3C"),
    gMessageTact __asm__("g_71019A4F40"), gMessageAcmp __asm__("g_71019A4F44"), gMessageIcmp __asm__("g_71019A4F48");
extern bool gRegistered __asm__("g_71019A4F4C");
void Make_7100C87930(void*) __asm__("Fn_7100C87930");
void Layout_7100C87A30(void*) __asm__("fn_7100C87A30");

// 0x710115E850
void Init_0115E850() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF8E103C7, Make_7100C87930, Layout_7100C87A30);  // hot
}
