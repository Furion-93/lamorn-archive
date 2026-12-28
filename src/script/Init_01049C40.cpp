// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019751B8"), gLinkThka __asm__("g_71019751BC"), gLinkComp __asm__("g_71019751C0"),
    gLinkTemp __asm__("g_71019751C4");
extern u32 gStateNone __asm__("g_71019751C8"), gStateActv __asm__("g_71019751CC"), gStateIctv __asm__("g_71019751D0");
extern u32 gMessageNone __asm__("g_71019751D4"), gMessageActv __asm__("g_71019751D8"),
    gMessageIctv __asm__("g_71019751DC"), gMessageXdel __asm__("g_71019751E0"), gMessageLact __asm__("g_71019751E4"),
    gMessageTact __asm__("g_71019751E8"), gMessageAcmp __asm__("g_71019751EC"), gMessageIcmp __asm__("g_71019751F0");
extern bool gRegistered __asm__("g_71019751F4");
void Make_71010494E0(void*) __asm__("Fn_71010494E0");
void Layout_7101049580(void*) __asm__("Fn_7101049580");

// 0x7101049C40
void Init_01049C40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x508CB36B, Make_71010494E0, Layout_7101049580);  // hot
}
