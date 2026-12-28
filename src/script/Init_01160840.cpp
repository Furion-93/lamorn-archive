// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A5018"), gLinkThka __asm__("g_71019A501C"), gLinkComp __asm__("g_71019A5020"),
    gLinkTemp __asm__("g_71019A5024");
extern u32 gStateNone __asm__("g_71019A5028"), gStateActv __asm__("g_71019A502C"), gStateIctv __asm__("g_71019A5030");
extern u32 gMessageNone __asm__("g_71019A5034"), gMessageActv __asm__("g_71019A5038"),
    gMessageIctv __asm__("g_71019A503C"), gMessageXdel __asm__("g_71019A5040"), gMessageLact __asm__("g_71019A5044"),
    gMessageTact __asm__("g_71019A5048"), gMessageAcmp __asm__("g_71019A504C"), gMessageIcmp __asm__("g_71019A5050");
extern bool gRegistered __asm__("g_71019A5054");
void Make_7100B10080(void*) __asm__("Fn_7100B10080");
void Layout_7100B23D80(void*) __asm__("Fn_7100B23D80");

// 0x7101160840
void Init_01160840() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x510018F9, Make_7100B10080, Layout_7100B23D80);  // hot
}
