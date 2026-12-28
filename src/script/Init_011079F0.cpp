// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198ED50");
extern u32 gLinkNone __asm__("g_710198ECD8"), gLinkThka __asm__("g_710198ECDC"), gLinkComp __asm__("g_710198ECE0"),
    gLinkTemp __asm__("g_710198ECE4");
extern u32 gStateNone __asm__("g_710198ECE8"), gStateActv __asm__("g_710198ECEC"), gStateIctv __asm__("g_710198ECF0");
extern u32 gMessageNone __asm__("g_710198ECF4"), gMessageActv __asm__("g_710198ECF8"),
    gMessageIctv __asm__("g_710198ECFC"), gMessageXdel __asm__("g_710198ED00"), gMessageLact __asm__("g_710198ED04"),
    gMessageTact __asm__("g_710198ED08"), gMessageAcmp __asm__("g_710198ED0C"), gMessageIcmp __asm__("g_710198ED10");
extern bool gRegistered __asm__("g_710198ED58");
extern TypeHashAndId g_710198ED14, g_710198ED28, g_710198ED3C;
void Make_710075A0E0(void*) __asm__("Fn_710075A0E0");
void Layout_7100756DE0(void*) __asm__("Fn_7100756DE0");

// 0x71011079F0
void Init_011079F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198ED14.Set(0xF1735348);
    g_710198ED28.Set(0x8E3F9FA5);
    g_710198ED3C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xCDAAD06D, Make_710075A0E0, Layout_7100756DE0);  // hot
}
