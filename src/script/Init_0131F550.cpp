// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98B10");
extern u32 gLinkNone __asm__("g_7101A98A84"), gLinkThka __asm__("g_7101A98A88"), gLinkComp __asm__("g_7101A98A8C"),
    gLinkTemp __asm__("g_7101A98A90");
extern u32 gStateNone __asm__("g_7101A98A94"), gStateActv __asm__("g_7101A98A98"), gStateIctv __asm__("g_7101A98A9C");
extern u32 gMessageNone __asm__("g_7101A98AA0"), gMessageActv __asm__("g_7101A98AA4"),
    gMessageIctv __asm__("g_7101A98AA8"), gMessageXdel __asm__("g_7101A98AAC"), gMessageLact __asm__("g_7101A98AB0"),
    gMessageTact __asm__("g_7101A98AB4"), gMessageAcmp __asm__("g_7101A98AB8"), gMessageIcmp __asm__("g_7101A98ABC");
extern bool gRegistered __asm__("g_7101A98B18");
extern TypeHashAndId g_7101A98AC0, g_7101A98AD4, g_7101A98AE8, g_7101A98AFC;
void Make_71009953E0(void*) __asm__("Fn_71009953E0");
void Layout_710091A5B0(void*) __asm__("Fn_710091A5B0");

// 0x710131F550
void Init_0131F550() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98AC0.Set(0xF1735348);
    g_7101A98AD4.Set(0x8E3F9FA5);
    g_7101A98AE8.Set(0x12D934F4);
    g_7101A98AFC.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xE1E4B304, Make_71009953E0, Layout_710091A5B0);  // hot
}
