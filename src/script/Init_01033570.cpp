// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019742F0"), gLinkThka __asm__("g_71019742F4"), gLinkComp __asm__("g_71019742F8"),
    gLinkTemp __asm__("g_71019742FC");
extern u32 gStateNone __asm__("g_7101974300"), gStateActv __asm__("g_7101974304"), gStateIctv __asm__("g_7101974308");
extern u32 gMessageNone __asm__("g_710197430C"), gMessageActv __asm__("g_7101974310"),
    gMessageIctv __asm__("g_7101974314"), gMessageXdel __asm__("g_7101974318"), gMessageLact __asm__("g_710197431C"),
    gMessageTact __asm__("g_7101974320"), gMessageAcmp __asm__("g_7101974324"), gMessageIcmp __asm__("g_7101974328");
extern bool gRegistered __asm__("g_710197432C");
void Make_7101032F60(void*) __asm__("Fn_7101032F60");
void Layout_7101033000(void*) __asm__("Fn_7101033000");

// 0x7101033570
void Init_01033570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x6AFE5850, Make_7101032F60, Layout_7101033000);  // hot
}
