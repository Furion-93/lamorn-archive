// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974E68"), gLinkThka __asm__("g_7101974E6C"), gLinkComp __asm__("g_7101974E70"),
    gLinkTemp __asm__("g_7101974E74");
extern u32 gStateNone __asm__("g_7101974E78"), gStateActv __asm__("g_7101974E7C"), gStateIctv __asm__("g_7101974E80");
extern u32 gMessageNone __asm__("g_7101974E84"), gMessageActv __asm__("g_7101974E88"),
    gMessageIctv __asm__("g_7101974E8C"), gMessageXdel __asm__("g_7101974E90"), gMessageLact __asm__("g_7101974E94"),
    gMessageTact __asm__("g_7101974E98"), gMessageAcmp __asm__("g_7101974E9C"), gMessageIcmp __asm__("g_7101974EA0");
extern bool gRegistered __asm__("g_7101974EA4");
void Make_7101044430(void*) __asm__("Fn_7101044430");
void Layout_71010444D0(void*) __asm__("Fn_71010444D0");

// 0x7101044A70
void Init_01044A70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2801CDD2, Make_7101044430, Layout_71010444D0);  // hot
}
