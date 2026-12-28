// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019872A8"), gLinkThka __asm__("g_71019872AC"), gLinkComp __asm__("g_71019872B0"),
    gLinkTemp __asm__("g_71019872B4");
extern u32 gStateNone __asm__("g_71019872B8"), gStateActv __asm__("g_71019872BC"), gStateIctv __asm__("g_71019872C0");
extern u32 gMessageNone __asm__("g_71019872C4"), gMessageActv __asm__("g_71019872C8"),
    gMessageIctv __asm__("g_71019872CC"), gMessageXdel __asm__("g_71019872D0"), gMessageLact __asm__("g_71019872D4"),
    gMessageTact __asm__("g_71019872D8"), gMessageAcmp __asm__("g_71019872DC"), gMessageIcmp __asm__("g_71019872E0");
extern bool gRegistered __asm__("g_71019872E4");
void Make_7100946160(void*) __asm__("Fn_7100946160");
void Layout_7100983390(void*) __asm__("Fn_7100983390");

// 0x71010B58D0
void Init_010B58D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x86385CA6, Make_7100946160, Layout_7100983390);  // hot
}
