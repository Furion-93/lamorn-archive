// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019879B0"), gLinkThka __asm__("g_71019879B4"), gLinkComp __asm__("g_71019879B8"),
    gLinkTemp __asm__("g_71019879BC");
extern u32 gStateNone __asm__("g_71019879C0"), gStateActv __asm__("g_71019879C4"), gStateIctv __asm__("g_71019879C8");
extern u32 gMessageNone __asm__("g_71019879CC"), gMessageActv __asm__("g_71019879D0"),
    gMessageIctv __asm__("g_71019879D4"), gMessageXdel __asm__("g_71019879D8"), gMessageLact __asm__("g_71019879DC"),
    gMessageTact __asm__("g_71019879E0"), gMessageAcmp __asm__("g_71019879E4"), gMessageIcmp __asm__("g_71019879E8");
extern bool gRegistered __asm__("g_71019879EC");
void Make_710074C1A0(void*) __asm__("Fn_710074C1A0");
void Layout_7100855D90(void*) __asm__("Fn_7100855D90");

// 0x71010C7800
void Init_010C7800() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8683448A, Make_710074C1A0, Layout_7100855D90);  // hot
}
