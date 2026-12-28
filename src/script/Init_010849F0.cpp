// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979140"), gLinkThka __asm__("g_7101979144"), gLinkComp __asm__("g_7101979148"),
    gLinkTemp __asm__("g_710197914C");
extern u32 gStateNone __asm__("g_7101979150"), gStateActv __asm__("g_7101979154"), gStateIctv __asm__("g_7101979158");
extern u32 gMessageNone __asm__("g_710197915C"), gMessageActv __asm__("g_7101979160"),
    gMessageIctv __asm__("g_7101979164"), gMessageXdel __asm__("g_7101979168"), gMessageLact __asm__("g_710197916C"),
    gMessageTact __asm__("g_7101979170"), gMessageAcmp __asm__("g_7101979174"), gMessageIcmp __asm__("g_7101979178");
extern bool gRegistered __asm__("g_710197917C");
void Make_7100C5AD90(void*) __asm__("Fn_7100C5AD90");
void Layout_7101084420(void*) __asm__("fn_7101084420");

// 0x71010849F0
void Init_010849F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7E6BDF09, Make_7100C5AD90, Layout_7101084420);  // hot
}
