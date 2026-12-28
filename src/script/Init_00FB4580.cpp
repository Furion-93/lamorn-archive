// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710193D6E8");
extern u32 gLinkNone __asm__("g_710193D6F8"), gLinkThka __asm__("g_710193D6FC"), gLinkComp __asm__("g_710193D700"),
    gLinkTemp __asm__("g_710193D704");
extern u32 gStateNone __asm__("g_710193D708"), gStateActv __asm__("g_710193D70C"), gStateIctv __asm__("g_710193D710");
extern u32 gMessageNone __asm__("g_710193D714"), gMessageActv __asm__("g_710193D718"),
    gMessageIctv __asm__("g_710193D71C"), gMessageXdel __asm__("g_710193D720"), gMessageLact __asm__("g_710193D724"),
    gMessageTact __asm__("g_710193D728"), gMessageAcmp __asm__("g_710193D72C"), gMessageIcmp __asm__("g_710193D730");
extern u64a4 g_710193D6F0;
extern TypeHashAndId g_710193D734, g_710193D748, g_710193D75C, g_710193D770;
extern Guid g_710193D788;
extern u32 g_710193D798, g_710193F3BC, g_710193F3C0, g_710193F3C4, g_710193F3C8, g_710193F3CC, g_710193F3D4,
    g_710193F3D8, g_710193F3DC, g_710193F3E0, g_710193F3E4, g_710193F3E8, g_710193F3F0, g_710193F3F4, g_710193F3F8,
    g_710193F3FC, g_710193F400, g_710193F408;
extern f32 g_710193F3D0, g_710193F3EC, g_710193F404;

void Init_00FB4580() {  // 0x7100FB4580
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710193D6F0 = 0xFFFFFFFFFFFFFFFF;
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
    g_710193D734.SetIdFirst(0x69D08E75);
    g_710193D748.Set(0xF1735348);
    g_710193D75C.Set(0x8E3F9FA5);
    g_710193D770.Set(0x12D934F4);
    g_710193D788 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710193D798 = 0;
    g_710193F3BC = 0x0B6F41AE;
    g_710193F3C0 = 0x5A97D0D3;
    g_710193F3C4 = 0x7BDCD228;
    g_710193F3C8 = 0xB2038DD8;
    g_710193F3CC = 0x2CE88594;
    g_710193F3D0 = 0.98124f;
    g_710193F3D4 = 0x7BB2422F;
    g_710193F3D8 = 0xD5CFF3A4;
    g_710193F3DC = 0x1061E25A;
    g_710193F3E0 = 0x1A2BA07C;
    g_710193F3E4 = 0x636D89C7;
    g_710193F3E8 = 0x9753A9E9;
    g_710193F3EC = HashAsFloat(0x4739C796);
    g_710193F3F0 = 0x84B85C2F;
    g_710193F3F4 = 0xEF69440C;
    g_710193F3F8 = 0x2F8998FE;
    g_710193F3FC = 0x70FFC10F;
    g_710193F400 = 0x7506CA25;
    g_710193F404 = HashAsFloat(0xC8127D67);
    g_710193F408 = 0x188EB58D;
}
