// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019F2D18");
extern u32 gLinkNone __asm__("g_71019F2CC8"), gLinkThka __asm__("g_71019F2CCC"), gLinkComp __asm__("g_71019F2CD0"),
    gLinkTemp __asm__("g_71019F2CD4");
extern u32 gStateNone __asm__("g_71019F2CD8"), gStateActv __asm__("g_71019F2CDC"), gStateIctv __asm__("g_71019F2CE0");
extern u32 gMessageNone __asm__("g_71019F2CE4"), gMessageActv __asm__("g_71019F2CE8"),
    gMessageIctv __asm__("g_71019F2CEC"), gMessageXdel __asm__("g_71019F2CF0"), gMessageLact __asm__("g_71019F2CF4"),
    gMessageTact __asm__("g_71019F2CF8"), gMessageAcmp __asm__("g_71019F2CFC"), gMessageIcmp __asm__("g_71019F2D00");
extern TypeHashAndId g_71019F2D04, g_71019F4954, g_71019F4968, g_71019F497C;
extern Guid g_71019F2D20;
extern u32 g_71019F2D30, g_71019F4994, g_71019F4998, g_71019F499C, g_71019F49A0, g_71019F49A4, g_71019F49B0,
    g_71019F49B8, g_71019F49BC, g_71019F49C0, g_71019F49C4, g_71019F49C8, g_71019F49CC, g_71019F49D0, g_71019F49D4,
    g_71019F49D8, g_71019F49DC, g_71019F49E0, g_71019F49E4, g_71019F49EC, g_71019F49F0, g_71019F49F4, g_71019F49F8,
    g_71019F49FC, g_71019F4A00, g_71019F4A08, g_71019F4A0C, g_71019F4A10, g_71019F4A14, g_71019F4A18, g_71019F4A1C;
extern f32 g_71019F4990, g_71019F49A8, g_71019F49AC, g_71019F49B4, g_71019F49E8, g_71019F4A04, g_71019F4A20;

void Init_0122D0B0() {  // 0x710122D0B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019F2D04.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019F2D20 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019F2D30 = 0;
    g_71019F4954.Set(0xF1735348);
    g_71019F4968.Set(0x8E3F9FA5);
    g_71019F497C.Set(0x12D934F4);
    g_71019F4990 = HashAsFloat(0xBC107C29);
    g_71019F4994 = 0x72BC06AA;
    g_71019F4998 = 0x6C2F837E;
    g_71019F499C = 0xAE98BC0E;
    g_71019F49A0 = 0xAB9EBE3B;
    g_71019F49A4 = 0x7CED4008;
    g_71019F49A8 = HashAsFloat(0x35F0F9AC);
    g_71019F49AC = HashAsFloat(0x353D4EC9);
    g_71019F49B0 = 0x6137415B;
    g_71019F49B4 = HashAsFloat(0x4219A016);
    g_71019F49B8 = 0x03F32A10;
    g_71019F49BC = 0x26060B4C;
    g_71019F49C0 = 0xDD4FDCCB;
    g_71019F49C4 = 0x63A9493A;
    g_71019F49C8 = 0x07C42D7F;
    g_71019F49CC = 0x7E593752;
    g_71019F49D0 = 0x9BC46831;
    g_71019F49D4 = 0xB37988BD;
    g_71019F49D8 = 0xEC491B5A;
    g_71019F49DC = 0x96506A33;
    g_71019F49E0 = 0x9F850F80;
    g_71019F49E4 = 0x1BD41AA1;
    g_71019F49E8 = HashAsFloat(0x33C46E58);
    g_71019F49EC = 0xA80B36F3;
    g_71019F49F0 = 0xFFEA6C71;
    g_71019F49F4 = 0x9C40D889;
    g_71019F49F8 = 0xE39BE01A;
    g_71019F49FC = 0xCD168C3D;
    g_71019F4A00 = 0x61876DCF;
    g_71019F4A04 = HashAsFloat(0x3D941607);
    g_71019F4A08 = 0xCEAB17C9;
    g_71019F4A0C = 0x0D3D066A;
    g_71019F4A10 = 0x49457857;
    g_71019F4A14 = 0xEDE9DBD2;
    g_71019F4A18 = 0x1F3033F6;
    g_71019F4A1C = 0xFD1CF384;
    g_71019F4A20 = HashAsFloat(0x3A74CB68);
}
