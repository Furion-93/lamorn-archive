// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019876A8"), gLinkThka __asm__("g_71019876AC"), gLinkComp __asm__("g_71019876B0"),
    gLinkTemp __asm__("g_71019876B4");
extern u32 gStateNone __asm__("g_71019876B8"), gStateActv __asm__("g_71019876BC"), gStateIctv __asm__("g_71019876C0");
extern u32 gMessageNone __asm__("g_71019876C4"), gMessageActv __asm__("g_71019876C8"),
    gMessageIctv __asm__("g_71019876CC"), gMessageXdel __asm__("g_71019876D0"), gMessageLact __asm__("g_71019876D4"),
    gMessageTact __asm__("g_71019876D8"), gMessageAcmp __asm__("g_71019876DC"), gMessageIcmp __asm__("g_71019876E0");
extern bool gRegistered __asm__("g_71019876E4");
void Make_7100678260(void*) __asm__("Fn_7100678260");
void Layout_71005ADD70(void*) __asm__("Fn_71005ADD70");

// 0x71010BF470
void Init_010BF470() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x74F8410A, Make_7100678260, Layout_71005ADD70);  // hot
}
