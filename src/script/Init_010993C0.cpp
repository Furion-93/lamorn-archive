// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986498");
extern u32 gLinkNone __asm__("g_71019847FC"), gLinkThka __asm__("g_7101984800"), gLinkComp __asm__("g_7101984804"),
    gLinkTemp __asm__("g_7101984808");
extern u32 gStateNone __asm__("g_710198480C"), gStateActv __asm__("g_7101984810"), gStateIctv __asm__("g_7101984814");
extern u32 gMessageNone __asm__("g_7101984818"), gMessageActv __asm__("g_710198481C"),
    gMessageIctv __asm__("g_7101984820"), gMessageXdel __asm__("g_7101984824"), gMessageLact __asm__("g_7101984828"),
    gMessageTact __asm__("g_710198482C"), gMessageAcmp __asm__("g_7101984830"), gMessageIcmp __asm__("g_7101984834");
extern bool gRegistered __asm__("g_71019864A0");
extern TypeHashAndId g_7101984838, g_710198484C, g_7101984860;
extern u32 g_7101984874;
void Make_7100C620F0(void*) __asm__("_Z10InitC620F0P9ObjC620F0");
void Layout_7101098B20(void*) __asm__("fn_7101098B20");

// 0x71010993C0
void Init_010993C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101984838.Set(0xF1735348);
    g_710198484C.Set(0x8E3F9FA5);
    g_7101984860.Set(0x12D934F4);
    g_7101984874 = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x68C63618, Make_7100C620F0, Layout_7101098B20);  // hot
}
