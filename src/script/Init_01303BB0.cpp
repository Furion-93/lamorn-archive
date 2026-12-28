// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8EB24"), gLinkThka __asm__("g_7101A8EB28"), gLinkComp __asm__("g_7101A8EB2C"),
    gLinkTemp __asm__("g_7101A8EB30");
extern u32 gStateNone __asm__("g_7101A8EB34"), gStateActv __asm__("g_7101A8EB38"), gStateIctv __asm__("g_7101A8EB3C");
extern u32 gMessageNone __asm__("g_7101A8EB40"), gMessageActv __asm__("g_7101A8EB44"),
    gMessageIctv __asm__("g_7101A8EB48"), gMessageXdel __asm__("g_7101A8EB4C"), gMessageLact __asm__("g_7101A8EB50"),
    gMessageTact __asm__("g_7101A8EB54"), gMessageAcmp __asm__("g_7101A8EB58"), gMessageIcmp __asm__("g_7101A8EB5C");
extern bool gRegistered __asm__("g_7101A8EB60");
void Make_71009F9960(void*) __asm__("Fn_71009F9960");
void Layout_71009FD820(void*) __asm__("Fn_71009FD820");

// 0x7101303BB0
void Init_01303BB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x52A08827, Make_71009F9960, Layout_71009FD820);  // hot
}
