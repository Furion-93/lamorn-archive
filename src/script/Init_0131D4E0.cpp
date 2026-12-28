// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A9896C"), gLinkThka __asm__("g_7101A98970"), gLinkComp __asm__("g_7101A98974"),
    gLinkTemp __asm__("g_7101A98978");
extern u32 gStateNone __asm__("g_7101A9897C"), gStateActv __asm__("g_7101A98980"), gStateIctv __asm__("g_7101A98984");
extern u32 gMessageNone __asm__("g_7101A98988"), gMessageActv __asm__("g_7101A9898C"),
    gMessageIctv __asm__("g_7101A98990"), gMessageXdel __asm__("g_7101A98994"), gMessageLact __asm__("g_7101A98998"),
    gMessageTact __asm__("g_7101A9899C"), gMessageAcmp __asm__("g_7101A989A0"), gMessageIcmp __asm__("g_7101A989A4");
extern bool gRegistered __asm__("g_7101A989A8");
void Make_710094BAB0(void*) __asm__("Fn_710094BAB0");
void Layout_71008B1800(void*) __asm__("Fn_71008B1800");

// 0x710131D4E0
void Init_0131D4E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x57D7DDEE, Make_710094BAB0, Layout_71008B1800);  // hot
}
