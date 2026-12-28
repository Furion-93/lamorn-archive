// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986DA8"), gLinkThka __asm__("g_7101986DAC"), gLinkComp __asm__("g_7101986DB0"),
    gLinkTemp __asm__("g_7101986DB4");
extern u32 gStateNone __asm__("g_7101986DB8"), gStateActv __asm__("g_7101986DBC"), gStateIctv __asm__("g_7101986DC0");
extern u32 gMessageNone __asm__("g_7101986DC4"), gMessageActv __asm__("g_7101986DC8"),
    gMessageIctv __asm__("g_7101986DCC"), gMessageXdel __asm__("g_7101986DD0"), gMessageLact __asm__("g_7101986DD4"),
    gMessageTact __asm__("g_7101986DD8"), gMessageAcmp __asm__("g_7101986DDC"), gMessageIcmp __asm__("g_7101986DE0");
extern bool gRegistered __asm__("g_7101986DE4");
void Make_710095DAA0(void*) __asm__("Fn_710095DAA0");
void Layout_7100921550(void*) __asm__("Fn_7100921550");

// 0x71010A9940
void Init_010A9940() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x156C1C64, Make_710095DAA0, Layout_7100921550);  // hot
}
