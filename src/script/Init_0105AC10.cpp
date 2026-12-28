// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975CB8"), gLinkThka __asm__("g_7101975CBC"), gLinkComp __asm__("g_7101975CC0"),
    gLinkTemp __asm__("g_7101975CC4");
extern u32 gStateNone __asm__("g_7101975CC8"), gStateActv __asm__("g_7101975CCC"), gStateIctv __asm__("g_7101975CD0");
extern u32 gMessageNone __asm__("g_7101975CD4"), gMessageActv __asm__("g_7101975CD8"),
    gMessageIctv __asm__("g_7101975CDC"), gMessageXdel __asm__("g_7101975CE0"), gMessageLact __asm__("g_7101975CE4"),
    gMessageTact __asm__("g_7101975CE8"), gMessageAcmp __asm__("g_7101975CEC"), gMessageIcmp __asm__("g_7101975CF0");
extern bool gRegistered __asm__("g_7101975CF4");
void Make_7100C53430(void*) __asm__("Fn_7100C53430");
void Layout_710105A750(void*) __asm__("fn_710105A750");

// 0x710105AC10
void Init_0105AC10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x322BFEB1, Make_7100C53430, Layout_710105A750);  // hot
}
