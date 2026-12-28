// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A37CAC");
extern u32 gLinkNone __asm__("g_7101A37C70"), gLinkThka __asm__("g_7101A37C74"), gLinkComp __asm__("g_7101A37C78"),
    gLinkTemp __asm__("g_7101A37C7C");
extern u32 gStateNone __asm__("g_7101A37C80"), gStateActv __asm__("g_7101A37C84"), gStateIctv __asm__("g_7101A37C88");
extern u32 gMessageNone __asm__("g_7101A37C8C"), gMessageActv __asm__("g_7101A37C90"),
    gMessageIctv __asm__("g_7101A37C94"), gMessageXdel __asm__("g_7101A37C98"), gMessageLact __asm__("g_7101A37C9C"),
    gMessageTact __asm__("g_7101A37CA0"), gMessageAcmp __asm__("g_7101A37CA4"), gMessageIcmp __asm__("g_7101A37CA8");
extern TypeHashAndId g_7101A37CCC, g_7101A37CE0, g_7101A37CF4, g_7101A37D08;
extern u32 g_7101A37D1C, g_7101A39940, g_7101A3994C, g_7101A39954, g_7101A39958, g_7101A3995C, g_7101A39960,
    g_7101A39964, g_7101A39968, g_7101A3996C, g_7101A39970, g_7101A39974, g_7101A39978, g_7101A3997C, g_7101A39980,
    g_7101A39984, g_7101A39988, g_7101A3998C, g_7101A39990, g_7101A39994, g_7101A39998, g_7101A3999C, g_7101A399A4,
    g_7101A399A8, g_7101A399AC, g_7101A399B0, g_7101A399B4, g_7101A399B8, g_7101A399BC, g_7101A399C0, g_7101A399C4,
    g_7101A399C8, g_7101A399D4, g_7101A399D8, g_7101A399DC, g_7101A399E0, g_7101A399E4, g_7101A399E8, g_7101A399EC,
    g_7101A399F0, g_7101A399F4, g_7101A399F8;
extern f32 g_7101A39944, g_7101A39948, g_7101A39950, g_7101A399A0, g_7101A399CC, g_7101A399D0, g_7101A399FC,
    g_7101A39A00, g_7101A39A1C, g_7101A39A20;
extern TypedRef g_7101A37CB4;  // 0x7101A37CB4
extern TypedRef g_7101A39A04;  // 0x7101A39A04
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");
ENGINE_API void Destroy_7100AE4294(void*) __asm__("Fn_7100AE4294");

void Init_01278D90() {  // 0x7101278D90
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A37CB4.mType = kDefaultType;
    g_7101A37CB4.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A37CB4);
    g_7101A37CCC.Set(0xF1735348);
    g_7101A37CE0.Set(0x8E3F9FA5);
    g_7101A37CF4.Set(0x12D934F4);
    g_7101A37D08.Set(0x69D08E75);
    g_7101A37D1C = 0;
    g_7101A39940 = 0xEF42FBE0;
    g_7101A39944 = HashAsFloat(0x4612CCF2);
    g_7101A39948 = HashAsFloat(0x4B26198C);
    g_7101A3994C = 0xA55FCEE4;
    g_7101A39950 = HashAsFloat(0x4B5147A0);
    g_7101A39954 = 0xDEE89C68;
    g_7101A39958 = 0x14557EC9;
    g_7101A3995C = 0xE37CEF94;
    g_7101A39960 = 0x77408D15;
    g_7101A39964 = 0xFF3D5A62;
    g_7101A39968 = 0xEB4927EF;
    g_7101A3996C = 0x9998E1B5;
    g_7101A39970 = 0x8B3DF3F6;
    g_7101A39974 = 0xD2D91265;
    g_7101A39978 = 0x89C404AF;
    g_7101A3997C = 0xE1CF5AB5;
    g_7101A39980 = 0x189C95D6;
    g_7101A39984 = 0xD3D86418;
    g_7101A39988 = 0xEB54E91D;
    g_7101A3998C = 0xAC95CA7D;
    g_7101A39990 = 0x32FCA08D;
    g_7101A39994 = 0x04228B2B;
    g_7101A39998 = 0x1A51B458;
    g_7101A3999C = 0x1A85A536;
    g_7101A399A0 = HashAsFloat(0xC4B3EC02);
    g_7101A399A4 = 0x766F1C24;
    g_7101A399A8 = 0x51374610;
    g_7101A399AC = 0x81E0DADE;
    g_7101A399B0 = 0x9717B8F7;
    g_7101A399B4 = 0x87D2347D;
    g_7101A399B8 = 0x1BCF3CF5;
    g_7101A399BC = 0xA0489BD2;
    g_7101A399C0 = 0x254C53C8;
    g_7101A399C4 = 0x64EBBF44;
    g_7101A399C8 = 0x2B7B6CF4;
    g_7101A399CC = HashAsFloat(0x3FF4D07C);
    g_7101A399D0 = HashAsFloat(0x38577393);
    g_7101A399D4 = 0x90DDCB9E;
    g_7101A399D8 = 0x04A6E57E;
    g_7101A399DC = 0x16D40DCD;
    g_7101A399E0 = 0x6413C3F6;
    g_7101A399E4 = 0xF6854F44;
    g_7101A399E8 = 0x16906A0E;
    g_7101A399EC = 0x6E79F9DC;
    g_7101A399F0 = 0x12168D76;
    g_7101A399F4 = 0xF1B82831;
    g_7101A399F8 = 0x5CFFBC92;
    g_7101A399FC = HashAsFloat(0x44972A82);
    g_7101A39A00 = 0.785398185f;  // 45 degrees
    g_7101A39A04.mType = kDefaultType;
    g_7101A39A04.mValue = 0xFFFFFFFF;
    DestroyAtExit(Destroy_7100AE4294, &g_7101A39A04);
    g_7101A39A1C = HashAsFloat(0x3F76153F);
    g_7101A39A20 = HashAsFloat(0x3F6D5BEC);
}
