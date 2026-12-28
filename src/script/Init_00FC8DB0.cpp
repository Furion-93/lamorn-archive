// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101942E8C");
extern u32 gLinkNone __asm__("g_7101942E50"), gLinkThka __asm__("g_7101942E54"), gLinkComp __asm__("g_7101942E58"),
    gLinkTemp __asm__("g_7101942E5C");
extern u32 gStateNone __asm__("g_7101942E60"), gStateActv __asm__("g_7101942E64"), gStateIctv __asm__("g_7101942E68");
extern u32 gMessageNone __asm__("g_7101942E6C"), gMessageActv __asm__("g_7101942E70"),
    gMessageIctv __asm__("g_7101942E74"), gMessageXdel __asm__("g_7101942E78"), gMessageLact __asm__("g_7101942E7C"),
    gMessageTact __asm__("g_7101942E80"), gMessageAcmp __asm__("g_7101942E84"), gMessageIcmp __asm__("g_7101942E88");
extern TypeHashAndId g_7101942E94, g_7101942EA8, g_7101942EBC;
extern u64a4 g_7101942ED0;
extern Guid g_7101942ED8;
extern u32 g_7101942EE8, g_7101944B0C, g_7101944B14, g_7101944B18, g_7101944B1C, g_7101944B20, g_7101944B24,
    g_7101944B30, g_7101944B38, g_7101944B44, g_7101944B48, g_7101944B4C, g_7101944B50, g_7101944B54, g_7101944B58,
    g_7101944B5C, g_7101944B60, g_7101944B64, g_7101944B68, g_7101944B6C, g_7101944B70, g_7101944B74, g_7101944B7C,
    g_7101944B80, g_7101944B84, g_7101944B88, g_7101944B8C, g_7101944B90, g_7101944B94, g_7101944B98, g_7101944B9C,
    g_7101944BA8, g_7101944BAC;
extern f32 g_7101944B10, g_7101944B28, g_7101944B2C, g_7101944B34, g_7101944B3C, g_7101944B40, g_7101944B78,
    g_7101944BA0, g_7101944BA4;

void Init_00FC8DB0() {  // 0x7100FC8DB0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101942E94.Set(0xF1735348);
    g_7101942EA8.Set(0x8E3F9FA5);
    g_7101942EBC.Set(0x12D934F4);
    g_7101942ED0 = 0xFFFFFFFFFFFFFFFF;
    g_7101942ED8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101942EE8 = 0;
    g_7101944B0C = 0x74A832F0;
    g_7101944B10 = HashAsFloat(0xC2F54CFD);
    g_7101944B14 = 0x508F9606;
    g_7101944B18 = 0x3034596C;
    g_7101944B1C = 0x02793A43;
    g_7101944B20 = 0xFE479486;
    g_7101944B24 = 0xA4880AAE;
    g_7101944B28 = HashAsFloat(0xC664B85D);
    g_7101944B2C = HashAsFloat(0x3C66B879);
    g_7101944B30 = 0x6CE753EE;
    g_7101944B34 = HashAsFloat(0xC11C4E89);
    g_7101944B38 = 0x8F7FF5C0;
    g_7101944B3C = HashAsFloat(0xB7D6330A);
    g_7101944B40 = HashAsFloat(0xB59A55A4);
    g_7101944B44 = 0x7F7C024A;
    g_7101944B48 = 0x962F96DD;
    g_7101944B4C = 0x4D96A6DF;
    g_7101944B50 = 0x93AB77EE;
    g_7101944B54 = 0x62FB8067;
    g_7101944B58 = 0xCE129354;
    g_7101944B5C = 0xA94DAE0A;
    g_7101944B60 = 0x896A0DDC;
    g_7101944B64 = 0x7BAFC3D3;
    g_7101944B68 = 0x4EC8BED7;
    g_7101944B6C = 0xA65D35A8;
    g_7101944B70 = 0x82271A87;
    g_7101944B74 = 0xF75A5231;
    g_7101944B78 = HashAsFloat(0x4151A937);
    g_7101944B7C = 0x864DCE53;
    g_7101944B80 = 0x74D82CE4;
    g_7101944B84 = 0xA1E19CF4;
    g_7101944B88 = 0x00813690;
    g_7101944B8C = 0xD5D1B6E4;
    g_7101944B90 = 0x7ED52264;
    g_7101944B94 = 0xCEAF503D;
    g_7101944B98 = 0x7CBD9A83;
    g_7101944B9C = 0x89D76B64;
    g_7101944BA0 = HashAsFloat(0x4B387383);
    g_7101944BA4 = HashAsFloat(0x480B45E0);
    g_7101944BA8 = 0x3077AA4D;
    g_7101944BAC = 0x723B5EE4;
}
