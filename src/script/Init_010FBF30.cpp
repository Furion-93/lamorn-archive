// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198E5CC");
extern u32 gLinkNone __asm__("g_710198E590"), gLinkThka __asm__("g_710198E594"), gLinkComp __asm__("g_710198E598"),
    gLinkTemp __asm__("g_710198E59C");
extern u32 gStateNone __asm__("g_710198E5A0"), gStateActv __asm__("g_710198E5A4"), gStateIctv __asm__("g_710198E5A8");
extern u32 gMessageNone __asm__("g_710198E5AC"), gMessageActv __asm__("g_710198E5B0"),
    gMessageIctv __asm__("g_710198E5B4"), gMessageXdel __asm__("g_710198E5B8"), gMessageLact __asm__("g_710198E5BC"),
    gMessageTact __asm__("g_710198E5C0"), gMessageAcmp __asm__("g_710198E5C4"), gMessageIcmp __asm__("g_710198E5C8");
extern bool gRegistered __asm__("g_710198E610");
extern TypeHashAndId g_710198E5D4, g_710198E5E8, g_710198E5FC;
void Make_71010FB260(void*) __asm__("Fn_71010FB260");
void Layout_71010FB300(void*) __asm__("Fn_71010FB300");

// 0x71010FBF30
void Init_010FBF30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198E5D4.Set(0xF1735348);
    g_710198E5E8.Set(0x8E3F9FA5);
    g_710198E5FC.Set(0x12D934F4);
    gRegistered = RegisterType(0x69C85EDE, Make_71010FB260, Layout_71010FB300);  // hot
}
