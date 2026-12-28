// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710198EA48");
extern u32 gLinkNone __asm__("g_710198E9D0"), gLinkThka __asm__("g_710198E9D4"), gLinkComp __asm__("g_710198E9D8"),
    gLinkTemp __asm__("g_710198E9DC");
extern u32 gStateNone __asm__("g_710198E9E0"), gStateActv __asm__("g_710198E9E4"), gStateIctv __asm__("g_710198E9E8");
extern u32 gMessageNone __asm__("g_710198E9EC"), gMessageActv __asm__("g_710198E9F0"),
    gMessageIctv __asm__("g_710198E9F4"), gMessageXdel __asm__("g_710198E9F8"), gMessageLact __asm__("g_710198E9FC"),
    gMessageTact __asm__("g_710198EA00"), gMessageAcmp __asm__("g_710198EA04"), gMessageIcmp __asm__("g_710198EA08");
extern bool gRegistered __asm__("g_710198EA50");
extern TypeHashAndId g_710198EA0C, g_710198EA20, g_710198EA34;
void Make_7100C714F0(void*) __asm__("_Z10InitC714F0P9ObjC714F0");
void MeasureProps67B820(void*) __asm__("_Z18MeasureProps67B820R12CInputStream");

// 0x71011041F0
void Init_011041F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198EA0C.Set(0xF1735348);
    g_710198EA20.Set(0x8E3F9FA5);
    g_710198EA34.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x14D66EED, Make_7100C714F0, MeasureProps67B820);  // hot
}
