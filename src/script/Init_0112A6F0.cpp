// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019952D0"), gLinkThka __asm__("g_71019952D4"), gLinkComp __asm__("g_71019952D8"),
    gLinkTemp __asm__("g_71019952DC");
extern u32 gStateNone __asm__("g_71019952E0"), gStateActv __asm__("g_71019952E4"), gStateIctv __asm__("g_71019952E8");
extern u32 gMessageNone __asm__("g_71019952EC"), gMessageActv __asm__("g_71019952F0"),
    gMessageIctv __asm__("g_71019952F4"), gMessageXdel __asm__("g_71019952F8"), gMessageLact __asm__("g_71019952FC"),
    gMessageTact __asm__("g_7101995300"), gMessageAcmp __asm__("g_7101995304"), gMessageIcmp __asm__("g_7101995308");
extern bool gRegistered __asm__("g_710199530C");
void Make_7100C7A4B0(void*) __asm__("_Z10InitC7A4B0P9ObjC7A4B0");
void Layout_7101129EA0(void*) __asm__("fn_7101129EA0");

// 0x710112A6F0
void Init_0112A6F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAB054402, Make_7100C7A4B0, Layout_7101129EA0);  // hot
}
