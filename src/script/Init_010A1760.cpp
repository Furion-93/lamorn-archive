// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986A6C"), gLinkThka __asm__("g_7101986A70"), gLinkComp __asm__("g_7101986A74"),
    gLinkTemp __asm__("g_7101986A78");
extern u32 gStateNone __asm__("g_7101986A7C"), gStateActv __asm__("g_7101986A80"), gStateIctv __asm__("g_7101986A84");
extern u32 gMessageNone __asm__("g_7101986A88"), gMessageActv __asm__("g_7101986A8C"),
    gMessageIctv __asm__("g_7101986A90"), gMessageXdel __asm__("g_7101986A94"), gMessageLact __asm__("g_7101986A98"),
    gMessageTact __asm__("g_7101986A9C"), gMessageAcmp __asm__("g_7101986AA0"), gMessageIcmp __asm__("g_7101986AA4");
extern bool gRegistered __asm__("g_7101986AA8");
void Make_7100826BE0(void*) __asm__("Fn_7100826BE0");
void Layout_71008ACE60(void*) __asm__("Fn_71008ACE60");

// 0x71010A1760
void Init_010A1760() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB471571B, Make_7100826BE0, Layout_71008ACE60);  // hot
}
