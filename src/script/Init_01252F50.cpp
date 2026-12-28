// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A151B8");
extern u32 gLinkNone __asm__("g_7101A151C8"), gLinkThka __asm__("g_7101A151CC"), gLinkComp __asm__("g_7101A151D0"),
    gLinkTemp __asm__("g_7101A151D4");
extern u32 gStateNone __asm__("g_7101A151D8"), gStateActv __asm__("g_7101A151DC"), gStateIctv __asm__("g_7101A151E0");
extern u32 gMessageNone __asm__("g_7101A151E4"), gMessageActv __asm__("g_7101A151E8"),
    gMessageIctv __asm__("g_7101A151EC"), gMessageXdel __asm__("g_7101A151F0"), gMessageLact __asm__("g_7101A151F4"),
    gMessageTact __asm__("g_7101A151F8"), gMessageAcmp __asm__("g_7101A151FC"), gMessageIcmp __asm__("g_7101A15200");
extern u64a4 g_7101A151C0;
extern TypeHashAndId g_7101A15204, g_7101A15218, g_7101A1522C, g_7101A15240;
extern Guid g_7101A16E78;
extern u32 g_7101A15254, g_7101A16E88, g_7101A16E8C, g_7101A16E90, g_7101A16E94, g_7101A16E98, g_7101A16E9C,
    g_7101A16EA0, g_7101A16EA4;
extern f32 g_7101A16EA8;

void Init_01252F50() {  // 0x7101252F50
    gLinkNone = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A151C0 = 0xFFFFFFFFFFFFFFFF;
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
    g_7101A15204.SetIdFirst(0xF1735348);
    g_7101A15218.Set(0x8E3F9FA5);
    g_7101A1522C.Set(0x12D934F4);
    g_7101A15240.Set(0x69D08E75);
    g_7101A15254 = 0;
    g_7101A16E78 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A16E88 = 0xD9193176;
    g_7101A16E8C = 0xF60BC652;
    g_7101A16E90 = 0x9537E992;
    g_7101A16E94 = 0xEEC09805;
    g_7101A16E98 = 0x86A9E8E5;
    g_7101A16E9C = 0x5E85B969;
    g_7101A16EA0 = 0xB30B36A0;
    g_7101A16EA4 = 0xCE29B676;
    g_7101A16EA8 = HashAsFloat(0x475A1E43);
}
