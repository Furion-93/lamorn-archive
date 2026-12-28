// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A5CA98");
extern u32 gLinkNone __asm__("g_7101A5CA5C"), gLinkThka __asm__("g_7101A5CA60"), gLinkComp __asm__("g_7101A5CA64"),
    gLinkTemp __asm__("g_7101A5CA68");
extern u32 gStateNone __asm__("g_7101A5CA6C"), gStateActv __asm__("g_7101A5CA70"), gStateIctv __asm__("g_7101A5CA74");
extern u32 gMessageNone __asm__("g_7101A5CA78"), gMessageActv __asm__("g_7101A5CA7C"),
    gMessageIctv __asm__("g_7101A5CA80"), gMessageXdel __asm__("g_7101A5CA84"), gMessageLact __asm__("g_7101A5CA88"),
    gMessageTact __asm__("g_7101A5CA8C"), gMessageAcmp __asm__("g_7101A5CA90"), gMessageIcmp __asm__("g_7101A5CA94");
extern TypeHashAndId g_7101A5CAA0, g_7101A5CAB4, g_7101A5CAC8, g_7101A5CADC;
extern Guid g_7101A5CAF0;
extern u32 g_7101A5CB00, g_7101A5E724, g_7101A5E72C, g_7101A5E734, g_7101A5E738, g_7101A5E73C, g_7101A5E744,
    g_7101A5E748, g_7101A5E74C, g_7101A5E754, g_7101A5E758, g_7101A5E75C, g_7101A5E760, g_7101A5E768, g_7101A5E76C,
    g_7101A5E770, g_7101A5E774, g_7101A5E778, g_7101A5E784, g_7101A5E788, g_7101A5E78C, g_7101A5E794, g_7101A5E798,
    g_7101A5E79C, g_7101A5E7A0, g_7101A5E7A4, g_7101A5E7A8, g_7101A5E7AC, g_7101A5E7B0, g_7101A5E7B4, g_7101A5E7B8,
    g_7101A5E7BC, g_7101A5E7C0, g_7101A5E7C4, g_7101A5E7CC, g_7101A5E7D0;
extern f32 g_7101A5E728, g_7101A5E730, g_7101A5E740, g_7101A5E750, g_7101A5E764, g_7101A5E77C, g_7101A5E780,
    g_7101A5E790, g_7101A5E7C8, g_7101A5E7D4;

void Init_0129F090() {  // 0x710129F090
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A5CAA0.Set(0x69D08E75);
    g_7101A5CAB4.Set(0xF1735348);
    g_7101A5CAC8.Set(0x8E3F9FA5);
    g_7101A5CADC.Set(0x12D934F4);
    g_7101A5CAF0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A5CB00 = 0;
    g_7101A5E724 = 0xA3812E6E;
    g_7101A5E728 = HashAsFloat(0x4A835EE8);
    g_7101A5E72C = 0x03FAFAE1;
    g_7101A5E730 = HashAsFloat(0x43BB68D6);
    g_7101A5E734 = 0x1C88722D;
    g_7101A5E738 = 0x59642139;
    g_7101A5E73C = 0x68BF9E64;
    g_7101A5E740 = HashAsFloat(0x494D8A0F);
    g_7101A5E744 = 0xFF4CACAE;
    g_7101A5E748 = 0x9FDFDF09;
    g_7101A5E74C = 0x772985F3;
    g_7101A5E750 = HashAsFloat(0xC1CFA88A);
    g_7101A5E754 = 0xCF01002D;
    g_7101A5E758 = 0x07AC651A;
    g_7101A5E75C = 0x0BE10BC7;
    g_7101A5E760 = 0x23124326;
    g_7101A5E764 = HashAsFloat(0x37692EDC);
    g_7101A5E768 = 0xDD6F8940;
    g_7101A5E76C = 0x2D08923A;
    g_7101A5E770 = 0x3070A9A1;
    g_7101A5E774 = 0x8151DA1C;
    g_7101A5E778 = 0x2E6259CF;
    g_7101A5E77C = HashAsFloat(0x3942D925);
    g_7101A5E780 = HashAsFloat(0xB6971D38);
    g_7101A5E784 = 0x82CEB64D;
    g_7101A5E788 = 0x8E52CA3D;
    g_7101A5E78C = 0x9DA151BC;
    g_7101A5E790 = HashAsFloat(0xC018A8A2);
    g_7101A5E794 = 0x7EB2DC11;
    g_7101A5E798 = 0x1431E6E9;
    g_7101A5E79C = 0x0EC3E04A;
    g_7101A5E7A0 = 0x693C75B4;
    g_7101A5E7A4 = 0x666BF58F;
    g_7101A5E7A8 = 0x8A7BEFFD;
    g_7101A5E7AC = 0x30F3465A;
    g_7101A5E7B0 = 0x1988C416;
    g_7101A5E7B4 = 0xE26C49CF;
    g_7101A5E7B8 = 0x05DDD3D8;
    g_7101A5E7BC = 0x1CA569A4;
    g_7101A5E7C0 = 0x9DD74661;
    g_7101A5E7C4 = 0xE59E5774;
    g_7101A5E7C8 = HashAsFloat(0x3EBB3357);
    g_7101A5E7CC = 0x64B2393C;
    g_7101A5E7D0 = 0xA7597DD9;
    g_7101A5E7D4 = HashAsFloat(0xCAC53050);
}
