// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019E9AF0");
extern u32 gLinkNone __asm__("g_71019E9AF8"), gLinkThka __asm__("g_71019E9AFC"), gLinkComp __asm__("g_71019E9B00"),
    gLinkTemp __asm__("g_71019E9B04");
extern u32 gStateNone __asm__("g_71019E9B08"), gStateActv __asm__("g_71019E9B0C"), gStateIctv __asm__("g_71019E9B10");
extern u32 gMessageNone __asm__("g_71019E9B14"), gMessageActv __asm__("g_71019E9B18"),
    gMessageIctv __asm__("g_71019E9B1C"), gMessageXdel __asm__("g_71019E9B20"), gMessageLact __asm__("g_71019E9B24"),
    gMessageTact __asm__("g_71019E9B28"), gMessageAcmp __asm__("g_71019E9B2C"), gMessageIcmp __asm__("g_71019E9B30");
extern TypeHashAndId g_71019EB758, g_71019EB76C, g_71019EB780, g_71019EB794;
extern Guid g_71019EB7A8;
extern u32 g_71019E9B34, g_71019EB7D0, g_71019EB7D4, g_71019EB7D8, g_71019EB7DC, g_71019EB7E0, g_71019EB7E4,
    g_71019EB7E8, g_71019EB7EC, g_71019EB7F0, g_71019EB7F4, g_71019EB7FC, g_71019EB800, g_71019EB804, g_71019EB808,
    g_71019EB80C, g_71019EB814, g_71019EB818, g_71019EB81C;
extern f32 g_71019EB7F8, g_71019EB810;
extern TypedRef g_71019EB7B8;  // 0x71019EB7B8
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_012139B0() {  // 0x71012139B0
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
    g_71019E9B34 = 0;
    g_71019EB758.SetIdFirst(0x69D08E75);
    g_71019EB76C.Set(0xF1735348);
    g_71019EB780.Set(0x8E3F9FA5);
    g_71019EB794.Set(0x12D934F4);
    g_71019EB7A8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019EB7B8.mType = kDefaultType;
    g_71019EB7B8.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_71019EB7B8);
    g_71019EB7D0 = 0x02FD3FE8;
    g_71019EB7D4 = 0x487E6A32;
    g_71019EB7D8 = 0xA2CDA795;
    g_71019EB7DC = 0x2D9F8390;
    g_71019EB7E0 = 0x22A950BB;
    g_71019EB7E4 = 0xF21B8335;
    g_71019EB7E8 = 0x095FDC20;
    g_71019EB7EC = 0xF36F07D8;
    g_71019EB7F0 = 0x5B15BF00;
    g_71019EB7F4 = 0x952B33BA;
    g_71019EB7F8 = HashAsFloat(0x3BE24BE0);
    g_71019EB7FC = 0x9105EB4F;
    g_71019EB800 = 0x65528396;
    g_71019EB804 = 0xCEE1B972;
    g_71019EB808 = 0xE5DDD017;
    g_71019EB80C = 0x5663713F;
    g_71019EB810 = HashAsFloat(0xB81D74A9);
    g_71019EB814 = 0x0D8F86FB;
    g_71019EB818 = 0x9ADB72B2;
    g_71019EB81C = 0x81666A7A;
}
