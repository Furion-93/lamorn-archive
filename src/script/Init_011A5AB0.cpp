// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC20C"), gLinkThka __asm__("g_71019AC210"), gLinkComp __asm__("g_71019AC214"),
    gLinkTemp __asm__("g_71019AC218");
extern u32 gStateNone __asm__("g_71019AC21C"), gStateActv __asm__("g_71019AC220"), gStateIctv __asm__("g_71019AC224");
extern u32 gMessageNone __asm__("g_71019AC228"), gMessageActv __asm__("g_71019AC22C"),
    gMessageIctv __asm__("g_71019AC230"), gMessageXdel __asm__("g_71019AC234"), gMessageLact __asm__("g_71019AC238"),
    gMessageTact __asm__("g_71019AC23C"), gMessageAcmp __asm__("g_71019AC240"), gMessageIcmp __asm__("g_71019AC244");
extern bool gRegistered __asm__("g_71019AC248");
void Make_71011A5370(void*) __asm__("Fn_71011A5370");
void Layout_71011A5410(void*) __asm__("Fn_71011A5410");

// 0x71011A5AB0
void Init_011A5AB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xFD5CF041, Make_71011A5370, Layout_71011A5410);  // hot
}
