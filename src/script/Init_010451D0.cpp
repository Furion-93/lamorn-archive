// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974EA8"), gLinkThka __asm__("g_7101974EAC"), gLinkComp __asm__("g_7101974EB0"),
    gLinkTemp __asm__("g_7101974EB4");
extern u32 gStateNone __asm__("g_7101974EB8"), gStateActv __asm__("g_7101974EBC"), gStateIctv __asm__("g_7101974EC0");
extern u32 gMessageNone __asm__("g_7101974EC4"), gMessageActv __asm__("g_7101974EC8"),
    gMessageIctv __asm__("g_7101974ECC"), gMessageXdel __asm__("g_7101974ED0"), gMessageLact __asm__("g_7101974ED4"),
    gMessageTact __asm__("g_7101974ED8"), gMessageAcmp __asm__("g_7101974EDC"), gMessageIcmp __asm__("g_7101974EE0");
extern bool gRegistered __asm__("g_7101974EE4");
void Make_7101044C00(void*) __asm__("Fn_7101044C00");
void Layout_7101044CA0(void*) __asm__("Fn_7101044CA0");

// 0x71010451D0
void Init_010451D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x83A02668, Make_7101044C00, Layout_7101044CA0);  // hot
}
