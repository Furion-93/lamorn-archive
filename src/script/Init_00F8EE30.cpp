// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019064F4");
extern u32 gLinkNone __asm__("g_71019064FC"), gLinkThka __asm__("g_7101906500"), gLinkComp __asm__("g_7101906504"),
    gLinkTemp __asm__("g_7101906508");
extern u32 gStateNone __asm__("g_710190650C"), gStateActv __asm__("g_7101906510"), gStateIctv __asm__("g_7101906514");
extern u32 gMessageNone __asm__("g_7101906518"), gMessageActv __asm__("g_710190651C"),
    gMessageIctv __asm__("g_7101906520"), gMessageXdel __asm__("g_7101906524"), gMessageLact __asm__("g_7101906528"),
    gMessageTact __asm__("g_710190652C"), gMessageAcmp __asm__("g_7101906530"), gMessageIcmp __asm__("g_7101906534");
extern TypeHashAndId g_7101906538, g_710190654C, g_7101906560, g_7101906574;
extern u64a4 g_7101906588;
extern Guid g_7101906590;
extern u32 g_71019065A0, g_71019081C4, g_71019081C8, g_71019081CC, g_71019081D0, g_71019081D4, g_71019081D8,
    g_71019081DC, g_71019081E4, g_71019081E8, g_71019081F0, g_71019081F4, g_71019081F8, g_7101908200, g_7101908204,
    g_7101908208, g_710190820C, g_7101908210, g_7101908214, g_7101908218, g_7101908224, g_7101908228, g_710190822C,
    g_7101908230, g_7101908234;
extern f32 g_71019081E0, g_71019081EC, g_71019081FC, g_710190821C, g_7101908220, g_7101908238, g_710190823C;

void Init_00F8EE30() {  // 0x7100F8EE30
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
    g_7101906538.Set(0xF1735348);
    g_710190654C.Set(0x8E3F9FA5);
    g_7101906560.Set(0x12D934F4);
    g_7101906574.Set(0x69D08E75);
    g_7101906588 = 0xFFFFFFFFFFFFFFFF;
    g_7101906590 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019065A0 = 0;
    g_71019081C4 = 0x7153ACA9;
    g_71019081C8 = 0x1EBE2DE5;
    g_71019081CC = 0x2DCF47A9;
    g_71019081D0 = 0xF2133EB4;
    g_71019081D4 = 0xDFF1ED7C;
    g_71019081D8 = 0x5DAAA121;
    g_71019081DC = 0x7A79B4B1;
    g_71019081E0 = HashAsFloat(0x48D8F4EB);
    g_71019081E4 = 0x1A457DE6;
    g_71019081E8 = 0xCC56A60E;
    g_71019081EC = HashAsFloat(0x40FC2635);
    g_71019081F0 = 0x543D3E97;
    g_71019081F4 = 0x1111FBCA;
    g_71019081F8 = 0x4F59718E;
    g_71019081FC = HashAsFloat(0x3803F9A5);
    g_7101908200 = 0xEFDAB37B;
    g_7101908204 = 0xAA708F78;
    g_7101908208 = 0xAF90CD2A;
    g_710190820C = 0xE7A0B27A;
    g_7101908210 = 0xD6B98CC0;
    g_7101908214 = 0xE8D73C40;
    g_7101908218 = 0x78B214F1;
    g_710190821C = HashAsFloat(0xCBF31838);
    g_7101908220 = HashAsFloat(0x3DCC9336);
    g_7101908224 = 0x68420100;
    g_7101908228 = 0x5176B308;
    g_710190822C = 0x1AE38A0C;
    g_7101908230 = 0xF7993342;
    g_7101908234 = 0x0EEEDC88;
    g_7101908238 = HashAsFloat(0xB7E9ABBA);
    g_710190823C = HashAsFloat(0xBC454FD5);
}
