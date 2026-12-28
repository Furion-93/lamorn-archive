// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019B951C"), gLinkThka __asm__("g_71019B9520"), gLinkComp __asm__("g_71019B9524"),
    gLinkTemp __asm__("g_71019B9528");
extern u32 gStateNone __asm__("g_71019B952C"), gStateActv __asm__("g_71019B9530"), gStateIctv __asm__("g_71019B9534");
extern u32 gMessageNone __asm__("g_71019B9538"), gMessageActv __asm__("g_71019B953C"),
    gMessageIctv __asm__("g_71019B9540"), gMessageXdel __asm__("g_71019B9544"), gMessageLact __asm__("g_71019B9548"),
    gMessageTact __asm__("g_71019B954C"), gMessageAcmp __asm__("g_71019B9550"), gMessageIcmp __asm__("g_71019B9554");
extern bool gRegistered __asm__("g_71019B9558");
void Make_71007ABAF0(void*) __asm__("Fn_71007ABAF0");
void Layout_71007FEDC0(void*) __asm__("Fn_71007FEDC0");

// 0x71011B2850
void Init_011B2850() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD74525EA, Make_71007ABAF0, Layout_71007FEDC0);  // hot
}
