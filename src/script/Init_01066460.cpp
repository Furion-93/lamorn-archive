// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019764E8"), gLinkThka __asm__("g_71019764EC"), gLinkComp __asm__("g_71019764F0"),
    gLinkTemp __asm__("g_71019764F4");
extern u32 gStateNone __asm__("g_71019764F8"), gStateActv __asm__("g_71019764FC"), gStateIctv __asm__("g_7101976500");
extern u32 gMessageNone __asm__("g_7101976504"), gMessageActv __asm__("g_7101976508"),
    gMessageIctv __asm__("g_710197650C"), gMessageXdel __asm__("g_7101976510"), gMessageLact __asm__("g_7101976514"),
    gMessageTact __asm__("g_7101976518"), gMessageAcmp __asm__("g_710197651C"), gMessageIcmp __asm__("g_7101976520");
extern bool gRegistered __asm__("g_7101976524");
void Make_710061FF60(void*) __asm__("Fn_710061FF60");
void Layout_71006D5280(void*) __asm__("Fn_71006D5280");

// 0x7101066460
void Init_01066460() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x96686E6C, Make_710061FF60, Layout_71006D5280);  // hot
}
