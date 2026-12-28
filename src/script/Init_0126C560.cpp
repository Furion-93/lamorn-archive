// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u32 gLinkNone __asm__("g_7101A32128"), gLinkThka __asm__("g_7101A3212C"), gLinkComp __asm__("g_7101A32130"),
    gLinkTemp __asm__("g_7101A32134");
extern u32 gStateNone __asm__("g_7101A32138"), gStateActv __asm__("g_7101A3213C"), gStateIctv __asm__("g_7101A32140");
extern u32 gMessageNone __asm__("g_7101A32144"), gMessageActv __asm__("g_7101A32148"),
    gMessageIctv __asm__("g_7101A3214C"), gMessageXdel __asm__("g_7101A32150"), gMessageLact __asm__("g_7101A32154"),
    gMessageTact __asm__("g_7101A32158"), gMessageAcmp __asm__("g_7101A3215C"), gMessageIcmp __asm__("g_7101A32160");
extern TypeHashAndId g_7101A32164, g_7101A32178, g_7101A3218C, g_7101A321C0;
extern u64a4 g_7101A321A0, g_7101A321D4;
extern u32 g_7101A321DC, g_7101A33E00, g_7101A33E04, g_7101A33E08, g_7101A33E0C, g_7101A33E14, g_7101A33E18,
    g_7101A33E1C, g_7101A33E20, g_7101A33E24, g_7101A33E28, g_7101A33E2C, g_7101A33E30, g_7101A33E34, g_7101A33E38,
    g_7101A33E3C, g_7101A33E40, g_7101A33E48, g_7101A33E4C, g_7101A33E50, g_7101A33E58, g_7101A33E5C, g_7101A33E60;
extern f32 g_7101A33E10, g_7101A33E44, g_7101A33E54;
extern TypedRef g_7101A321A8;  // 0x7101A321A8
void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126C560() {  // 0x710126C560
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A32164.Set(0xF1735348);
    g_7101A32178.Set(0x8E3F9FA5);
    g_7101A3218C.Set(0x12D934F4);
    u64 k0 = Opaque<u64>(0xFFFFFFFFFFFFFFFF);
    g_7101A321A0 = k0;
    g_7101A321A8.mType = kDefaultType;
    g_7101A321A8.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A321A8);
    g_7101A321C0.Set(0x69D08E75);
    g_7101A321D4 = k0;
    g_7101A321DC = 0;
    g_7101A33E00 = 0xDD6696A7;
    g_7101A33E04 = 0xFA6721CC;
    g_7101A33E08 = 0xE8ED2D72;
    g_7101A33E0C = 0x32EE502A;
    g_7101A33E10 = HashAsFloat(0xC24970FC);
    g_7101A33E14 = 0x0FB9858C;
    g_7101A33E18 = 0x0A556F05;
    g_7101A33E1C = 0xCF274FA8;
    g_7101A33E20 = 0x7C279E8F;
    g_7101A33E24 = 0x28EB36FF;
    g_7101A33E28 = 0x17988432;
    g_7101A33E2C = 0xE80BA711;
    g_7101A33E30 = 0xE33F09DD;
    g_7101A33E34 = 0xD4421F74;
    g_7101A33E38 = 0x63254B46;
    g_7101A33E3C = 0x5D5704E9;
    g_7101A33E40 = 0x69D29BB5;
    g_7101A33E44 = HashAsFloat(0xB51645A9);
    g_7101A33E48 = 0x83F455B4;
    g_7101A33E4C = 0x0835090B;
    g_7101A33E50 = 0xE9AA26C7;
    g_7101A33E54 = HashAsFloat(0x4756DE07);
    g_7101A33E58 = 0xE393E915;
    g_7101A33E5C = 0xF463EFC6;
    g_7101A33E60 = 0x0D3A44F6;
}
