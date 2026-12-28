// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974B6C"), gLinkThka __asm__("g_7101974B70"), gLinkComp __asm__("g_7101974B74"),
    gLinkTemp __asm__("g_7101974B78");
extern u32 gStateNone __asm__("g_7101974B7C"), gStateActv __asm__("g_7101974B80"), gStateIctv __asm__("g_7101974B84");
extern u32 gMessageNone __asm__("g_7101974B88"), gMessageActv __asm__("g_7101974B8C"),
    gMessageIctv __asm__("g_7101974B90"), gMessageXdel __asm__("g_7101974B94"), gMessageLact __asm__("g_7101974B98"),
    gMessageTact __asm__("g_7101974B9C"), gMessageAcmp __asm__("g_7101974BA0"), gMessageIcmp __asm__("g_7101974BA4");
extern bool gRegistered __asm__("g_7101974BA8");
void Make_710103F6B0(void*) __asm__("Fn_710103F6B0");
void Layout_710103F750(void*) __asm__("Fn_710103F750");

// 0x710103FD60
void Init_0103FD60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFF642290, Make_710103F6B0, Layout_710103F750);  // hot
}
