// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019788DC"), gLinkThka __asm__("g_71019788E0"), gLinkComp __asm__("g_71019788E4"),
    gLinkTemp __asm__("g_71019788E8");
extern u32 gStateNone __asm__("g_71019788EC"), gStateActv __asm__("g_71019788F0"), gStateIctv __asm__("g_71019788F4");
extern u32 gMessageNone __asm__("g_71019788F8"), gMessageActv __asm__("g_71019788FC"),
    gMessageIctv __asm__("g_7101978900"), gMessageXdel __asm__("g_7101978904"), gMessageLact __asm__("g_7101978908"),
    gMessageTact __asm__("g_710197890C"), gMessageAcmp __asm__("g_7101978910"), gMessageIcmp __asm__("g_7101978914");
extern bool gRegistered __asm__("g_7101978918");
void Make_7101073550(void*) __asm__("Fn_7101073550");
void Layout_71010735F0(void*) __asm__("Fn_71010735F0");

// 0x7101074160
void Init_01074160() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFE714AC1, Make_7101073550, Layout_71010735F0);  // hot
}
