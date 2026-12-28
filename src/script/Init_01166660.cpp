// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A8E00");
extern u32 gLinkNone __asm__("g_71019A8DC4"), gLinkThka __asm__("g_71019A8DC8"), gLinkComp __asm__("g_71019A8DCC"),
    gLinkTemp __asm__("g_71019A8DD0");
extern u32 gStateNone __asm__("g_71019A8DD4"), gStateActv __asm__("g_71019A8DD8"), gStateIctv __asm__("g_71019A8DDC");
extern u32 gMessageNone __asm__("g_71019A8DE0"), gMessageActv __asm__("g_71019A8DE4"),
    gMessageIctv __asm__("g_71019A8DE8"), gMessageXdel __asm__("g_71019A8DEC"), gMessageLact __asm__("g_71019A8DF0"),
    gMessageTact __asm__("g_71019A8DF4"), gMessageAcmp __asm__("g_71019A8DF8"), gMessageIcmp __asm__("g_71019A8DFC");
extern bool gRegistered __asm__("g_71019A8E08");
void Make_7100B2C450(void*) __asm__("Fn_7100B2C450");
void Layout_7100B056B0(void*) __asm__("Fn_7100B056B0");

// 0x7101166660
void Init_01166660() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xBE07F987, Make_7100B2C450, Layout_7100B056B0);  // hot
}
