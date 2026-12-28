// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98EA0"), gLinkThka __asm__("g_7101A98EA4"), gLinkComp __asm__("g_7101A98EA8"),
    gLinkTemp __asm__("g_7101A98EAC");
extern u32 gStateNone __asm__("g_7101A98EB0"), gStateActv __asm__("g_7101A98EB4"), gStateIctv __asm__("g_7101A98EB8");
extern u32 gMessageNone __asm__("g_7101A98EBC"), gMessageActv __asm__("g_7101A98EC0"),
    gMessageIctv __asm__("g_7101A98EC4"), gMessageXdel __asm__("g_7101A98EC8"), gMessageLact __asm__("g_7101A98ECC"),
    gMessageTact __asm__("g_7101A98ED0"), gMessageAcmp __asm__("g_7101A98ED4"), gMessageIcmp __asm__("g_7101A98ED8");
extern bool gRegistered __asm__("g_7101A98EDC");
void Make_71007E8AF0(void*) __asm__("Fn_71007E8AF0");
void Layout_71008223A0(void*) __asm__("Fn_71008223A0");

// 0x7101325630
void Init_01325630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x0D8384F4, Make_71007E8AF0, Layout_71008223A0);  // hot
}
