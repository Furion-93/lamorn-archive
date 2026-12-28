// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987870"), gLinkThka __asm__("g_7101987874"), gLinkComp __asm__("g_7101987878"),
    gLinkTemp __asm__("g_710198787C");
extern u32 gStateNone __asm__("g_7101987880"), gStateActv __asm__("g_7101987884"), gStateIctv __asm__("g_7101987888");
extern u32 gMessageNone __asm__("g_710198788C"), gMessageActv __asm__("g_7101987890"),
    gMessageIctv __asm__("g_7101987894"), gMessageXdel __asm__("g_7101987898"), gMessageLact __asm__("g_710198789C"),
    gMessageTact __asm__("g_71019878A0"), gMessageAcmp __asm__("g_71019878A4"), gMessageIcmp __asm__("g_71019878A8");
extern bool gRegistered __asm__("g_71019878AC");
void Make_71010C44D0(void*) __asm__("Fn_71010C44D0");
void Layout_71010C4570(void*) __asm__("Fn_71010C4570");

// 0x71010C4DA0
void Init_010C4DA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC1F9764F, Make_71010C44D0, Layout_71010C4570);  // hot
}
