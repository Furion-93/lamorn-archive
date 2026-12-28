// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986D28"), gLinkThka __asm__("g_7101986D2C"), gLinkComp __asm__("g_7101986D30"),
    gLinkTemp __asm__("g_7101986D34");
extern u32 gStateNone __asm__("g_7101986D38"), gStateActv __asm__("g_7101986D3C"), gStateIctv __asm__("g_7101986D40");
extern u32 gMessageNone __asm__("g_7101986D44"), gMessageActv __asm__("g_7101986D48"),
    gMessageIctv __asm__("g_7101986D4C"), gMessageXdel __asm__("g_7101986D50"), gMessageLact __asm__("g_7101986D54"),
    gMessageTact __asm__("g_7101986D58"), gMessageAcmp __asm__("g_7101986D5C"), gMessageIcmp __asm__("g_7101986D60");
extern bool gRegistered __asm__("g_7101986D64");
void Make_71010A7880(void*) __asm__("Fn_71010A7880");
void Layout_71010A7920(void*) __asm__("Fn_71010A7920");

// 0x71010A8620
void Init_010A8620() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0DE3A27B, Make_71010A7880, Layout_71010A7920);  // hot
}
