// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019759B8"), gLinkThka __asm__("g_71019759BC"), gLinkComp __asm__("g_71019759C0"),
    gLinkTemp __asm__("g_71019759C4");
extern u32 gStateNone __asm__("g_71019759C8"), gStateActv __asm__("g_71019759CC"), gStateIctv __asm__("g_71019759D0");
extern u32 gMessageNone __asm__("g_71019759D4"), gMessageActv __asm__("g_71019759D8"),
    gMessageIctv __asm__("g_71019759DC"), gMessageXdel __asm__("g_71019759E0"), gMessageLact __asm__("g_71019759E4"),
    gMessageTact __asm__("g_71019759E8"), gMessageAcmp __asm__("g_71019759EC"), gMessageIcmp __asm__("g_71019759F0");
extern bool gRegistered __asm__("g_71019759F4");
void Make_71010561C0(void*) __asm__("Fn_71010561C0");
void Layout_7101056260(void*) __asm__("Fn_7101056260");

// 0x71010567B0
void Init_010567B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAA6C960D, Make_71010561C0, Layout_7101056260);  // hot
}
