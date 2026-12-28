// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019EF210");
extern u32 gLinkNone __asm__("g_71019EF1D4"), gLinkThka __asm__("g_71019EF1D8"), gLinkComp __asm__("g_71019EF1DC"),
    gLinkTemp __asm__("g_71019EF1E0");
extern u32 gStateNone __asm__("g_71019EF1E4"), gStateActv __asm__("g_71019EF1E8"), gStateIctv __asm__("g_71019EF1EC");
extern u32 gMessageNone __asm__("g_71019EF1F0"), gMessageActv __asm__("g_71019EF1F4"),
    gMessageIctv __asm__("g_71019EF1F8"), gMessageXdel __asm__("g_71019EF1FC"), gMessageLact __asm__("g_71019EF200"),
    gMessageTact __asm__("g_71019EF204"), gMessageAcmp __asm__("g_71019EF208"), gMessageIcmp __asm__("g_71019EF20C");
extern TypeHashAndId g_71019EF218, g_71019EF22C, g_71019EF240;
extern Guid g_71019EF258;
extern u32 g_71019EF268, g_71019EF26C, g_71019EF274, g_71019EF278, g_71019EF27C, g_71019EF280, g_71019EF288,
    g_71019EF28C, g_71019EF294, g_71019EF298, g_71019EF2A0, g_71019EF2A4;
extern f32 g_71019EF270, g_71019EF284, g_71019EF290, g_71019EF29C;

void Init_01219980() {  // 0x7101219980
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019EF218.Set(0xF1735348);
    g_71019EF22C.Set(0x8E3F9FA5);
    g_71019EF240.Set(0x12D934F4);
    g_71019EF258 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019EF268 = 0xF3E564B5;
    g_71019EF26C = 0xDCAC9403;
    g_71019EF270 = HashAsFloat(0x36318412);
    g_71019EF274 = 0x8CDF1AC8;
    g_71019EF278 = 0x973E3200;
    g_71019EF27C = 0xF84C0900;
    g_71019EF280 = 0x0510A3E3;
    g_71019EF284 = 22.7425f;
    g_71019EF288 = 0x23996A99;
    g_71019EF28C = 0x5C9AC4D9;
    g_71019EF290 = 2.09439516f;  // 120 degrees
    g_71019EF294 = 0x973E3200;
    g_71019EF298 = 0x8CDF1AC8;
    g_71019EF29C = 22.7425f;
    g_71019EF2A0 = 0xF84C0900;
    g_71019EF2A4 = 0x0510A3E3;
}
