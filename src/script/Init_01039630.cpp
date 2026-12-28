// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019746F0"), gLinkThka __asm__("g_71019746F4"), gLinkComp __asm__("g_71019746F8"),
    gLinkTemp __asm__("g_71019746FC");
extern u32 gStateNone __asm__("g_7101974700"), gStateActv __asm__("g_7101974704"), gStateIctv __asm__("g_7101974708");
extern u32 gMessageNone __asm__("g_710197470C"), gMessageActv __asm__("g_7101974710"),
    gMessageIctv __asm__("g_7101974714"), gMessageXdel __asm__("g_7101974718"), gMessageLact __asm__("g_710197471C"),
    gMessageTact __asm__("g_7101974720"), gMessageAcmp __asm__("g_7101974724"), gMessageIcmp __asm__("g_7101974728");
extern bool gRegistered __asm__("g_710197472C");
void Make_710083DFB0(void*) __asm__("Fn_710083DFB0");
void Layout_71007C6C90(void*) __asm__("Fn_71007C6C90");

// 0x7101039630
void Init_01039630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xCE5607A2, Make_710083DFB0, Layout_71007C6C90);  // hot
}
