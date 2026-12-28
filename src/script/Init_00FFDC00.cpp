// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101953594");
extern u32 gLinkNone __asm__("g_7101953558"), gLinkThka __asm__("g_710195355C"), gLinkComp __asm__("g_7101953560"),
    gLinkTemp __asm__("g_7101953564");
extern u32 gStateNone __asm__("g_7101953568"), gStateActv __asm__("g_710195356C"), gStateIctv __asm__("g_7101953570");
extern u32 gMessageNone __asm__("g_7101953574"), gMessageActv __asm__("g_7101953578"),
    gMessageIctv __asm__("g_710195357C"), gMessageXdel __asm__("g_7101953580"), gMessageLact __asm__("g_7101953584"),
    gMessageTact __asm__("g_7101953588"), gMessageAcmp __asm__("g_710195358C"), gMessageIcmp __asm__("g_7101953590");
extern TypeHashAndId g_710195359C, g_71019535B0, g_71019535C4;
extern u64a4 g_71019535D8;
extern Guid g_71019535E0;
extern u32 g_71019535F0, g_7101955218, g_710195521C, g_7101955220, g_7101955228, g_710195522C, g_7101955230,
    g_7101955238, g_710195523C, g_7101955240, g_7101955244;
extern f32 g_7101955214, g_7101955224, g_7101955234;

void Init_00FFDC00() {  // 0x7100FFDC00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710195359C.Set(0xF1735348);
    g_71019535B0.Set(0x8E3F9FA5);
    g_71019535C4.Set(0x12D934F4);
    g_71019535D8 = 0xFFFFFFFFFFFFFFFF;
    g_71019535E0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019535F0 = 0;
    g_7101955214 = HashAsFloat(0x3F18A6DA);
    g_7101955218 = 0xF18D80B8;
    g_710195521C = 0xCDA630C4;
    g_7101955220 = 0xD3D50932;
    g_7101955224 = HashAsFloat(0x4848AE35);
    g_7101955228 = 0x3290E92B;
    g_710195522C = 0xD2DD1655;
    g_7101955230 = 0x9C561DA3;
    g_7101955234 = HashAsFloat(0xB796B104);
    g_7101955238 = 0x28C86729;
    g_710195523C = 0xA8B97770;
    g_7101955240 = 0xF1692422;
    g_7101955244 = 0x72A9FBED;
}
