// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987168"), gLinkThka __asm__("g_710198716C"), gLinkComp __asm__("g_7101987170"),
    gLinkTemp __asm__("g_7101987174");
extern u32 gStateNone __asm__("g_7101987178"), gStateActv __asm__("g_710198717C"), gStateIctv __asm__("g_7101987180");
extern u32 gMessageNone __asm__("g_7101987184"), gMessageActv __asm__("g_7101987188"),
    gMessageIctv __asm__("g_710198718C"), gMessageXdel __asm__("g_7101987190"), gMessageLact __asm__("g_7101987194"),
    gMessageTact __asm__("g_7101987198"), gMessageAcmp __asm__("g_710198719C"), gMessageIcmp __asm__("g_71019871A0");
extern bool gRegistered __asm__("g_71019871A4");
void Make_71006D5020(void*) __asm__("Fn_71006D5020");
void Layout_71007D5CD0(void*) __asm__("Fn_71007D5CD0");

// 0x71010B2770
void Init_010B2770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1E855696, Make_71006D5020, Layout_71007D5CD0);  // hot
}
