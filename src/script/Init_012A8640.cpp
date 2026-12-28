// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A6C484");
extern u32 gLinkNone __asm__("g_7101A6C3F8"), gLinkThka __asm__("g_7101A6C3FC"), gLinkComp __asm__("g_7101A6C400"),
    gLinkTemp __asm__("g_7101A6C404");
extern u32 gStateNone __asm__("g_7101A6C408"), gStateActv __asm__("g_7101A6C40C"), gStateIctv __asm__("g_7101A6C410");
extern u32 gMessageNone __asm__("g_7101A6C414"), gMessageActv __asm__("g_7101A6C418"),
    gMessageIctv __asm__("g_7101A6C41C"), gMessageXdel __asm__("g_7101A6C420"), gMessageLact __asm__("g_7101A6C424"),
    gMessageTact __asm__("g_7101A6C428"), gMessageAcmp __asm__("g_7101A6C42C"), gMessageIcmp __asm__("g_7101A6C430");
extern bool gRegistered __asm__("g_7101A6C48C");
extern TypeHashAndId g_7101A6C434, g_7101A6C448, g_7101A6C45C, g_7101A6C470;
void Make_7100CF71B0(void*) __asm__("_Z10InitCF71B0P9ObjCF71B0");
void MeasureProps4EC890(void*) __asm__("_Z18MeasureProps4EC890R12CInputStream");

// 0x71012A8640
void Init_012A8640() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A6C434.Set(0xF1735348);
    g_7101A6C448.Set(0x8E3F9FA5);
    g_7101A6C45C.Set(0x12D934F4);
    g_7101A6C470.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xD4C5BE16, Make_7100CF71B0, MeasureProps4EC890);  // hot
}
