// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101995350"), gLinkThka __asm__("g_7101995354"), gLinkComp __asm__("g_7101995358"),
    gLinkTemp __asm__("g_710199535C");
extern u32 gStateNone __asm__("g_7101995360"), gStateActv __asm__("g_7101995364"), gStateIctv __asm__("g_7101995368");
extern u32 gMessageNone __asm__("g_710199536C"), gMessageActv __asm__("g_7101995370"),
    gMessageIctv __asm__("g_7101995374"), gMessageXdel __asm__("g_7101995378"), gMessageLact __asm__("g_710199537C"),
    gMessageTact __asm__("g_7101995380"), gMessageAcmp __asm__("g_7101995384"), gMessageIcmp __asm__("g_7101995388");
extern bool gRegistered __asm__("g_7101996FB0");
extern u32 g_710199538C;
void Make_71007AB580(void*) __asm__("Fn_71007AB580");
void Layout_71006DA290(void*) __asm__("Fn_71006DA290");

// 0x710112B960
void Init_0112B960() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710199538C = 0;
    gRegistered = RegisterType(0x6D6D68FC, Make_71007AB580, Layout_71006DA290);  // hot
}
