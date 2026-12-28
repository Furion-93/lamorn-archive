// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198F668");
extern u32 gLinkNone __asm__("g_710198F5DC"), gLinkThka __asm__("g_710198F5E0"), gLinkComp __asm__("g_710198F5E4"),
    gLinkTemp __asm__("g_710198F5E8");
extern u32 gStateNone __asm__("g_710198F5EC"), gStateActv __asm__("g_710198F5F0"), gStateIctv __asm__("g_710198F5F4");
extern u32 gMessageNone __asm__("g_710198F5F8"), gMessageActv __asm__("g_710198F5FC"),
    gMessageIctv __asm__("g_710198F600"), gMessageXdel __asm__("g_710198F604"), gMessageLact __asm__("g_710198F608"),
    gMessageTact __asm__("g_710198F60C"), gMessageAcmp __asm__("g_710198F610"), gMessageIcmp __asm__("g_710198F614");
extern bool gRegistered __asm__("g_710198F670");
extern TypeHashAndId g_710198F618, g_710198F62C, g_710198F640, g_710198F654;
void Make_7101119D10(void*) __asm__("Fn_7101119D10");
void Layout_7101119DB0(void*) __asm__("Fn_7101119DB0");

// 0x710111A430
void Init_0111A430() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198F618.Set(0xF1735348);
    g_710198F62C.Set(0x8E3F9FA5);
    g_710198F640.Set(0x12D934F4);
    g_710198F654.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xCBD5EE5F, Make_7101119D10, Layout_7101119DB0);  // hot
}
