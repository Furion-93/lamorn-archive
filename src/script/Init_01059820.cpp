// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975BF8"), gLinkThka __asm__("g_7101975BFC"), gLinkComp __asm__("g_7101975C00"),
    gLinkTemp __asm__("g_7101975C04");
extern u32 gStateNone __asm__("g_7101975C08"), gStateActv __asm__("g_7101975C0C"), gStateIctv __asm__("g_7101975C10");
extern u32 gMessageNone __asm__("g_7101975C14"), gMessageActv __asm__("g_7101975C18"),
    gMessageIctv __asm__("g_7101975C1C"), gMessageXdel __asm__("g_7101975C20"), gMessageLact __asm__("g_7101975C24"),
    gMessageTact __asm__("g_7101975C28"), gMessageAcmp __asm__("g_7101975C2C"), gMessageIcmp __asm__("g_7101975C30");
extern bool gRegistered __asm__("g_7101975C34");
void Make_7100884AC0(void*) __asm__("Fn_7100884AC0");
void Layout_71007B45E0(void*) __asm__("Fn_71007B45E0");

// 0x7101059820
void Init_01059820() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0A78C2DD, Make_7100884AC0, Layout_71007B45E0);  // hot
}
