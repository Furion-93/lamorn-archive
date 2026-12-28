// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019750B8"), gLinkThka __asm__("g_71019750BC"), gLinkComp __asm__("g_71019750C0"),
    gLinkTemp __asm__("g_71019750C4");
extern u32 gStateNone __asm__("g_71019750C8"), gStateActv __asm__("g_71019750CC"), gStateIctv __asm__("g_71019750D0");
extern u32 gMessageNone __asm__("g_71019750D4"), gMessageActv __asm__("g_71019750D8"),
    gMessageIctv __asm__("g_71019750DC"), gMessageXdel __asm__("g_71019750E0"), gMessageLact __asm__("g_71019750E4"),
    gMessageTact __asm__("g_71019750E8"), gMessageAcmp __asm__("g_71019750EC"), gMessageIcmp __asm__("g_71019750F0");
extern bool gRegistered __asm__("g_71019750F4");
void Make_7101047BF0(void*) __asm__("Fn_7101047BF0");
void Layout_7101047C90(void*) __asm__("Fn_7101047C90");

// 0x71010481B0
void Init_010481B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1185D9BB, Make_7101047BF0, Layout_7101047C90);  // hot
}
