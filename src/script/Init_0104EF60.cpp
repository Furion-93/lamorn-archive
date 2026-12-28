// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019754B8"), gLinkThka __asm__("g_71019754BC"), gLinkComp __asm__("g_71019754C0"),
    gLinkTemp __asm__("g_71019754C4");
extern u32 gStateNone __asm__("g_71019754C8"), gStateActv __asm__("g_71019754CC"), gStateIctv __asm__("g_71019754D0");
extern u32 gMessageNone __asm__("g_71019754D4"), gMessageActv __asm__("g_71019754D8"),
    gMessageIctv __asm__("g_71019754DC"), gMessageXdel __asm__("g_71019754E0"), gMessageLact __asm__("g_71019754E4"),
    gMessageTact __asm__("g_71019754E8"), gMessageAcmp __asm__("g_71019754EC"), gMessageIcmp __asm__("g_71019754F0");
extern bool gRegistered __asm__("g_71019754F4");
void Make_710086A310(void*) __asm__("Fn_710086A310");
void Layout_710079DC30(void*) __asm__("Fn_710079DC30");

// 0x710104EF60
void Init_0104EF60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2342D564, Make_710086A310, Layout_710079DC30);  // hot
}
