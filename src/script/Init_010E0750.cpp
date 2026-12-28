// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DB04"), gLinkThka __asm__("g_710198DB08"), gLinkComp __asm__("g_710198DB0C"),
    gLinkTemp __asm__("g_710198DB10");
extern u32 gStateNone __asm__("g_710198DB14"), gStateActv __asm__("g_710198DB18"), gStateIctv __asm__("g_710198DB1C");
extern u32 gMessageNone __asm__("g_710198DB20"), gMessageActv __asm__("g_710198DB24"),
    gMessageIctv __asm__("g_710198DB28"), gMessageXdel __asm__("g_710198DB2C"), gMessageLact __asm__("g_710198DB30"),
    gMessageTact __asm__("g_710198DB34"), gMessageAcmp __asm__("g_710198DB38"), gMessageIcmp __asm__("g_710198DB3C");
extern bool gRegistered __asm__("g_710198DB40");
void Make_71010DF8A0(void*) __asm__("Fn_71010DF8A0");
void Layout_71010DF940(void*) __asm__("Fn_71010DF940");

// 0x71010E0750
void Init_010E0750() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2477362A, Make_71010DF8A0, Layout_71010DF940);  // hot
}
