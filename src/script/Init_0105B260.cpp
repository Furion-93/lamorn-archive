// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975CF8"), gLinkThka __asm__("g_7101975CFC"), gLinkComp __asm__("g_7101975D00"),
    gLinkTemp __asm__("g_7101975D04");
extern u32 gStateNone __asm__("g_7101975D08"), gStateActv __asm__("g_7101975D0C"), gStateIctv __asm__("g_7101975D10");
extern u32 gMessageNone __asm__("g_7101975D14"), gMessageActv __asm__("g_7101975D18"),
    gMessageIctv __asm__("g_7101975D1C"), gMessageXdel __asm__("g_7101975D20"), gMessageLact __asm__("g_7101975D24"),
    gMessageTact __asm__("g_7101975D28"), gMessageAcmp __asm__("g_7101975D2C"), gMessageIcmp __asm__("g_7101975D30");
extern bool gRegistered __asm__("g_7101975D34");
void Make_7100C53770(void*) __asm__("Fn_7100C53770");
void Layout_710105ADA0(void*) __asm__("fn_710105ADA0");

// 0x710105B260
void Init_0105B260() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF0E34255, Make_7100C53770, Layout_710105ADA0);  // hot
}
