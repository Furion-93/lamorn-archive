// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974FE8"), gLinkThka __asm__("g_7101974FEC"), gLinkComp __asm__("g_7101974FF0"),
    gLinkTemp __asm__("g_7101974FF4");
extern u32 gStateNone __asm__("g_7101974FF8"), gStateActv __asm__("g_7101974FFC"), gStateIctv __asm__("g_7101975000");
extern u32 gMessageNone __asm__("g_7101975004"), gMessageActv __asm__("g_7101975008"),
    gMessageIctv __asm__("g_710197500C"), gMessageXdel __asm__("g_7101975010"), gMessageLact __asm__("g_7101975014"),
    gMessageTact __asm__("g_7101975018"), gMessageAcmp __asm__("g_710197501C"), gMessageIcmp __asm__("g_7101975020");
extern bool gRegistered __asm__("g_7101975024");
void Make_7100C52420(void*) __asm__("Fn_7100C52420");
void Layout_7101046980(void*) __asm__("fn_7101046980");

// 0x7101046E60
void Init_01046E60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x74AFF3FE, Make_7100C52420, Layout_7101046980);  // hot
}
