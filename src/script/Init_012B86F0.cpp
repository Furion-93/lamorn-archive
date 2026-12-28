// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A71EEC");
extern u32 gLinkNone __asm__("g_7101A71EB0"), gLinkThka __asm__("g_7101A71EB4"), gLinkComp __asm__("g_7101A71EB8"),
    gLinkTemp __asm__("g_7101A71EBC");
extern u32 gStateNone __asm__("g_7101A71EC0"), gStateActv __asm__("g_7101A71EC4"), gStateIctv __asm__("g_7101A71EC8");
extern u32 gMessageNone __asm__("g_7101A71ECC"), gMessageActv __asm__("g_7101A71ED0"),
    gMessageIctv __asm__("g_7101A71ED4"), gMessageXdel __asm__("g_7101A71ED8"), gMessageLact __asm__("g_7101A71EDC"),
    gMessageTact __asm__("g_7101A71EE0"), gMessageAcmp __asm__("g_7101A71EE4"), gMessageIcmp __asm__("g_7101A71EE8");
extern bool gRegistered __asm__("g_7101A71EF4");
void Make_71012B6280(void*) __asm__("Fn_71012B6280");
void Layout_71012B6320(void*) __asm__("Fn_71012B6320");

// 0x71012B86F0
void Init_012B86F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xEFDD41BC, Make_71012B6280, Layout_71012B6320);  // hot
}
