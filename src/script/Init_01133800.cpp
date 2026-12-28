// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199909C"), gLinkThka __asm__("g_71019990A0"), gLinkComp __asm__("g_71019990A4"),
    gLinkTemp __asm__("g_71019990A8");
extern u32 gStateNone __asm__("g_71019990AC"), gStateActv __asm__("g_71019990B0"), gStateIctv __asm__("g_71019990B4");
extern u32 gMessageNone __asm__("g_71019990B8"), gMessageActv __asm__("g_71019990BC"),
    gMessageIctv __asm__("g_71019990C0"), gMessageXdel __asm__("g_71019990C4"), gMessageLact __asm__("g_71019990C8"),
    gMessageTact __asm__("g_71019990CC"), gMessageAcmp __asm__("g_71019990D0"), gMessageIcmp __asm__("g_71019990D4");
extern bool gRegistered __asm__("g_71019990D8");
void Make_71007E7C30(void*) __asm__("Fn_71007E7C30");
void Layout_710070B200(void*) __asm__("Fn_710070B200");

// 0x7101133800
void Init_01133800() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDCE5510D, Make_71007E7C30, Layout_710070B200);  // hot
}
