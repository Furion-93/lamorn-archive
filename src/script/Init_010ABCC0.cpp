// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986EA8"), gLinkThka __asm__("g_7101986EAC"), gLinkComp __asm__("g_7101986EB0"),
    gLinkTemp __asm__("g_7101986EB4");
extern u32 gStateNone __asm__("g_7101986EB8"), gStateActv __asm__("g_7101986EBC"), gStateIctv __asm__("g_7101986EC0");
extern u32 gMessageNone __asm__("g_7101986EC4"), gMessageActv __asm__("g_7101986EC8"),
    gMessageIctv __asm__("g_7101986ECC"), gMessageXdel __asm__("g_7101986ED0"), gMessageLact __asm__("g_7101986ED4"),
    gMessageTact __asm__("g_7101986ED8"), gMessageAcmp __asm__("g_7101986EDC"), gMessageIcmp __asm__("g_7101986EE0");
extern bool gRegistered __asm__("g_7101986EE4");
void Make_71010AB420(void*) __asm__("Fn_71010AB420");
void Layout_71010AB4C0(void*) __asm__("Fn_71010AB4C0");

// 0x71010ABCC0
void Init_010ABCC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF380D4A8, Make_71010AB420, Layout_71010AB4C0);  // hot
}
