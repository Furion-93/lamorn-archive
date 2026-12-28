// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A82EA0"), gLinkThka __asm__("g_7101A82EA4"), gLinkComp __asm__("g_7101A82EA8"),
    gLinkTemp __asm__("g_7101A82EAC");
extern u32 gStateNone __asm__("g_7101A82EB0"), gStateActv __asm__("g_7101A82EB4"), gStateIctv __asm__("g_7101A82EB8");
extern u32 gMessageNone __asm__("g_7101A82EBC"), gMessageActv __asm__("g_7101A82EC0"),
    gMessageIctv __asm__("g_7101A82EC4"), gMessageXdel __asm__("g_7101A82EC8"), gMessageLact __asm__("g_7101A82ECC"),
    gMessageTact __asm__("g_7101A82ED0"), gMessageAcmp __asm__("g_7101A82ED4"), gMessageIcmp __asm__("g_7101A82ED8");
extern bool gRegistered __asm__("g_7101A82EDC");
void Make_7100A10980(void*) __asm__("Fn_7100A10980");
void Layout_7100991320(void*) __asm__("Fn_7100991320");

// 0x71012DD100
void Init_012DD100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xB2278DDB, Make_7100A10980, Layout_7100991320);  // hot
}
