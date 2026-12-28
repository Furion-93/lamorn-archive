// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987BB0"), gLinkThka __asm__("g_7101987BB4"), gLinkComp __asm__("g_7101987BB8"),
    gLinkTemp __asm__("g_7101987BBC");
extern u32 gStateNone __asm__("g_7101987BC0"), gStateActv __asm__("g_7101987BC4"), gStateIctv __asm__("g_7101987BC8");
extern u32 gMessageNone __asm__("g_7101987BCC"), gMessageActv __asm__("g_7101987BD0"),
    gMessageIctv __asm__("g_7101987BD4"), gMessageXdel __asm__("g_7101987BD8"), gMessageLact __asm__("g_7101987BDC"),
    gMessageTact __asm__("g_7101987BE0"), gMessageAcmp __asm__("g_7101987BE4"), gMessageIcmp __asm__("g_7101987BE8");
extern bool gRegistered __asm__("g_7101987BEC");
void Make_7100653B00(void*) __asm__("Fn_7100653B00");
void Layout_71005984A0(void*) __asm__("Fn_71005984A0");

// 0x71010CBC90
void Init_010CBC90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFC929767, Make_7100653B00, Layout_71005984A0);  // hot
}
