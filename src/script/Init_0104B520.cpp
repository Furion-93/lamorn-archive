// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019752B8"), gLinkThka __asm__("g_71019752BC"), gLinkComp __asm__("g_71019752C0"),
    gLinkTemp __asm__("g_71019752C4");
extern u32 gStateNone __asm__("g_71019752C8"), gStateActv __asm__("g_71019752CC"), gStateIctv __asm__("g_71019752D0");
extern u32 gMessageNone __asm__("g_71019752D4"), gMessageActv __asm__("g_71019752D8"),
    gMessageIctv __asm__("g_71019752DC"), gMessageXdel __asm__("g_71019752E0"), gMessageLact __asm__("g_71019752E4"),
    gMessageTact __asm__("g_71019752E8"), gMessageAcmp __asm__("g_71019752EC"), gMessageIcmp __asm__("g_71019752F0");
extern bool gRegistered __asm__("g_71019752F4");
void Make_7100C52BD0(void*) __asm__("Fn_7100C52BD0");
void Layout_710104B0E0(void*) __asm__("fn_710104B0E0");

// 0x710104B520
void Init_0104B520() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2BFD7E9C, Make_7100C52BD0, Layout_710104B0E0);  // hot
}
