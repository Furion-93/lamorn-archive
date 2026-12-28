// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC14C"), gLinkThka __asm__("g_71019AC150"), gLinkComp __asm__("g_71019AC154"),
    gLinkTemp __asm__("g_71019AC158");
extern u32 gStateNone __asm__("g_71019AC15C"), gStateActv __asm__("g_71019AC160"), gStateIctv __asm__("g_71019AC164");
extern u32 gMessageNone __asm__("g_71019AC168"), gMessageActv __asm__("g_71019AC16C"),
    gMessageIctv __asm__("g_71019AC170"), gMessageXdel __asm__("g_71019AC174"), gMessageLact __asm__("g_71019AC178"),
    gMessageTact __asm__("g_71019AC17C"), gMessageAcmp __asm__("g_71019AC180"), gMessageIcmp __asm__("g_71019AC184");
extern bool gRegistered __asm__("g_71019AC188");
void Make_710088F810(void*) __asm__("Fn_710088F810");
void Layout_710088AA20(void*) __asm__("Fn_710088AA20");

// 0x71011A4210
void Init_011A4210() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEE7FA8B8, Make_710088F810, Layout_710088AA20);  // hot
}
