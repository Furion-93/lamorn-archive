// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019846F8"), gLinkThka __asm__("g_71019846FC"), gLinkComp __asm__("g_7101984700"),
    gLinkTemp __asm__("g_7101984704");
extern u32 gStateNone __asm__("g_7101984708"), gStateActv __asm__("g_710198470C"), gStateIctv __asm__("g_7101984710");
extern u32 gMessageNone __asm__("g_7101984714"), gMessageActv __asm__("g_7101984718"),
    gMessageIctv __asm__("g_710198471C"), gMessageXdel __asm__("g_7101984720"), gMessageLact __asm__("g_7101984724"),
    gMessageTact __asm__("g_7101984728"), gMessageAcmp __asm__("g_710198472C"), gMessageIcmp __asm__("g_7101984730");
extern bool gRegistered __asm__("g_7101984734");
void Make_7100C61690(void*) __asm__("Fn_7100C61690");
void Layout_7100C61790(void*) __asm__("fn_7100C61790");

// 0x7101097A30
void Init_01097A30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9C71BB96, Make_7100C61690, Layout_7100C61790);  // hot
}
