// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199967C"), gLinkThka __asm__("g_7101999680"), gLinkComp __asm__("g_7101999684"),
    gLinkTemp __asm__("g_7101999688");
extern u32 gStateNone __asm__("g_710199968C"), gStateActv __asm__("g_7101999690"), gStateIctv __asm__("g_7101999694");
extern u32 gMessageNone __asm__("g_7101999698"), gMessageActv __asm__("g_710199969C"),
    gMessageIctv __asm__("g_71019996A0"), gMessageXdel __asm__("g_71019996A4"), gMessageLact __asm__("g_71019996A8"),
    gMessageTact __asm__("g_71019996AC"), gMessageAcmp __asm__("g_71019996B0"), gMessageIcmp __asm__("g_71019996B4");
extern bool gRegistered __asm__("g_71019996B8");
void Make_7100C815E0(void*) __asm__("Fn_7100C815E0");
void Layout_7100C816E0(void*) __asm__("fn_7100C816E0");

// 0x7101140640
void Init_01140640() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF80976BD, Make_7100C815E0, Layout_7100C816E0);  // hot
}
