// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019B5B7C");
extern u32 gLinkNone __asm__("g_71019B5B84"), gLinkThka __asm__("g_71019B5B88"), gLinkComp __asm__("g_71019B5B8C"),
    gLinkTemp __asm__("g_71019B5B90");
extern u32 gStateNone __asm__("g_71019B5B94"), gStateActv __asm__("g_71019B5B98"), gStateIctv __asm__("g_71019B5B9C");
extern u32 gMessageXdel __asm__("g_71019B5BAC"), gMessageLact __asm__("g_71019B5BB0"),
    gMessageTact __asm__("g_71019B5BB4"), gMessageActv __asm__("g_71019B5BA4"), gMessageIctv __asm__("g_71019B5BA8"),
    gMessageAcmp __asm__("g_71019B5BB8"), gMessageNone __asm__("g_71019B5BA0"), gMessageIcmp __asm__("g_71019B5BBC");
extern bool gRegistered __asm__("g_71019B5BC0");
extern u32 g_71019B3F58;
void Make_71011AFB70(void*) __asm__("Fn_71011AFB70");
void Layout_71011AFC10(void*) __asm__("Fn_71011AFC10");

// 0x71011B0310
void Init_011B0310() {
    g_71019B3F58 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3B82B47F, Make_71011AFB70, Layout_71011AFC10);  // hot
}
