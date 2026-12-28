// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986718");
extern u32 gLinkNone __asm__("g_71019866DC"), gLinkThka __asm__("g_71019866E0"), gLinkComp __asm__("g_71019866E4"),
    gLinkTemp __asm__("g_71019866E8");
extern u32 gStateNone __asm__("g_71019866EC"), gStateActv __asm__("g_71019866F0"), gStateIctv __asm__("g_71019866F4");
extern u32 gMessageNone __asm__("g_71019866F8"), gMessageActv __asm__("g_71019866FC"),
    gMessageIctv __asm__("g_7101986700"), gMessageXdel __asm__("g_7101986704"), gMessageLact __asm__("g_7101986708"),
    gMessageTact __asm__("g_710198670C"), gMessageAcmp __asm__("g_7101986710"), gMessageIcmp __asm__("g_7101986714");
extern bool gRegistered __asm__("g_7101986728");
extern u64a4 g_7101986720;
void Make_71008DB990(void*) __asm__("Fn_71008DB990");
void Layout_7100802B60(void*) __asm__("Fn_7100802B60");

// 0x710109CE30
void Init_0109CE30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101986720 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x334477AB, Make_71008DB990, Layout_7100802B60);  // hot
}
