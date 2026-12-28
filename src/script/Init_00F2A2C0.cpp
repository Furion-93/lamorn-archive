// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018C3704");
extern u32 gLinkNone __asm__("g_71018C36C0"), gLinkThka __asm__("g_71018C36C4"), gLinkComp __asm__("g_71018C36C8"),
    gLinkTemp __asm__("g_71018C36CC");
extern u32 gStateNone __asm__("g_71018C36D0"), gStateActv __asm__("g_71018C36D4"), gStateIctv __asm__("g_71018C36D8");
extern u32 gMessageNone __asm__("g_71018C36DC"), gMessageActv __asm__("g_71018C36E0"),
    gMessageIctv __asm__("g_71018C36E4"), gMessageXdel __asm__("g_71018C36E8"), gMessageLact __asm__("g_71018C36EC"),
    gMessageTact __asm__("g_71018C36F0"), gMessageAcmp __asm__("g_71018C36F4"), gMessageIcmp __asm__("g_71018C36F8");
extern u64a4 g_71018C370C;
extern TypeHashAndId g_71018C3714, g_71018C3728, g_71018C373C;
extern Guid g_71018C3750;
extern f32 g_71018C36FC, g_71018C3700, g_71018C53A4, g_71018C53BC, g_71018C53C0, g_71018C53F8, g_71018C5420,
    g_71018C542C;
extern u32 g_71018C3760, g_71018C5384, g_71018C5388, g_71018C538C, g_71018C5390, g_71018C5394, g_71018C5398,
    g_71018C539C, g_71018C53A0, g_71018C53A8, g_71018C53AC, g_71018C53B0, g_71018C53B4, g_71018C53B8, g_71018C53C4,
    g_71018C53C8, g_71018C53CC, g_71018C53D0, g_71018C53D4, g_71018C53D8, g_71018C53DC, g_71018C53E0, g_71018C53E4,
    g_71018C53E8, g_71018C53EC, g_71018C53F0, g_71018C53F4, g_71018C53FC, g_71018C5400, g_71018C5404, g_71018C5408,
    g_71018C540C, g_71018C5410, g_71018C5414, g_71018C5418, g_71018C541C, g_71018C5424, g_71018C5428, g_71018C5430;

void Init_00F2A2C0() {  // 0x7100F2A2C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018C36FC = 0.17453292f;  // 10 degrees
    g_71018C3700 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018C370C = 0xFFFFFFFFFFFFFFFF;
    g_71018C3714.Set(0xF1735348);
    g_71018C3728.Set(0x8E3F9FA5);
    g_71018C373C.Set(0x12D934F4);
    g_71018C3750 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018C3760 = 0;
    g_71018C5384 = 0x5D01F305;
    g_71018C5388 = 0x7ECD5C0F;
    g_71018C538C = 0x32177A68;
    g_71018C5390 = 0xE9B398B9;
    g_71018C5394 = 0x8769FE58;
    g_71018C5398 = 0x7FD49CB0;
    g_71018C539C = 0x12E0F2CE;
    g_71018C53A0 = 0x6BF18900;
    g_71018C53A4 = HashAsFloat(0xB54F0D48);
    g_71018C53A8 = 0x9B134890;
    g_71018C53AC = 0xA882D6DE;
    g_71018C53B0 = 0xD590667D;
    g_71018C53B4 = 0x05BB9D86;
    g_71018C53B8 = 0xDC7E20F3;
    g_71018C53BC = HashAsFloat(0xC64749E7);
    g_71018C53C0 = HashAsFloat(0xBCEEBCFE);
    g_71018C53C4 = 0x6C358F74;
    g_71018C53C8 = 0xD3E01E98;
    g_71018C53CC = 0xF5E4CF55;
    g_71018C53D0 = 0x4C78DF8B;
    g_71018C53D4 = 0xFDF6D523;
    g_71018C53D8 = 0x0CA2F3A3;
    g_71018C53DC = 0x23771B60;
    g_71018C53E0 = 0x9DC93846;
    g_71018C53E4 = 0x2824A646;
    g_71018C53E8 = 0x83C0B854;
    g_71018C53EC = 0xA2276C1F;
    g_71018C53F0 = 0x8E521FA6;
    g_71018C53F4 = 0x6B48B450;
    g_71018C53F8 = HashAsFloat(0xBD3735F4);
    g_71018C53FC = 0x74696DD7;
    g_71018C5400 = 0x26D57120;
    g_71018C5404 = 0x988B193C;
    g_71018C5408 = 0x63460AA5;
    g_71018C540C = 0x06420F42;
    g_71018C5410 = 0x5F01218E;
    g_71018C5414 = 0xCEC72075;
    g_71018C5418 = 0x895B8ED3;
    g_71018C541C = 0xAE576C13;
    g_71018C5420 = HashAsFloat(0x45D52457);
    g_71018C5424 = 0x2283C496;
    g_71018C5428 = 0x251C7192;
    g_71018C542C = HashAsFloat(0xB4F892C8);
    g_71018C5430 = 0x2E88D9EE;
}
