// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986640");
extern u32 gLinkNone __asm__("g_71019865C8"), gLinkThka __asm__("g_71019865CC"), gLinkComp __asm__("g_71019865D0"),
    gLinkTemp __asm__("g_71019865D4");
extern u32 gStateNone __asm__("g_71019865D8"), gStateActv __asm__("g_71019865DC"), gStateIctv __asm__("g_71019865E0");
extern u32 gMessageNone __asm__("g_71019865E4"), gMessageActv __asm__("g_71019865E8"),
    gMessageIctv __asm__("g_71019865EC"), gMessageXdel __asm__("g_71019865F0"), gMessageLact __asm__("g_71019865F4"),
    gMessageTact __asm__("g_71019865F8"), gMessageAcmp __asm__("g_71019865FC"), gMessageIcmp __asm__("g_7101986600");
extern bool gRegistered __asm__("g_7101986648");
extern TypeHashAndId g_7101986604, g_7101986618, g_710198662C;
void Make_7100A59350(void*) __asm__("Fn_7100A59350");
void Layout_71009F3030(void*) __asm__("Fn_71009F3030");

// 0x710109BAE0
void Init_0109BAE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101986604.Set(0xF1735348);
    g_7101986618.Set(0x8E3F9FA5);
    g_710198662C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x7878CE6B, Make_7100A59350, Layout_71009F3030);  // hot
}
