// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101999124"), gLinkThka __asm__("g_7101999128"), gLinkComp __asm__("g_710199912C"),
    gLinkTemp __asm__("g_7101999130");
extern u32 gStateNone __asm__("g_7101999134"), gStateActv __asm__("g_7101999138"), gStateIctv __asm__("g_710199913C");
extern u32 gMessageNone __asm__("g_7101999140"), gMessageActv __asm__("g_7101999144"),
    gMessageIctv __asm__("g_7101999148"), gMessageXdel __asm__("g_710199914C"), gMessageLact __asm__("g_7101999150"),
    gMessageTact __asm__("g_7101999154"), gMessageAcmp __asm__("g_7101999158"), gMessageIcmp __asm__("g_710199915C");
extern bool gRegistered __asm__("g_7101999160");
void Make_71008CA050(void*) __asm__("Fn_71008CA050");
void Layout_71007F6E60(void*) __asm__("Fn_71007F6E60");

// 0x7101134910
void Init_01134910() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7C4610CC, Make_71008CA050, Layout_71007F6E60);  // hot
}
