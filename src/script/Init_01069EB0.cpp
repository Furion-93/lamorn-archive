// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976768"), gLinkThka __asm__("g_710197676C"), gLinkComp __asm__("g_7101976770"),
    gLinkTemp __asm__("g_7101976774");
extern u32 gStateNone __asm__("g_7101976778"), gStateActv __asm__("g_710197677C"), gStateIctv __asm__("g_7101976780");
extern u32 gMessageNone __asm__("g_7101976784"), gMessageActv __asm__("g_7101976788"),
    gMessageIctv __asm__("g_710197678C"), gMessageXdel __asm__("g_7101976790"), gMessageLact __asm__("g_7101976794"),
    gMessageTact __asm__("g_7101976798"), gMessageAcmp __asm__("g_710197679C"), gMessageIcmp __asm__("g_71019767A0");
extern bool gRegistered __asm__("g_71019767A4");
void Make_71007E4190(void*) __asm__("Fn_71007E4190");
void Layout_710070B190(void*) __asm__("Fn_710070B190");

// 0x7101069EB0
void Init_01069EB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEFAF4378, Make_71007E4190, Layout_710070B190);  // hot
}
