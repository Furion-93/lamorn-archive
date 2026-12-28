// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986FE8"), gLinkThka __asm__("g_7101986FEC"), gLinkComp __asm__("g_7101986FF0"),
    gLinkTemp __asm__("g_7101986FF4");
extern u32 gStateNone __asm__("g_7101986FF8"), gStateActv __asm__("g_7101986FFC"), gStateIctv __asm__("g_7101987000");
extern u32 gMessageNone __asm__("g_7101987004"), gMessageActv __asm__("g_7101987008"),
    gMessageIctv __asm__("g_710198700C"), gMessageXdel __asm__("g_7101987010"), gMessageLact __asm__("g_7101987014"),
    gMessageTact __asm__("g_7101987018"), gMessageAcmp __asm__("g_710198701C"), gMessageIcmp __asm__("g_7101987020");
extern bool gRegistered __asm__("g_7101987024");
void Make_71009DC600(void*) __asm__("Fn_71009DC600");
void Layout_7100A4CD20(void*) __asm__("Fn_7100A4CD20");

// 0x71010AEFA0
void Init_010AEFA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD733EF08, Make_71009DC600, Layout_7100A4CD20);  // hot
}
