// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D0384 {
    u16 f_0;
    u8 f_2;
    u8 pad_3[1];
    u64 f_4;
    u64 f_C;
    u64 f_14;
    u64 f_1C;
    u64 f_24;
    u64 f_2C;
    u64 f_34;
};

extern u64a4 gInvalid __asm__("g_71019D0300");
extern u32 gLinkNone __asm__("g_71019D0308"), gLinkThka __asm__("g_71019D030C"), gLinkComp __asm__("g_71019D0310"),
    gLinkTemp __asm__("g_71019D0314");
extern u32 gStateNone __asm__("g_71019D0318"), gStateActv __asm__("g_71019D031C"), gStateIctv __asm__("g_71019D0320");
extern u32 gMessageNone __asm__("g_71019D0324"), gMessageActv __asm__("g_71019D0328"),
    gMessageIctv __asm__("g_71019D032C"), gMessageXdel __asm__("g_71019D0330"), gMessageLact __asm__("g_71019D0334"),
    gMessageTact __asm__("g_71019D0338"), gMessageAcmp __asm__("g_71019D033C"), gMessageIcmp __asm__("g_71019D0340");
extern TypeHashAndId g_71019D0344, g_71019D0358, g_71019D036C;
extern f32 g_71019D0380;
extern Obj_71019D0384 g_71019D0384;  // 0x71019D0384
extern const u8 g_71013D583C[];  // 0x71013D583C

// 0x71011F11D0
void Init_011F11D0() {
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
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
    g_71019D0344.mHash = 0xF1735348;
    g_71019D0344.mIdLo = 0;
    g_71019D0344.mIdHi = 0;
    g_71019D0358.Set(0x8E3F9FA5);
    g_71019D036C.mHash = 0x12D934F4;
    g_71019D036C.mIdHi = 0;
    g_71019D036C.mIdLo = 0;
    g_71019D0380 = HashAsFloat(0x3FE38E39);
    g_71019D0384.f_0 = 0;
    g_71019D0384.f_2 = 0;
    g_71019D0384.f_4 = *(const u64*)(g_71013D583C + 16);
    g_71019D0384.f_C = *(const u64*)(g_71013D583C + 24);
    g_71019D0384.f_14 = *(const u64*)(g_71013D583C + 0);
    g_71019D0384.f_1C = *(const u64*)(g_71013D583C + 8);
    g_71019D0384.f_24 = 0;
    g_71019D0384.f_2C = 0;
    g_71019D0384.f_34 = 0;
}
