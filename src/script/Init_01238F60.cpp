// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019FF6EC");
extern u32 gLinkNone __asm__("g_71019FF6B0"), gLinkThka __asm__("g_71019FF6B4"), gLinkComp __asm__("g_71019FF6B8"),
    gLinkTemp __asm__("g_71019FF6BC");
extern u32 gStateNone __asm__("g_71019FF6C0"), gStateActv __asm__("g_71019FF6C4"), gStateIctv __asm__("g_71019FF6C8");
extern u32 gMessageNone __asm__("g_71019FF6CC"), gMessageActv __asm__("g_71019FF6D0"),
    gMessageIctv __asm__("g_71019FF6D4"), gMessageXdel __asm__("g_71019FF6D8"), gMessageLact __asm__("g_71019FF6DC"),
    gMessageTact __asm__("g_71019FF6E0"), gMessageAcmp __asm__("g_71019FF6E4"), gMessageIcmp __asm__("g_71019FF6E8");
extern TypeHashAndId g_71019FF6F4, g_71019FF718, g_71019FF72C, g_71019FF740;
extern Guid g_71019FF708;
extern u32 g_71019FDA8C, g_71019FF754, g_71019FF758, g_71019FF75C, g_71019FF760, g_71019FF764, g_71019FF768,
    g_71019FF76C, g_71019FF770, g_71019FF774, g_71019FF77C, g_71019FF780, g_71019FF784, g_71019FF78C, g_71019FF794,
    g_71019FF798, g_71019FF79C;
extern f32 g_71019FF778, g_71019FF788, g_71019FF790;

void Init_01238F60() {  // 0x7101238F60
    g_71019FDA8C = 0;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019FF6F4.SetIdFirst(0x69D08E75);
    g_71019FF708 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019FF718.Set(0xF1735348);
    g_71019FF72C.Set(0x8E3F9FA5);
    g_71019FF740.Set(0x12D934F4);
    g_71019FF754 = 0x8324C070;
    g_71019FF758 = 0xFF818435;
    g_71019FF75C = 0xA06CF15B;
    g_71019FF760 = 0x4E74A278;
    g_71019FF764 = 0xA9BE79A7;
    g_71019FF768 = 0xDEAA424E;
    g_71019FF76C = 0xE53FCD7C;
    g_71019FF770 = 0x4C22B07A;
    g_71019FF774 = 0x7D85986D;
    g_71019FF778 = HashAsFloat(0xCB9F3678);
    g_71019FF77C = 0x6AA0D25B;
    g_71019FF780 = 0xCCFA0D45;
    g_71019FF784 = 0x64D0CF50;
    g_71019FF788 = HashAsFloat(0x3397D4F6);
    g_71019FF78C = 0x6DD09180;
    g_71019FF790 = HashAsFloat(0xBE2C4980);
    g_71019FF794 = 0x0CEBAD5D;
    g_71019FF798 = 0x0A222E9D;
    g_71019FF79C = 0xDD6D5A8E;
}
