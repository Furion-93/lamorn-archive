// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8301C");
extern u32 gLinkNone __asm__("g_7101A82FE0"), gLinkThka __asm__("g_7101A82FE4"), gLinkComp __asm__("g_7101A82FE8"),
    gLinkTemp __asm__("g_7101A82FEC");
extern u32 gStateNone __asm__("g_7101A82FF0"), gStateActv __asm__("g_7101A82FF4"), gStateIctv __asm__("g_7101A82FF8");
extern u32 gMessageNone __asm__("g_7101A82FFC"), gMessageActv __asm__("g_7101A83000"),
    gMessageIctv __asm__("g_7101A83004"), gMessageXdel __asm__("g_7101A83008"), gMessageLact __asm__("g_7101A8300C"),
    gMessageTact __asm__("g_7101A83010"), gMessageAcmp __asm__("g_7101A83014"), gMessageIcmp __asm__("g_7101A83018");
extern bool gRegistered __asm__("g_7101A83024");
void Make_71008DB6F0(void*) __asm__("Fn_71008DB6F0");
void Layout_71007FADE0(void*) __asm__("Fn_71007FADE0");

// 0x71012DF290
void Init_012DF290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xEE380075, Make_71008DB6F0, Layout_71007FADE0);  // hot
}
