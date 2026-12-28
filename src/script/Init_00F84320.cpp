// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBBE0 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018FBBF8 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71018F9F00");
extern u32 gLinkNone __asm__("g_71018F9F10"), gLinkThka __asm__("g_71018F9F14"), gLinkComp __asm__("g_71018F9F18"),
    gLinkTemp __asm__("g_71018F9F1C");
extern u32 gStateNone __asm__("g_71018F9F20"), gStateActv __asm__("g_71018F9F24"), gStateIctv __asm__("g_71018F9F28");
extern u32 gMessageNone __asm__("g_71018F9F2C"), gMessageActv __asm__("g_71018F9F30"),
    gMessageIctv __asm__("g_71018F9F34"), gMessageXdel __asm__("g_71018F9F38"), gMessageLact __asm__("g_71018F9F3C"),
    gMessageTact __asm__("g_71018F9F40"), gMessageAcmp __asm__("g_71018F9F44"), gMessageIcmp __asm__("g_71018F9F48");
extern u64a4 g_71018F9F08;
extern TypeHashAndId g_71018F9F54, g_71018F9F68, g_71018F9F7C, g_71018F9F90;
extern Guid g_71018F9FA8;
extern f32 g_71018F9F4C, g_71018F9F50, g_71018FBBDC, g_71018FBC10, g_71018FBC28;
extern u32 g_71018F9FB8, g_71018FBC14, g_71018FBC18, g_71018FBC1C, g_71018FBC20, g_71018FBC24, g_71018FBC2C,
    g_71018FBC30, g_71018FBC34, g_71018FBC38;
extern Obj_71018FBBE0 g_71018FBBE0;  // 0x71018FBBE0
extern Obj_71018FBBF8 g_71018FBBF8;  // 0x71018FBBF8
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00F84320() {  // 0x7100F84320
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018F9F08 = 0xFFFFFFFFFFFFFFFF;
    gLinkThka = FourCC("THKA");
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_71018F9F4C = 0.17453292f;  // 10 degrees
    g_71018F9F50 = 0.0872664601f;  // 5 degrees
    g_71018F9F54.Set(0x69D08E75);
    g_71018F9F68.Set(0xF1735348);
    g_71018F9F7C.Set(0x8E3F9FA5);
    g_71018F9F90.Set(0x12D934F4);
    g_71018F9FA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018F9FB8 = 0;
    g_71018FBBDC = HashAsFloat(0x3F7F06A0);
    g_71018FBBE0 = Obj_71018FBBE0{"UserState.DisableSkidTurn", 0, 0x19};
    DestroyAtExit(DestroyString_710097F080, &g_71018FBBE0);
    g_71018FBBF8 = Obj_71018FBBF8{"UserState.PlayerAllowEarlyTransitionToLocomotion", 0, 0x30};
    DestroyAtExit(DestroyString_710097F080, &g_71018FBBF8);
    g_71018FBC10 = HashAsFloat(0xC454F075);
    g_71018FBC14 = 0x777E430F;
    g_71018FBC18 = 0xE147EB54;
    g_71018FBC1C = 0x1DC5F129;
    g_71018FBC20 = 0x11B065F2;
    g_71018FBC24 = 0xF3164917;
    g_71018FBC28 = HashAsFloat(0x34711800);
    g_71018FBC2C = 0x8773A09D;
    g_71018FBC30 = 0x7FB60BF1;
    g_71018FBC34 = 0x13824C6D;
    g_71018FBC38 = 0xAEB609BA;
}
