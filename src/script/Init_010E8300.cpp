// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DDC4"), gLinkThka __asm__("g_710198DDC8"), gLinkComp __asm__("g_710198DDCC"),
    gLinkTemp __asm__("g_710198DDD0");
extern u32 gStateNone __asm__("g_710198DDD4"), gStateActv __asm__("g_710198DDD8"), gStateIctv __asm__("g_710198DDDC");
extern u32 gMessageNone __asm__("g_710198DDE0"), gMessageActv __asm__("g_710198DDE4"),
    gMessageIctv __asm__("g_710198DDE8"), gMessageXdel __asm__("g_710198DDEC"), gMessageLact __asm__("g_710198DDF0"),
    gMessageTact __asm__("g_710198DDF4"), gMessageAcmp __asm__("g_710198DDF8"), gMessageIcmp __asm__("g_710198DDFC");
extern bool gRegistered __asm__("g_710198DE00");
void Make_710072BC20(void*) __asm__("Fn_710072BC20");
void Layout_710077E820(void*) __asm__("Fn_710077E820");

// 0x71010E8300
void Init_010E8300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2D75771C, Make_710072BC20, Layout_710077E820);  // hot
}
