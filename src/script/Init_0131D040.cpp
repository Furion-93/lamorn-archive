// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A9892C"), gLinkThka __asm__("g_7101A98930"), gLinkComp __asm__("g_7101A98934"),
    gLinkTemp __asm__("g_7101A98938");
extern u32 gStateNone __asm__("g_7101A9893C"), gStateActv __asm__("g_7101A98940"), gStateIctv __asm__("g_7101A98944");
extern u32 gMessageNone __asm__("g_7101A98948"), gMessageActv __asm__("g_7101A9894C"),
    gMessageIctv __asm__("g_7101A98950"), gMessageXdel __asm__("g_7101A98954"), gMessageLact __asm__("g_7101A98958"),
    gMessageTact __asm__("g_7101A9895C"), gMessageAcmp __asm__("g_7101A98960"), gMessageIcmp __asm__("g_7101A98964");
extern bool gRegistered __asm__("g_7101A98968");
void Make_71008CDFC0(void*) __asm__("Fn_71008CDFC0");
void Layout_71008065B0(void*) __asm__("Fn_71008065B0");

// 0x710131D040
void Init_0131D040() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x30065A72, Make_71008CDFC0, Layout_71008065B0);  // hot
}
