// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710198DC44"), gLinkThka __asm__("g_710198DC48"), gLinkComp __asm__("g_710198DC4C"),
    gLinkTemp __asm__("g_710198DC50");
extern u32 gStateNone __asm__("g_710198DC54"), gStateActv __asm__("g_710198DC58"), gStateIctv __asm__("g_710198DC5C");
extern u32 gMessageNone __asm__("g_710198DC60"), gMessageActv __asm__("g_710198DC64"),
    gMessageIctv __asm__("g_710198DC68"), gMessageXdel __asm__("g_710198DC6C"), gMessageLact __asm__("g_710198DC70"),
    gMessageTact __asm__("g_710198DC74"), gMessageAcmp __asm__("g_710198DC78"), gMessageIcmp __asm__("g_710198DC7C");
extern bool gRegistered __asm__("g_710198DC80");
void Make_7100C6DD90(void*) __asm__("_Z10InitC6DD90P9ObjC6DD90");
void MeasureProps3A6860(void*) __asm__("_Z18MeasureProps3A6860R12CInputStream");

// 0x71010E3F20
void Init_010E3F20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5CCEED1B, Make_7100C6DD90, MeasureProps3A6860);  // hot
}
