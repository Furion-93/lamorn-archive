// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AD98");
extern u32 gLinkNone __asm__("g_7101A8AD5C"), gLinkThka __asm__("g_7101A8AD60"), gLinkComp __asm__("g_7101A8AD64"),
    gLinkTemp __asm__("g_7101A8AD68");
extern u32 gStateNone __asm__("g_7101A8AD6C"), gStateActv __asm__("g_7101A8AD70"), gStateIctv __asm__("g_7101A8AD74");
extern u32 gMessageNone __asm__("g_7101A8AD78"), gMessageActv __asm__("g_7101A8AD7C"),
    gMessageIctv __asm__("g_7101A8AD80"), gMessageXdel __asm__("g_7101A8AD84"), gMessageLact __asm__("g_7101A8AD88"),
    gMessageTact __asm__("g_7101A8AD8C"), gMessageAcmp __asm__("g_7101A8AD90"), gMessageIcmp __asm__("g_7101A8AD94");
extern bool gRegistered __asm__("g_7101A8ADE4");
extern u64a4 g_7101A8ADA0;
extern TypeHashAndId g_7101A8ADA8, g_7101A8ADBC, g_7101A8ADD0;
void Make_7100AC33A0(void*) __asm__("Fn_7100AC33A0");
void Layout_7100AECD90(void*) __asm__("Fn_7100AECD90");

// 0x71012FDC50
void Init_012FDC50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ADA0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8ADA8.SetIdFirst(0xF1735348);
    g_7101A8ADBC.Set(0x8E3F9FA5);
    g_7101A8ADD0.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x93C76BAC, Make_7100AC33A0, Layout_7100AECD90);  // hot
}
