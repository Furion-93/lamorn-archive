// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019748AC"), gLinkThka __asm__("g_71019748B0"), gLinkComp __asm__("g_71019748B4"),
    gLinkTemp __asm__("g_71019748B8");
extern u32 gStateNone __asm__("g_71019748BC"), gStateActv __asm__("g_71019748C0"), gStateIctv __asm__("g_71019748C4");
extern u32 gMessageNone __asm__("g_71019748C8"), gMessageActv __asm__("g_71019748CC"),
    gMessageIctv __asm__("g_71019748D0"), gMessageXdel __asm__("g_71019748D4"), gMessageLact __asm__("g_71019748D8"),
    gMessageTact __asm__("g_71019748DC"), gMessageAcmp __asm__("g_71019748E0"), gMessageIcmp __asm__("g_71019748E4");
extern bool gRegistered __asm__("g_71019748E8");
void Make_7100888950(void*) __asm__("Fn_7100888950");
void Layout_71007C21E0(void*) __asm__("Fn_71007C21E0");

// 0x710103B2E0
void Init_0103B2E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x961DD741, Make_7100888950, Layout_71007C21E0);  // hot
}
