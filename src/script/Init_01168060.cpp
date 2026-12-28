// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A8EF0");
extern u32 gLinkNone __asm__("g_71019A8EA0"), gLinkThka __asm__("g_71019A8EA4"), gLinkComp __asm__("g_71019A8EA8"),
    gLinkTemp __asm__("g_71019A8EAC");
extern u32 gStateNone __asm__("g_71019A8EB0"), gStateActv __asm__("g_71019A8EB4"), gStateIctv __asm__("g_71019A8EB8");
extern u32 gMessageNone __asm__("g_71019A8EBC"), gMessageActv __asm__("g_71019A8EC0"),
    gMessageIctv __asm__("g_71019A8EC4"), gMessageXdel __asm__("g_71019A8EC8"), gMessageLact __asm__("g_71019A8ECC"),
    gMessageTact __asm__("g_71019A8ED0"), gMessageAcmp __asm__("g_71019A8ED4"), gMessageIcmp __asm__("g_71019A8ED8");
extern bool gRegistered __asm__("g_71019A8F00");
extern TypeHashAndId g_71019A8EDC;
extern u64a4 g_71019A8EF8;
void Make_7100728250(void*) __asm__("Fn_7100728250");
void Layout_710062B420(void*) __asm__("Fn_710062B420");

// 0x7101168060
void Init_01168060() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A8EDC.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A8EF8 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x4BC219D1, Make_7100728250, Layout_710062B420);  // hot
}
