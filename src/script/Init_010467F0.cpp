// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974FA8"), gLinkThka __asm__("g_7101974FAC"), gLinkComp __asm__("g_7101974FB0"),
    gLinkTemp __asm__("g_7101974FB4");
extern u32 gStateNone __asm__("g_7101974FB8"), gStateActv __asm__("g_7101974FBC"), gStateIctv __asm__("g_7101974FC0");
extern u32 gMessageNone __asm__("g_7101974FC4"), gMessageActv __asm__("g_7101974FC8"),
    gMessageIctv __asm__("g_7101974FCC"), gMessageXdel __asm__("g_7101974FD0"), gMessageLact __asm__("g_7101974FD4"),
    gMessageTact __asm__("g_7101974FD8"), gMessageAcmp __asm__("g_7101974FDC"), gMessageIcmp __asm__("g_7101974FE0");
extern bool gRegistered __asm__("g_7101974FE4");
void Make_710071CFC0(void*) __asm__("Fn_710071CFC0");
void Layout_710061FD30(void*) __asm__("Fn_710061FD30");

// 0x71010467F0
void Init_010467F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3A2BFED5, Make_710071CFC0, Layout_710061FD30);  // hot
}
