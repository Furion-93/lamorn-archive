// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A948"), gLinkThka __asm__("g_7101A8A94C"), gLinkComp __asm__("g_7101A8A950"),
    gLinkTemp __asm__("g_7101A8A954");
extern u32 gStateNone __asm__("g_7101A8A958"), gStateActv __asm__("g_7101A8A95C"), gStateIctv __asm__("g_7101A8A960");
extern u32 gMessageNone __asm__("g_7101A8A964"), gMessageActv __asm__("g_7101A8A968"),
    gMessageIctv __asm__("g_7101A8A96C"), gMessageXdel __asm__("g_7101A8A970"), gMessageLact __asm__("g_7101A8A974"),
    gMessageTact __asm__("g_7101A8A978"), gMessageAcmp __asm__("g_7101A8A97C"), gMessageIcmp __asm__("g_7101A8A980");
extern bool gRegistered __asm__("g_7101A8A984");
void Make_7100999D40(void*) __asm__("Fn_7100999D40");
void Layout_7100931050(void*) __asm__("Fn_7100931050");

// 0x71012F0BE0
void Init_012F0BE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xAFBA430D, Make_7100999D40, Layout_7100931050);  // hot
}
