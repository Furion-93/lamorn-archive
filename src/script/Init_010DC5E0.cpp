// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198D7F4");
extern u32 gLinkNone __asm__("g_710198D7B8"), gLinkThka __asm__("g_710198D7BC"), gLinkComp __asm__("g_710198D7C0"),
    gLinkTemp __asm__("g_710198D7C4");
extern u32 gStateNone __asm__("g_710198D7C8"), gStateActv __asm__("g_710198D7CC"), gStateIctv __asm__("g_710198D7D0");
extern u32 gMessageNone __asm__("g_710198D7D4"), gMessageActv __asm__("g_710198D7D8"),
    gMessageIctv __asm__("g_710198D7DC"), gMessageXdel __asm__("g_710198D7E0"), gMessageLact __asm__("g_710198D7E4"),
    gMessageTact __asm__("g_710198D7E8"), gMessageAcmp __asm__("g_710198D7EC"), gMessageIcmp __asm__("g_710198D7F0");
extern u64a4 g_710198D7FC;
extern TypeHashAndId g_710198D804, g_710198D818, g_710198D82C;
extern u8 g_710198D840;
extern f32 g_710198D844;
void Make_71006219C0(void*) __asm__("Fn_71006219C0");
void Layout_71008132A0(void*) __asm__("Fn_71008132A0");

// M: the stores are scheduled differently (equiv: no difference)

// 0x71010DC5E0
void Init_010DC5E0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710198D7FC = 0xFFFFFFFFFFFFFFFF;
    g_710198D804.Set(0xF1735348);
    g_710198D818.Set(0x8E3F9FA5);
    g_710198D82C.Set(0x12D934F4);
    g_710198D840 = 1;
    RegisterType(0x9A5F8C2D, Make_71006219C0, Layout_71008132A0);  // hot
    g_710198D844 = HashAsFloat(0x3F3504F2);
}
