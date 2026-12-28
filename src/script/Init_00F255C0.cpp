// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018BA53C");
extern u32 gLinkNone __asm__("g_71018BA4B0"), gLinkThka __asm__("g_71018BA4B4"), gLinkComp __asm__("g_71018BA4B8"),
    gLinkTemp __asm__("g_71018BA4BC");
extern u32 gStateNone __asm__("g_71018BA4C0"), gStateActv __asm__("g_71018BA4C4"), gStateIctv __asm__("g_71018BA4C8");
extern u32 gMessageNone __asm__("g_71018BA4CC"), gMessageActv __asm__("g_71018BA4D0"),
    gMessageIctv __asm__("g_71018BA4D4"), gMessageXdel __asm__("g_71018BA4D8"), gMessageLact __asm__("g_71018BA4DC"),
    gMessageTact __asm__("g_71018BA4E0"), gMessageAcmp __asm__("g_71018BA4E4"), gMessageIcmp __asm__("g_71018BA4E8");
extern TypeHashAndId g_71018BA4EC, g_71018BA500, g_71018BA514, g_71018BA528;
extern u64a4 g_71018BA544;
extern Guid g_71018BA550;
extern u32 g_71018BA560, g_71018BC184, g_71018BC188, g_71018BC18C, g_71018BC190, g_71018BC198, g_71018BC19C,
    g_71018BC1A0, g_71018BC1A4, g_71018BC1A8, g_71018BC1B0, g_71018BC1B4, g_71018BC1B8, g_71018BC1BC, g_71018BC1C0,
    g_71018BC1C4, g_71018BC1C8, g_71018BC1CC, g_71018BC1D8, g_71018BC1DC;
extern f32 g_71018BC194, g_71018BC1AC, g_71018BC1D0, g_71018BC1D4;

void Init_00F255C0() {  // 0x7100F255C0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018BA4EC.Set(0x69D08E75);
    g_71018BA500.Set(0xF1735348);
    g_71018BA514.Set(0x8E3F9FA5);
    g_71018BA528.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018BA544 = 0xFFFFFFFFFFFFFFFF;
    g_71018BA550 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018BA560 = 0;
    g_71018BC184 = 0xFBF52C3F;
    g_71018BC188 = 0x565B8BE0;
    g_71018BC18C = 0x13E67BA2;
    g_71018BC190 = 0xD7504652;
    g_71018BC194 = HashAsFloat(0xC8ECB6CC);
    g_71018BC198 = 0x65A62BE6;
    g_71018BC19C = 0x0B60D7F5;
    g_71018BC1A0 = 0x20F50760;
    g_71018BC1A4 = 0xCFDE82AA;
    g_71018BC1A8 = 0xDF1E1EB8;
    g_71018BC1AC = HashAsFloat(0xC3C4DBFE);
    g_71018BC1B0 = 0x01792C00;
    g_71018BC1B4 = 0x15E44038;
    g_71018BC1B8 = 0xA592F768;
    g_71018BC1BC = 0x7BDB5402;
    g_71018BC1C0 = 0xFC03A6E1;
    g_71018BC1C4 = 0xABBC0CAC;
    g_71018BC1C8 = 0x2B6F6421;
    g_71018BC1CC = 0x18D595D6;
    g_71018BC1D0 = HashAsFloat(0xB5609233);
    g_71018BC1D4 = HashAsFloat(0xBF997DB4);
    g_71018BC1D8 = 0x0C090D53;
    g_71018BC1DC = 0xDE990AC4;
}
