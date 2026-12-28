// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB6F8"), gLinkThka __asm__("g_71019AB6FC"), gLinkComp __asm__("g_71019AB700"),
    gLinkTemp __asm__("g_71019AB704");
extern u32 gStateNone __asm__("g_71019AB708"), gStateActv __asm__("g_71019AB70C"), gStateIctv __asm__("g_71019AB710");
extern u32 gMessageNone __asm__("g_71019AB714"), gMessageActv __asm__("g_71019AB718"),
    gMessageIctv __asm__("g_71019AB71C"), gMessageXdel __asm__("g_71019AB720"), gMessageLact __asm__("g_71019AB724"),
    gMessageTact __asm__("g_71019AB728"), gMessageAcmp __asm__("g_71019AB72C"), gMessageIcmp __asm__("g_71019AB730");
extern bool gRegistered __asm__("g_71019AB734");
void Make_710085E0D0(void*) __asm__("Fn_710085E0D0");
void Layout_71008BF6E0(void*) __asm__("Fn_71008BF6E0");

// 0x7101186030
void Init_01186030() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1A36F022, Make_710085E0D0, Layout_71008BF6E0);  // hot
}
