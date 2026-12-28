// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AA04");
extern u32 gLinkNone __asm__("g_7101A8A9C8"), gLinkThka __asm__("g_7101A8A9CC"), gLinkComp __asm__("g_7101A8A9D0"),
    gLinkTemp __asm__("g_7101A8A9D4");
extern u32 gStateNone __asm__("g_7101A8A9D8"), gStateActv __asm__("g_7101A8A9DC"), gStateIctv __asm__("g_7101A8A9E0");
extern u32 gMessageNone __asm__("g_7101A8A9E4"), gMessageActv __asm__("g_7101A8A9E8"),
    gMessageIctv __asm__("g_7101A8A9EC"), gMessageXdel __asm__("g_7101A8A9F0"), gMessageLact __asm__("g_7101A8A9F4"),
    gMessageTact __asm__("g_7101A8A9F8"), gMessageAcmp __asm__("g_7101A8A9FC"), gMessageIcmp __asm__("g_7101A8AA00");
extern bool gRegistered __asm__("g_7101A8AA50");
extern u64a4 g_7101A8AA0C;
extern TypeHashAndId g_7101A8AA14, g_7101A8AA28, g_7101A8AA3C;
void Make_7100D071F0(void*) __asm__("Fn_7100D071F0");
void Layout_7100D072F0(void*) __asm__("fn_7100D072F0");

// 0x71012F1930
void Init_012F1930() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AA0C = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AA14.SetIdFirst(0xF1735348);
    g_7101A8AA28.Set(0x8E3F9FA5);
    g_7101A8AA3C.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x021035FA, Make_7100D071F0, Layout_7100D072F0);  // hot
}
