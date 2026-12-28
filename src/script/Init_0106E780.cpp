// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197699C");
extern u32 gLinkNone __asm__("g_7101976960"), gLinkThka __asm__("g_7101976964"), gLinkComp __asm__("g_7101976968"),
    gLinkTemp __asm__("g_710197696C");
extern u32 gStateNone __asm__("g_7101976970"), gStateActv __asm__("g_7101976974"), gStateIctv __asm__("g_7101976978");
extern u32 gMessageNone __asm__("g_710197697C"), gMessageActv __asm__("g_7101976980"),
    gMessageIctv __asm__("g_7101976984"), gMessageXdel __asm__("g_7101976988"), gMessageLact __asm__("g_710197698C"),
    gMessageTact __asm__("g_7101976990"), gMessageAcmp __asm__("g_7101976994"), gMessageIcmp __asm__("g_7101976998");
extern bool gRegistered __asm__("g_71019769A4");
void Make_710106DE20(void*) __asm__("Fn_710106DE20");
void Layout_710106DEC0(void*) __asm__("Fn_710106DEC0");

// 0x710106E780
void Init_0106E780() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xA8000B63, Make_710106DE20, Layout_710106DEC0);  // hot
}
