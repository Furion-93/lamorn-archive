// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987128"), gLinkThka __asm__("g_710198712C"), gLinkComp __asm__("g_7101987130"),
    gLinkTemp __asm__("g_7101987134");
extern u32 gStateNone __asm__("g_7101987138"), gStateActv __asm__("g_710198713C"), gStateIctv __asm__("g_7101987140");
extern u32 gMessageNone __asm__("g_7101987144"), gMessageActv __asm__("g_7101987148"),
    gMessageIctv __asm__("g_710198714C"), gMessageXdel __asm__("g_7101987150"), gMessageLact __asm__("g_7101987154"),
    gMessageTact __asm__("g_7101987158"), gMessageAcmp __asm__("g_710198715C"), gMessageIcmp __asm__("g_7101987160");
extern bool gRegistered __asm__("g_7101987164");
void Make_71010B16A0(void*) __asm__("Fn_71010B16A0");
void Layout_71010B1740(void*) __asm__("Fn_71010B1740");

// 0x71010B20A0
void Init_010B20A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD59638AF, Make_71010B16A0, Layout_71010B1740);  // hot
}
