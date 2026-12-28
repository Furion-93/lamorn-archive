// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986EE8"), gLinkThka __asm__("g_7101986EEC"), gLinkComp __asm__("g_7101986EF0"),
    gLinkTemp __asm__("g_7101986EF4");
extern u32 gStateNone __asm__("g_7101986EF8"), gStateActv __asm__("g_7101986EFC"), gStateIctv __asm__("g_7101986F00");
extern u32 gMessageNone __asm__("g_7101986F04"), gMessageActv __asm__("g_7101986F08"),
    gMessageIctv __asm__("g_7101986F0C"), gMessageXdel __asm__("g_7101986F10"), gMessageLact __asm__("g_7101986F14"),
    gMessageTact __asm__("g_7101986F18"), gMessageAcmp __asm__("g_7101986F1C"), gMessageIcmp __asm__("g_7101986F20");
extern bool gRegistered __asm__("g_7101986F24");
void Make_71010ABE50(void*) __asm__("Fn_71010ABE50");
void Layout_71010ABEF0(void*) __asm__("Fn_71010ABEF0");

// 0x71010AC5D0
void Init_010AC5D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xBA667A7D, Make_71010ABE50, Layout_71010ABEF0);  // hot
}
