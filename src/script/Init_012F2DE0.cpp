// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8AA94"), gLinkThka __asm__("g_7101A8AA98"), gLinkComp __asm__("g_7101A8AA9C"),
    gLinkTemp __asm__("g_7101A8AAA0");
extern u32 gStateNone __asm__("g_7101A8AAA4"), gStateActv __asm__("g_7101A8AAA8"), gStateIctv __asm__("g_7101A8AAAC");
extern u32 gMessageNone __asm__("g_7101A8AAB0"), gMessageActv __asm__("g_7101A8AAB4"),
    gMessageIctv __asm__("g_7101A8AAB8"), gMessageXdel __asm__("g_7101A8AABC"), gMessageLact __asm__("g_7101A8AAC0"),
    gMessageTact __asm__("g_7101A8AAC4"), gMessageAcmp __asm__("g_7101A8AAC8"), gMessageIcmp __asm__("g_7101A8AACC");
extern bool gRegistered __asm__("g_7101A8AAD0");
void Make_710095D810(void*) __asm__("Fn_710095D810");
void Layout_71008D26E0(void*) __asm__("Fn_71008D26E0");

// 0x71012F2DE0
void Init_012F2DE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xA3AD6BB1, Make_710095D810, Layout_71008D26E0);  // hot
}
