// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198672C"), gLinkThka __asm__("g_7101986730"), gLinkComp __asm__("g_7101986734"),
    gLinkTemp __asm__("g_7101986738");
extern u32 gStateNone __asm__("g_710198673C"), gStateActv __asm__("g_7101986740"), gStateIctv __asm__("g_7101986744");
extern u32 gMessageNone __asm__("g_7101986748"), gMessageActv __asm__("g_710198674C"),
    gMessageIctv __asm__("g_7101986750"), gMessageXdel __asm__("g_7101986754"), gMessageLact __asm__("g_7101986758"),
    gMessageTact __asm__("g_710198675C"), gMessageAcmp __asm__("g_7101986760"), gMessageIcmp __asm__("g_7101986764");
extern bool gRegistered __asm__("g_7101986768");
void Make_7100C630B0(void*) __asm__("Fn_7100C630B0");
void Layout_710109CFE0(void*) __asm__("fn_710109CFE0");

// 0x710109D660
void Init_0109D660() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x974D5D66, Make_7100C630B0, Layout_710109CFE0);  // hot
}
