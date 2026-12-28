// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986E68"), gLinkThka __asm__("g_7101986E6C"), gLinkComp __asm__("g_7101986E70"),
    gLinkTemp __asm__("g_7101986E74");
extern u32 gStateNone __asm__("g_7101986E78"), gStateActv __asm__("g_7101986E7C"), gStateIctv __asm__("g_7101986E80");
extern u32 gMessageNone __asm__("g_7101986E84"), gMessageActv __asm__("g_7101986E88"),
    gMessageIctv __asm__("g_7101986E8C"), gMessageXdel __asm__("g_7101986E90"), gMessageLact __asm__("g_7101986E94"),
    gMessageTact __asm__("g_7101986E98"), gMessageAcmp __asm__("g_7101986E9C"), gMessageIcmp __asm__("g_7101986EA0");
extern bool gRegistered __asm__("g_7101986EA4");
void Make_71009E0E90(void*) __asm__("Fn_71009E0E90");
void Layout_7100A485E0(void*) __asm__("Fn_7100A485E0");

// 0x71010AB290
void Init_010AB290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9E7E5C83, Make_71009E0E90, Layout_7100A485E0);  // hot
}
