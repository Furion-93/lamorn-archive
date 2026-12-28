// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A71EA4");
extern u32 gLinkNone __asm__("g_7101A71E68"), gLinkThka __asm__("g_7101A71E6C"), gLinkComp __asm__("g_7101A71E70"),
    gLinkTemp __asm__("g_7101A71E74");
extern u32 gStateNone __asm__("g_7101A71E78"), gStateActv __asm__("g_7101A71E7C"), gStateIctv __asm__("g_7101A71E80");
extern u32 gMessageNone __asm__("g_7101A71E84"), gMessageActv __asm__("g_7101A71E88"),
    gMessageIctv __asm__("g_7101A71E8C"), gMessageXdel __asm__("g_7101A71E90"), gMessageLact __asm__("g_7101A71E94"),
    gMessageTact __asm__("g_7101A71E98"), gMessageAcmp __asm__("g_7101A71E9C"), gMessageIcmp __asm__("g_7101A71EA0");
extern bool gRegistered __asm__("g_7101A71EAC");
void Make_71008F6CE0(void*) __asm__("Fn_71008F6CE0");
void Layout_710093BC90(void*) __asm__("Fn_710093BC90");

// 0x71012B60D0
void Init_012B60D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x0A288DBE, Make_71008F6CE0, Layout_710093BC90);  // hot
}
