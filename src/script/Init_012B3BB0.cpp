// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71DE8"), gLinkThka __asm__("g_7101A71DEC"), gLinkComp __asm__("g_7101A71DF0"),
    gLinkTemp __asm__("g_7101A71DF4");
extern u32 gStateNone __asm__("g_7101A71DF8"), gStateActv __asm__("g_7101A71DFC"), gStateIctv __asm__("g_7101A71E00");
extern u32 gMessageNone __asm__("g_7101A71E04"), gMessageActv __asm__("g_7101A71E08"),
    gMessageIctv __asm__("g_7101A71E0C"), gMessageXdel __asm__("g_7101A71E10"), gMessageLact __asm__("g_7101A71E14"),
    gMessageTact __asm__("g_7101A71E18"), gMessageAcmp __asm__("g_7101A71E1C"), gMessageIcmp __asm__("g_7101A71E20");
extern bool gRegistered __asm__("g_7101A71E24");
void Make_7100A273C0(void*) __asm__("Fn_7100A273C0");
void Layout_7100A7FB90(void*) __asm__("Fn_7100A7FB90");

// 0x71012B3BB0
void Init_012B3BB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x2A51FD6B, Make_7100A273C0, Layout_7100A7FB90);  // hot
}
