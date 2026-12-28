// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974430"), gLinkThka __asm__("g_7101974434"), gLinkComp __asm__("g_7101974438"),
    gLinkTemp __asm__("g_710197443C");
extern u32 gStateNone __asm__("g_7101974440"), gStateActv __asm__("g_7101974444"), gStateIctv __asm__("g_7101974448");
extern u32 gMessageNone __asm__("g_710197444C"), gMessageActv __asm__("g_7101974450"),
    gMessageIctv __asm__("g_7101974454"), gMessageXdel __asm__("g_7101974458"), gMessageLact __asm__("g_710197445C"),
    gMessageTact __asm__("g_7101974460"), gMessageAcmp __asm__("g_7101974464"), gMessageIcmp __asm__("g_7101974468");
extern bool gRegistered __asm__("g_710197446C");
void Make_7101034F90(void*) __asm__("Fn_7101034F90");
void Layout_7101035030(void*) __asm__("Fn_7101035030");

// 0x7101035720
void Init_01035720() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2FD01D4E, Make_7101034F90, Layout_7101035030);  // hot
}
