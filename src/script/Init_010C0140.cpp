// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019876E8"), gLinkThka __asm__("g_71019876EC"), gLinkComp __asm__("g_71019876F0"),
    gLinkTemp __asm__("g_71019876F4");
extern u32 gStateNone __asm__("g_71019876F8"), gStateActv __asm__("g_71019876FC"), gStateIctv __asm__("g_7101987700");
extern u32 gMessageNone __asm__("g_7101987704"), gMessageActv __asm__("g_7101987708"),
    gMessageIctv __asm__("g_710198770C"), gMessageXdel __asm__("g_7101987710"), gMessageLact __asm__("g_7101987714"),
    gMessageTact __asm__("g_7101987718"), gMessageAcmp __asm__("g_710198771C"), gMessageIcmp __asm__("g_7101987720");
extern bool gRegistered __asm__("g_7101987724");
void Make_71010BF600(void*) __asm__("Fn_71010BF600");
void Layout_71010BF6A0(void*) __asm__("Fn_71010BF6A0");

// 0x71010C0140
void Init_010C0140() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x26D83772, Make_71010BF600, Layout_71010BF6A0);  // hot
}
