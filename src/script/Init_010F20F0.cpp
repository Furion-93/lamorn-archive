// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198E140"), gLinkThka __asm__("g_710198E144"), gLinkComp __asm__("g_710198E148"),
    gLinkTemp __asm__("g_710198E14C");
extern u32 gStateNone __asm__("g_710198E150"), gStateActv __asm__("g_710198E154"), gStateIctv __asm__("g_710198E158");
extern u32 gMessageNone __asm__("g_710198E15C"), gMessageActv __asm__("g_710198E160"),
    gMessageIctv __asm__("g_710198E164"), gMessageXdel __asm__("g_710198E168"), gMessageLact __asm__("g_710198E16C"),
    gMessageTact __asm__("g_710198E170"), gMessageAcmp __asm__("g_710198E174"), gMessageIcmp __asm__("g_710198E178");
extern bool gRegistered __asm__("g_710198E17C");
void Make_71010F16C0(void*) __asm__("Fn_71010F16C0");
void Layout_71010F1760(void*) __asm__("Fn_71010F1760");

// 0x71010F20F0
void Init_010F20F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB0CCF480, Make_71010F16C0, Layout_71010F1760);  // hot
}
