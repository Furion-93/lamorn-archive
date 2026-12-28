// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999264"), gLinkThka __asm__("g_7101999268"), gLinkComp __asm__("g_710199926C"),
    gLinkTemp __asm__("g_7101999270");
extern u32 gStateNone __asm__("g_7101999274"), gStateActv __asm__("g_7101999278"), gStateIctv __asm__("g_710199927C");
extern u32 gMessageNone __asm__("g_7101999280"), gMessageActv __asm__("g_7101999284"),
    gMessageIctv __asm__("g_7101999288"), gMessageXdel __asm__("g_710199928C"), gMessageLact __asm__("g_7101999290"),
    gMessageTact __asm__("g_7101999294"), gMessageAcmp __asm__("g_7101999298"), gMessageIcmp __asm__("g_710199929C");
extern bool gRegistered __asm__("g_71019992A0");
void Make_7101136B90(void*) __asm__("Fn_7101136B90");
void Layout_7101136C30(void*) __asm__("Fn_7101136C30");

// 0x71011375B0
void Init_011375B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x83998B5E, Make_7101136B90, Layout_7101136C30);  // hot
}
