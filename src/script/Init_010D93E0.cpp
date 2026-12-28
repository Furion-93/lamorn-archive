// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989D60");
extern u32 gLinkNone __asm__("g_7101989D24"), gLinkThka __asm__("g_7101989D28"), gLinkComp __asm__("g_7101989D2C"),
    gLinkTemp __asm__("g_7101989D30");
extern u32 gStateNone __asm__("g_7101989D34"), gStateActv __asm__("g_7101989D38"), gStateIctv __asm__("g_7101989D3C");
extern u32 gMessageNone __asm__("g_7101989D40"), gMessageActv __asm__("g_7101989D44"),
    gMessageIctv __asm__("g_7101989D48"), gMessageXdel __asm__("g_7101989D4C"), gMessageLact __asm__("g_7101989D50"),
    gMessageTact __asm__("g_7101989D54"), gMessageAcmp __asm__("g_7101989D58"), gMessageIcmp __asm__("g_7101989D5C");
extern bool gRegistered __asm__("g_7101989D70");
extern u64a4 g_7101989D68;
void Make_7100598880(void*) __asm__("Fn_7100598880");
void Layout_7100706770(void*) __asm__("Fn_7100706770");

// 0x71010D93E0
void Init_010D93E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989D68 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x4053B041, Make_7100598880, Layout_7100706770);  // hot
}
