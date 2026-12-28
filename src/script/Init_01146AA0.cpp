// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999B84");
extern u32 gLinkNone __asm__("g_7101999B0C"), gLinkThka __asm__("g_7101999B10"), gLinkComp __asm__("g_7101999B14"),
    gLinkTemp __asm__("g_7101999B18");
extern u32 gStateNone __asm__("g_7101999B1C"), gStateActv __asm__("g_7101999B20"), gStateIctv __asm__("g_7101999B24");
extern u32 gMessageNone __asm__("g_7101999B28"), gMessageActv __asm__("g_7101999B2C"),
    gMessageIctv __asm__("g_7101999B30"), gMessageXdel __asm__("g_7101999B34"), gMessageLact __asm__("g_7101999B38"),
    gMessageTact __asm__("g_7101999B3C"), gMessageAcmp __asm__("g_7101999B40"), gMessageIcmp __asm__("g_7101999B44");
extern bool gRegistered __asm__("g_7101999B8C");
extern TypeHashAndId g_7101999B48, g_7101999B5C, g_7101999B70;
void Make_7101145E60(void*) __asm__("Fn_7101145E60");
void Layout_7101145F00(void*) __asm__("Fn_7101145F00");

// 0x7101146AA0
void Init_01146AA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999B48.Set(0xF1735348);
    g_7101999B5C.Set(0x8E3F9FA5);
    g_7101999B70.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x2DC4D32B, Make_7101145E60, Layout_7101145F00);  // hot
}
