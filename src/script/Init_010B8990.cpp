// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019873E8"), gLinkThka __asm__("g_71019873EC"), gLinkComp __asm__("g_71019873F0"),
    gLinkTemp __asm__("g_71019873F4");
extern u32 gStateNone __asm__("g_71019873F8"), gStateActv __asm__("g_71019873FC"), gStateIctv __asm__("g_7101987400");
extern u32 gMessageNone __asm__("g_7101987404"), gMessageActv __asm__("g_7101987408"),
    gMessageIctv __asm__("g_710198740C"), gMessageXdel __asm__("g_7101987410"), gMessageLact __asm__("g_7101987414"),
    gMessageTact __asm__("g_7101987418"), gMessageAcmp __asm__("g_710198741C"), gMessageIcmp __asm__("g_7101987420");
extern bool gRegistered __asm__("g_7101987424");
void Make_71010B8210(void*) __asm__("Fn_71010B8210");
void Layout_71010B82B0(void*) __asm__("Fn_71010B82B0");

// 0x71010B8990
void Init_010B8990() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x28C6D69A, Make_71010B8210, Layout_71010B82B0);  // hot
}
