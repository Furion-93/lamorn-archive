// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A6A8"), gLinkThka __asm__("g_7101A8A6AC"), gLinkComp __asm__("g_7101A8A6B0"),
    gLinkTemp __asm__("g_7101A8A6B4");
extern u32 gStateNone __asm__("g_7101A8A6B8"), gStateActv __asm__("g_7101A8A6BC"), gStateIctv __asm__("g_7101A8A6C0");
extern u32 gMessageNone __asm__("g_7101A8A6C4"), gMessageActv __asm__("g_7101A8A6C8"),
    gMessageIctv __asm__("g_7101A8A6CC"), gMessageXdel __asm__("g_7101A8A6D0"), gMessageLact __asm__("g_7101A8A6D4"),
    gMessageTact __asm__("g_7101A8A6D8"), gMessageAcmp __asm__("g_7101A8A6DC"), gMessageIcmp __asm__("g_7101A8A6E0");
extern bool gRegistered __asm__("g_7101A8A6E4");
void Make_7100926660(void*) __asm__("Fn_7100926660");
void Layout_710086A230(void*) __asm__("Fn_710086A230");

// 0x71012EC2E0
void Init_012EC2E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBE24779E, Make_7100926660, Layout_710086A230);  // hot
}
