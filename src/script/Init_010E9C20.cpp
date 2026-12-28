// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DE84"), gLinkThka __asm__("g_710198DE88"), gLinkComp __asm__("g_710198DE8C"),
    gLinkTemp __asm__("g_710198DE90");
extern u32 gStateNone __asm__("g_710198DE94"), gStateActv __asm__("g_710198DE98"), gStateIctv __asm__("g_710198DE9C");
extern u32 gMessageNone __asm__("g_710198DEA0"), gMessageActv __asm__("g_710198DEA4"),
    gMessageIctv __asm__("g_710198DEA8"), gMessageXdel __asm__("g_710198DEAC"), gMessageLact __asm__("g_710198DEB0"),
    gMessageTact __asm__("g_710198DEB4"), gMessageAcmp __asm__("g_710198DEB8"), gMessageIcmp __asm__("g_710198DEBC");
extern bool gRegistered __asm__("g_710198DEC0");
void Make_71006684A0(void*) __asm__("Fn_71006684A0");
void Layout_710074A7B0(void*) __asm__("Fn_710074A7B0");

// 0x71010E9C20
void Init_010E9C20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB1D91B9F, Make_71006684A0, Layout_710074A7B0);  // hot
}
