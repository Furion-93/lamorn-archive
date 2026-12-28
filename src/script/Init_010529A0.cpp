// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975738"), gLinkThka __asm__("g_710197573C"), gLinkComp __asm__("g_7101975740"),
    gLinkTemp __asm__("g_7101975744");
extern u32 gStateNone __asm__("g_7101975748"), gStateActv __asm__("g_710197574C"), gStateIctv __asm__("g_7101975750");
extern u32 gMessageNone __asm__("g_7101975754"), gMessageActv __asm__("g_7101975758"),
    gMessageIctv __asm__("g_710197575C"), gMessageXdel __asm__("g_7101975760"), gMessageLact __asm__("g_7101975764"),
    gMessageTact __asm__("g_7101975768"), gMessageAcmp __asm__("g_710197576C"), gMessageIcmp __asm__("g_7101975770");
extern bool gRegistered __asm__("g_7101975774");
void Make_7100A678C0(void*) __asm__("Fn_7100A678C0");
void Layout_71009D42C0(void*) __asm__("Fn_71009D42C0");

// 0x71010529A0
void Init_010529A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1DD71CA2, Make_7100A678C0, Layout_71009D42C0);  // hot
}
