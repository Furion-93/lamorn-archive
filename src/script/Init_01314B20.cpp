// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A9660C"), gLinkThka __asm__("g_7101A96610"), gLinkComp __asm__("g_7101A96614"),
    gLinkTemp __asm__("g_7101A96618");
extern u32 gStateNone __asm__("g_7101A9661C"), gStateActv __asm__("g_7101A96620"), gStateIctv __asm__("g_7101A96624");
extern u32 gMessageNone __asm__("g_7101A96628"), gMessageActv __asm__("g_7101A9662C"),
    gMessageIctv __asm__("g_7101A96630"), gMessageXdel __asm__("g_7101A96634"), gMessageLact __asm__("g_7101A96638"),
    gMessageTact __asm__("g_7101A9663C"), gMessageAcmp __asm__("g_7101A96640"), gMessageIcmp __asm__("g_7101A96644");
extern bool gRegistered __asm__("g_7101A96648");
void Make_71013144A0(void*) __asm__("Fn_71013144A0");
void Layout_7101314540(void*) __asm__("Fn_7101314540");

// 0x7101314B20
void Init_01314B20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x73410024, Make_71013144A0, Layout_7101314540);  // hot
}
