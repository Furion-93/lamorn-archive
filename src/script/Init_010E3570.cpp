// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DC04"), gLinkThka __asm__("g_710198DC08"), gLinkComp __asm__("g_710198DC0C"),
    gLinkTemp __asm__("g_710198DC10");
extern u32 gStateNone __asm__("g_710198DC14"), gStateActv __asm__("g_710198DC18"), gStateIctv __asm__("g_710198DC1C");
extern u32 gMessageNone __asm__("g_710198DC20"), gMessageActv __asm__("g_710198DC24"),
    gMessageIctv __asm__("g_710198DC28"), gMessageXdel __asm__("g_710198DC2C"), gMessageLact __asm__("g_710198DC30"),
    gMessageTact __asm__("g_710198DC34"), gMessageAcmp __asm__("g_710198DC38"), gMessageIcmp __asm__("g_710198DC3C");
extern bool gRegistered __asm__("g_710198DC40");
void Make_7100A0A0A0(void*) __asm__("Fn_7100A0A0A0");
void Layout_710098EBC0(void*) __asm__("Fn_710098EBC0");

// 0x71010E3570
void Init_010E3570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x32965CD5, Make_7100A0A0A0, Layout_710098EBC0);  // hot
}
