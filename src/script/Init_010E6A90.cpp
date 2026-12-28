// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DD04"), gLinkThka __asm__("g_710198DD08"), gLinkComp __asm__("g_710198DD0C"),
    gLinkTemp __asm__("g_710198DD10");
extern u32 gStateNone __asm__("g_710198DD14"), gStateActv __asm__("g_710198DD18"), gStateIctv __asm__("g_710198DD1C");
extern u32 gMessageNone __asm__("g_710198DD20"), gMessageActv __asm__("g_710198DD24"),
    gMessageIctv __asm__("g_710198DD28"), gMessageXdel __asm__("g_710198DD2C"), gMessageLact __asm__("g_710198DD30"),
    gMessageTact __asm__("g_710198DD34"), gMessageAcmp __asm__("g_710198DD38"), gMessageIcmp __asm__("g_710198DD3C");
extern bool gRegistered __asm__("g_710198DD40");
void Make_71010E5BF0(void*) __asm__("Fn_71010E5BF0");
void Layout_71010E5C90(void*) __asm__("Fn_71010E5C90");

// 0x71010E6A90
void Init_010E6A90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x24617E48, Make_71010E5BF0, Layout_71010E5C90);  // hot
}
