// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198EAD8"), gLinkThka __asm__("g_710198EADC"), gLinkComp __asm__("g_710198EAE0"),
    gLinkTemp __asm__("g_710198EAE4");
extern u32 gStateNone __asm__("g_710198EAE8"), gStateActv __asm__("g_710198EAEC"), gStateIctv __asm__("g_710198EAF0");
extern u32 gMessageNone __asm__("g_710198EAF4"), gMessageActv __asm__("g_710198EAF8"),
    gMessageIctv __asm__("g_710198EAFC"), gMessageXdel __asm__("g_710198EB00"), gMessageLact __asm__("g_710198EB04"),
    gMessageTact __asm__("g_710198EB08"), gMessageAcmp __asm__("g_710198EB0C"), gMessageIcmp __asm__("g_710198EB10");
extern bool gRegistered __asm__("g_710198EB50");
extern TypeHashAndId g_710198EB14, g_710198EB28, g_710198EB3C;
void Make_7100C718D0(void*) __asm__("Fn_7100C718D0");
void Layout_7100C719D0(void*) __asm__("fn_7100C719D0");

// 0x7101105850
void Init_01105850() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EB14.Set(0xF1735348);
    g_710198EB28.Set(0x8E3F9FA5);
    g_710198EB3C.Set(0x12D934F4);
    gRegistered = RegisterType(0xAD4A1DEA, Make_7100C718D0, Layout_7100C719D0);  // hot
}
