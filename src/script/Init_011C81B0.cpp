// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDD8C"), gLinkThka __asm__("g_71019BDD90"), gLinkComp __asm__("g_71019BDD94"),
    gLinkTemp __asm__("g_71019BDD98");
extern u32 gStateNone __asm__("g_71019BDD9C"), gStateActv __asm__("g_71019BDDA0"), gStateIctv __asm__("g_71019BDDA4");
extern u32 gMessageNone __asm__("g_71019BDDA8"), gMessageActv __asm__("g_71019BDDAC"),
    gMessageIctv __asm__("g_71019BDDB0"), gMessageXdel __asm__("g_71019BDDB4"), gMessageLact __asm__("g_71019BDDB8"),
    gMessageTact __asm__("g_71019BDDBC"), gMessageAcmp __asm__("g_71019BDDC0"), gMessageIcmp __asm__("g_71019BDDC4");
extern bool gRegistered __asm__("g_71019BDDC8");
void Make_7100653900(void*) __asm__("Fn_7100653900");
void Layout_71005CF630(void*) __asm__("Fn_71005CF630");

// 0x71011C81B0
void Init_011C81B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6896F626, Make_7100653900, Layout_71005CF630);  // hot
}
