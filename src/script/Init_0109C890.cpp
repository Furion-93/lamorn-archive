// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198669C"), gLinkThka __asm__("g_71019866A0"), gLinkComp __asm__("g_71019866A4"),
    gLinkTemp __asm__("g_71019866A8");
extern u32 gStateNone __asm__("g_71019866AC"), gStateActv __asm__("g_71019866B0"), gStateIctv __asm__("g_71019866B4");
extern u32 gMessageNone __asm__("g_71019866B8"), gMessageActv __asm__("g_71019866BC"),
    gMessageIctv __asm__("g_71019866C0"), gMessageXdel __asm__("g_71019866C4"), gMessageLact __asm__("g_71019866C8"),
    gMessageTact __asm__("g_71019866CC"), gMessageAcmp __asm__("g_71019866D0"), gMessageIcmp __asm__("g_71019866D4");
extern bool gRegistered __asm__("g_71019866D8");
void Make_7100C62A60(void*) __asm__("Fn_7100C62A60");
void Layout_710109C2C0(void*) __asm__("fn_710109C2C0");

// 0x710109C890
void Init_0109C890() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x30749A47, Make_7100C62A60, Layout_710109C2C0);  // hot
}
