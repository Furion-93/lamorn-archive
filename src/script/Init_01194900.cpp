// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABAF8"), gLinkThka __asm__("g_71019ABAFC"), gLinkComp __asm__("g_71019ABB00"),
    gLinkTemp __asm__("g_71019ABB04");
extern u32 gStateNone __asm__("g_71019ABB08"), gStateActv __asm__("g_71019ABB0C"), gStateIctv __asm__("g_71019ABB10");
extern u32 gMessageNone __asm__("g_71019ABB14"), gMessageActv __asm__("g_71019ABB18"),
    gMessageIctv __asm__("g_71019ABB1C"), gMessageXdel __asm__("g_71019ABB20"), gMessageLact __asm__("g_71019ABB24"),
    gMessageTact __asm__("g_71019ABB28"), gMessageAcmp __asm__("g_71019ABB2C"), gMessageIcmp __asm__("g_71019ABB30");
extern bool gRegistered __asm__("g_71019ABB34");
void Make_7101193DB0(void*) __asm__("Fn_7101193DB0");
void Layout_7101193E50(void*) __asm__("Fn_7101193E50");

// 0x7101194900
void Init_01194900() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5DDE557E, Make_7101193DB0, Layout_7101193E50);  // hot
}
