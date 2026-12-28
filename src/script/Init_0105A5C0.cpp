// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975C78"), gLinkThka __asm__("g_7101975C7C"), gLinkComp __asm__("g_7101975C80"),
    gLinkTemp __asm__("g_7101975C84");
extern u32 gStateNone __asm__("g_7101975C88"), gStateActv __asm__("g_7101975C8C"), gStateIctv __asm__("g_7101975C90");
extern u32 gMessageNone __asm__("g_7101975C94"), gMessageActv __asm__("g_7101975C98"),
    gMessageIctv __asm__("g_7101975C9C"), gMessageXdel __asm__("g_7101975CA0"), gMessageLact __asm__("g_7101975CA4"),
    gMessageTact __asm__("g_7101975CA8"), gMessageAcmp __asm__("g_7101975CAC"), gMessageIcmp __asm__("g_7101975CB0");
extern bool gRegistered __asm__("g_7101975CB4");
void Make_71008AF5D0(void*) __asm__("Fn_71008AF5D0");
void Layout_71008AE330(void*) __asm__("Fn_71008AE330");

// 0x710105A5C0
void Init_0105A5C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC1919E29, Make_71008AF5D0, Layout_71008AE330);  // hot
}
