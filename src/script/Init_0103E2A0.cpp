// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974A6C"), gLinkThka __asm__("g_7101974A70"), gLinkComp __asm__("g_7101974A74"),
    gLinkTemp __asm__("g_7101974A78");
extern u32 gStateNone __asm__("g_7101974A7C"), gStateActv __asm__("g_7101974A80"), gStateIctv __asm__("g_7101974A84");
extern u32 gMessageNone __asm__("g_7101974A88"), gMessageActv __asm__("g_7101974A8C"),
    gMessageIctv __asm__("g_7101974A90"), gMessageXdel __asm__("g_7101974A94"), gMessageLact __asm__("g_7101974A98"),
    gMessageTact __asm__("g_7101974A9C"), gMessageAcmp __asm__("g_7101974AA0"), gMessageIcmp __asm__("g_7101974AA4");
extern bool gRegistered __asm__("g_7101974AA8");
void Make_7100C50EB0(void*) __asm__("Fn_7100C50EB0");
void Layout_710103DDA0(void*) __asm__("fn_710103DDA0");

// 0x710103E2A0
void Init_0103E2A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF7C47725, Make_7100C50EB0, Layout_710103DDA0);  // hot
}
