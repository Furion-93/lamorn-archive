// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A5058"), gLinkThka __asm__("g_71019A505C"), gLinkComp __asm__("g_71019A5060"),
    gLinkTemp __asm__("g_71019A5064");
extern u32 gStateNone __asm__("g_71019A5068"), gStateActv __asm__("g_71019A506C"), gStateIctv __asm__("g_71019A5070");
extern u32 gMessageNone __asm__("g_71019A5074"), gMessageActv __asm__("g_71019A5078"),
    gMessageIctv __asm__("g_71019A507C"), gMessageXdel __asm__("g_71019A5080"), gMessageLact __asm__("g_71019A5084"),
    gMessageTact __asm__("g_71019A5088"), gMessageAcmp __asm__("g_71019A508C"), gMessageIcmp __asm__("g_71019A5090");
extern bool gRegistered __asm__("g_71019A5094");
void Make_71011609D0(void*) __asm__("Fn_71011609D0");
void Layout_7101160A70(void*) __asm__("Fn_7101160A70");

// 0x7101161350
void Init_01161350() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x89811A50, Make_71011609D0, Layout_7101160A70);  // hot
}
