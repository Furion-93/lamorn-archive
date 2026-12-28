// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101979248"), gLinkThka __asm__("g_710197924C"), gLinkComp __asm__("g_7101979250"),
    gLinkTemp __asm__("g_7101979254");
extern u32 gStateNone __asm__("g_7101979258"), gStateActv __asm__("g_710197925C"), gStateIctv __asm__("g_7101979260");
extern u32 gMessageNone __asm__("g_7101979264"), gMessageActv __asm__("g_7101979268"),
    gMessageIctv __asm__("g_710197926C"), gMessageXdel __asm__("g_7101979270"), gMessageLact __asm__("g_7101979274"),
    gMessageTact __asm__("g_7101979278"), gMessageAcmp __asm__("g_710197927C"), gMessageIcmp __asm__("g_7101979280");
extern bool gRegistered __asm__("g_7101979284");
void Make_7100C5BEE0(void*) __asm__("_Z10InitC5BEE0P9ObjC5BEE0");
void Layout_7100C5C040(void*) __asm__("_Z18MeasurePropsC5C040R12CInputStream");

// 0x7101088DC0
void Init_01088DC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4BEBC4B7, Make_7100C5BEE0, Layout_7100C5C040);  // hot
}
