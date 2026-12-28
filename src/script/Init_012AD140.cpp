// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71C24"), gLinkThka __asm__("g_7101A71C28"), gLinkComp __asm__("g_7101A71C2C"),
    gLinkTemp __asm__("g_7101A71C30");
extern u32 gStateNone __asm__("g_7101A71C34"), gStateActv __asm__("g_7101A71C38"), gStateIctv __asm__("g_7101A71C3C");
extern u32 gMessageNone __asm__("g_7101A71C40"), gMessageActv __asm__("g_7101A71C44"),
    gMessageIctv __asm__("g_7101A71C48"), gMessageXdel __asm__("g_7101A71C4C"), gMessageLact __asm__("g_7101A71C50"),
    gMessageTact __asm__("g_7101A71C54"), gMessageAcmp __asm__("g_7101A71C58"), gMessageIcmp __asm__("g_7101A71C5C");
extern bool gRegistered __asm__("g_7101A71C60");
void Make_71012AC770(void*) __asm__("Fn_71012AC770");
void Layout_71012AC810(void*) __asm__("Fn_71012AC810");

// 0x71012AD140
void Init_012AD140() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x4B254A0D, Make_71012AC770, Layout_71012AC810);  // hot
}
