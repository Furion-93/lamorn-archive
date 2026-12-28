// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019864A4"), gLinkThka __asm__("g_71019864A8"), gLinkComp __asm__("g_71019864AC"),
    gLinkTemp __asm__("g_71019864B0");
extern u32 gStateNone __asm__("g_71019864B4"), gStateActv __asm__("g_71019864B8"), gStateIctv __asm__("g_71019864BC");
extern u32 gMessageNone __asm__("g_71019864C0"), gMessageActv __asm__("g_71019864C4"),
    gMessageIctv __asm__("g_71019864C8"), gMessageXdel __asm__("g_71019864CC"), gMessageLact __asm__("g_71019864D0"),
    gMessageTact __asm__("g_71019864D4"), gMessageAcmp __asm__("g_71019864D8"), gMessageIcmp __asm__("g_71019864DC");
extern bool gRegistered __asm__("g_71019864E0");
void Make_71010995C0(void*) __asm__("Fn_71010995C0");
void Layout_7101099660(void*) __asm__("Fn_7101099660");

// 0x7101099DE0
void Init_01099DE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9FC1F1B0, Make_71010995C0, Layout_7101099660);  // hot
}
