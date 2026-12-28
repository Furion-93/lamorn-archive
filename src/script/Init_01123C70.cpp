// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198FACC"), gLinkThka __asm__("g_710198FAD0"), gLinkComp __asm__("g_710198FAD4"),
    gLinkTemp __asm__("g_710198FAD8");
extern u32 gStateNone __asm__("g_710198FADC"), gStateActv __asm__("g_710198FAE0"), gStateIctv __asm__("g_710198FAE4");
extern u32 gMessageNone __asm__("g_710198FAE8"), gMessageActv __asm__("g_710198FAEC"),
    gMessageIctv __asm__("g_710198FAF0"), gMessageXdel __asm__("g_710198FAF4"), gMessageLact __asm__("g_710198FAF8"),
    gMessageTact __asm__("g_710198FAFC"), gMessageAcmp __asm__("g_710198FB00"), gMessageIcmp __asm__("g_710198FB04");
extern bool gRegistered __asm__("g_710198FB08");
void Make_7100C79CA0(void*) __asm__("Fn_7100C79CA0");
void Layout_71011235B0(void*) __asm__("fn_71011235B0");

// 0x7101123C70
void Init_01123C70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x464BEEC0, Make_7100C79CA0, Layout_71011235B0);  // hot
}
