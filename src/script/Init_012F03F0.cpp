// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A908"), gLinkThka __asm__("g_7101A8A90C"), gLinkComp __asm__("g_7101A8A910"),
    gLinkTemp __asm__("g_7101A8A914");
extern u32 gStateNone __asm__("g_7101A8A918"), gStateActv __asm__("g_7101A8A91C"), gStateIctv __asm__("g_7101A8A920");
extern u32 gMessageNone __asm__("g_7101A8A924"), gMessageActv __asm__("g_7101A8A928"),
    gMessageIctv __asm__("g_7101A8A92C"), gMessageXdel __asm__("g_7101A8A930"), gMessageLact __asm__("g_7101A8A934"),
    gMessageTact __asm__("g_7101A8A938"), gMessageAcmp __asm__("g_7101A8A93C"), gMessageIcmp __asm__("g_7101A8A940");
extern bool gRegistered __asm__("g_7101A8A944");
void Make_7100998830(void*) __asm__("Fn_7100998830");
void Layout_7100991B90(void*) __asm__("Fn_7100991B90");

// 0x71012F03F0
void Init_012F03F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xD4BA234E, Make_7100998830, Layout_7100991B90);  // hot
}
