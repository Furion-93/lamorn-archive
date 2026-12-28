// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019991E4"), gLinkThka __asm__("g_71019991E8"), gLinkComp __asm__("g_71019991EC"),
    gLinkTemp __asm__("g_71019991F0");
extern u32 gStateNone __asm__("g_71019991F4"), gStateActv __asm__("g_71019991F8"), gStateIctv __asm__("g_71019991FC");
extern u32 gMessageNone __asm__("g_7101999200"), gMessageActv __asm__("g_7101999204"),
    gMessageIctv __asm__("g_7101999208"), gMessageXdel __asm__("g_710199920C"), gMessageLact __asm__("g_7101999210"),
    gMessageTact __asm__("g_7101999214"), gMessageAcmp __asm__("g_7101999218"), gMessageIcmp __asm__("g_710199921C");
extern bool gRegistered __asm__("g_7101999220");
void Make_7100C7CBD0(void*) __asm__("Fn_7100C7CBD0");
void Layout_7101135800(void*) __asm__("fn_7101135800");

// 0x7101135EA0
void Init_01135EA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3E5D2D22, Make_7100C7CBD0, Layout_7101135800);  // hot
}
