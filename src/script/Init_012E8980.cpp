// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A86C08"), gLinkThka __asm__("g_7101A86C0C"), gLinkComp __asm__("g_7101A86C10"),
    gLinkTemp __asm__("g_7101A86C14");
extern u32 gStateNone __asm__("g_7101A86C18"), gStateActv __asm__("g_7101A86C1C"), gStateIctv __asm__("g_7101A86C20");
extern u32 gMessageNone __asm__("g_7101A86C24"), gMessageActv __asm__("g_7101A86C28"),
    gMessageIctv __asm__("g_7101A86C2C"), gMessageXdel __asm__("g_7101A86C30"), gMessageLact __asm__("g_7101A86C34"),
    gMessageTact __asm__("g_7101A86C38"), gMessageAcmp __asm__("g_7101A86C3C"), gMessageIcmp __asm__("g_7101A86C40");
extern bool gRegistered __asm__("g_7101A86C44");
void Make_7100D047B0(void*) __asm__("Fn_7100D047B0");
void MeasureProps5A4780(void*) __asm__("_Z18MeasureProps5A4780R12CInputStream");

// 0x71012E8980
void Init_012E8980() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x0F84539B, Make_7100D047B0, MeasureProps5A4780);  // hot
}
