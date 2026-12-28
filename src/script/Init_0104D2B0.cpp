// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019753B8"), gLinkThka __asm__("g_71019753BC"), gLinkComp __asm__("g_71019753C0"),
    gLinkTemp __asm__("g_71019753C4");
extern u32 gStateNone __asm__("g_71019753C8"), gStateActv __asm__("g_71019753CC"), gStateIctv __asm__("g_71019753D0");
extern u32 gMessageNone __asm__("g_71019753D4"), gMessageActv __asm__("g_71019753D8"),
    gMessageIctv __asm__("g_71019753DC"), gMessageXdel __asm__("g_71019753E0"), gMessageLact __asm__("g_71019753E4"),
    gMessageTact __asm__("g_71019753E8"), gMessageAcmp __asm__("g_71019753EC"), gMessageIcmp __asm__("g_71019753F0");
extern bool gRegistered __asm__("g_71019753F4");
void Make_710104CA30(void*) __asm__("Fn_710104CA30");
void Layout_710104CAD0(void*) __asm__("Fn_710104CAD0");

// 0x710104D2B0
void Init_0104D2B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC9AA7F0F, Make_710104CA30, Layout_710104CAD0);  // hot
}
