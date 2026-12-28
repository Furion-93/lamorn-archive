// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AC0B8");
extern u32 gLinkNone __asm__("g_71019AC07C"), gLinkThka __asm__("g_71019AC080"), gLinkComp __asm__("g_71019AC084"),
    gLinkTemp __asm__("g_71019AC088");
extern u32 gStateNone __asm__("g_71019AC08C"), gStateActv __asm__("g_71019AC090"), gStateIctv __asm__("g_71019AC094");
extern u32 gMessageNone __asm__("g_71019AC098"), gMessageActv __asm__("g_71019AC09C"),
    gMessageIctv __asm__("g_71019AC0A0"), gMessageXdel __asm__("g_71019AC0A4"), gMessageLact __asm__("g_71019AC0A8"),
    gMessageTact __asm__("g_71019AC0AC"), gMessageAcmp __asm__("g_71019AC0B0"), gMessageIcmp __asm__("g_71019AC0B4");
extern bool gRegistered __asm__("g_71019AC0C0");
void Make_710096CA60(void*) __asm__("Fn_710096CA60");
void Layout_71009D3D80(void*) __asm__("Fn_71009D3D80");

// 0x71011A2D00
void Init_011A2D00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xCC398C36, Make_710096CA60, Layout_71009D3D80);  // hot
}
