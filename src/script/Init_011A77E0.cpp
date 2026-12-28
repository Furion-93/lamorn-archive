// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC30C"), gLinkThka __asm__("g_71019AC310"), gLinkComp __asm__("g_71019AC314"),
    gLinkTemp __asm__("g_71019AC318");
extern u32 gStateNone __asm__("g_71019AC31C"), gStateActv __asm__("g_71019AC320"), gStateIctv __asm__("g_71019AC324");
extern u32 gMessageNone __asm__("g_71019AC328"), gMessageActv __asm__("g_71019AC32C"),
    gMessageIctv __asm__("g_71019AC330"), gMessageXdel __asm__("g_71019AC334"), gMessageLact __asm__("g_71019AC338"),
    gMessageTact __asm__("g_71019AC33C"), gMessageAcmp __asm__("g_71019AC340"), gMessageIcmp __asm__("g_71019AC344");
extern bool gRegistered __asm__("g_71019AC348");
void Make_7100C966C0(void*) __asm__("Fn_7100C966C0");
void Layout_7100C967F0(void*) __asm__("_Z18MeasurePropsC967F0R12CInputStream");

// 0x71011A77E0
void Init_011A77E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC77399E9, Make_7100C966C0, Layout_7100C967F0);  // hot
}
