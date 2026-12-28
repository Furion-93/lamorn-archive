// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018F9E88 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
    const void* f_18;
    u64 f_20;
    u64 f_28;
    const void* f_30;
    u64 f_38;
    u64 f_40;
    const void* f_48;
    u64 f_50;
    u64 f_58;
    const void* f_60;
    u64 f_68;
    u64 f_70;
};

extern u64a4 gInvalid __asm__("g_71018F9DFC");
extern u32 gLinkNone __asm__("g_71018F9D68"), gLinkThka __asm__("g_71018F9D6C"), gLinkComp __asm__("g_71018F9D70"),
    gLinkTemp __asm__("g_71018F9D74");
extern u32 gStateNone __asm__("g_71018F9D78"), gStateActv __asm__("g_71018F9D7C"), gStateIctv __asm__("g_71018F9D80");
extern u32 gMessageNone __asm__("g_71018F9D84"), gMessageActv __asm__("g_71018F9D88"),
    gMessageIctv __asm__("g_71018F9D8C"), gMessageXdel __asm__("g_71018F9D90"), gMessageLact __asm__("g_71018F9D94"),
    gMessageTact __asm__("g_71018F9D98"), gMessageAcmp __asm__("g_71018F9D9C"), gMessageIcmp __asm__("g_71018F9DA0");
extern TypeHashAndId g_71018F9DA4, g_71018F9DB8, g_71018F9DCC, g_71018F9DE8;
extern f32 g_71018F9DE0, g_71018F9DE4, g_71018F9E44, g_71018F9E4C, g_71018F9E50, g_71018F9E58, g_71018F9E60,
    g_71018F9E6C, g_71018F9E74;
extern u32 g_71018F9E04, g_71018F9E08, g_71018F9E0C, g_71018F9E10, g_71018F9E14, g_71018F9E18, g_71018F9E1C,
    g_71018F9E20, g_71018F9E24, g_71018F9E28, g_71018F9E2C, g_71018F9E30, g_71018F9E34, g_71018F9E38, g_71018F9E3C,
    g_71018F9E40, g_71018F9E48, g_71018F9E54, g_71018F9E5C, g_71018F9E64, g_71018F9E68, g_71018F9E70, g_71018F9E78,
    g_71018F9E7C, g_71018F9E80, g_71018F9E84;
extern Obj_71018F9E88 g_71018F9E88;  // 0x71018F9E88
void Destroy_7100F791F0(void*) __asm__("Fn_7100F791F0");

void Init_00F79430() {  // 0x7100F79430
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018F9DA4.Set(0xF1735348);
    g_71018F9DB8.Set(0x8E3F9FA5);
    g_71018F9DCC.Set(0x12D934F4);
    g_71018F9DE0 = 0.17453292f;  // 10 degrees
    g_71018F9DE4 = 0.0872664601f;  // 5 degrees
    g_71018F9DE8.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018F9E04 = 0x04E33461;
    g_71018F9E08 = 0xDC447D40;
    g_71018F9E0C = 0x3471316A;
    g_71018F9E10 = 0x0830BA2B;
    g_71018F9E14 = 0x749BE953;
    g_71018F9E18 = 0x0F797943;
    g_71018F9E1C = 0x3D4C3460;
    g_71018F9E20 = 0x1A21688F;
    g_71018F9E24 = 0xA94B6303;
    g_71018F9E28 = 0x1DD12AD6;
    g_71018F9E2C = 0x5CFA1595;
    g_71018F9E30 = 0x98974086;
    g_71018F9E34 = 0x917AF9DC;
    g_71018F9E38 = 0xA262C5A8;
    g_71018F9E3C = 0x6296E682;
    g_71018F9E40 = 0xD69A1F9C;
    g_71018F9E44 = HashAsFloat(0x3C6B49A0);
    g_71018F9E48 = 0x6DE4AB2C;
    g_71018F9E4C = HashAsFloat(0xCBBD4397);
    g_71018F9E50 = HashAsFloat(0x34813093);
    g_71018F9E54 = 0x7A42259D;
    g_71018F9E58 = HashAsFloat(0xCA12B731);
    g_71018F9E5C = 0xF92E1A1F;
    g_71018F9E60 = HashAsFloat(0xC31ED3D7);
    g_71018F9E64 = 0x06A74B2A;
    g_71018F9E68 = 0x30FE5592;
    g_71018F9E6C = HashAsFloat(0xB697C358);
    g_71018F9E70 = 0x1605565A;
    g_71018F9E74 = HashAsFloat(0xC912FCAF);
    g_71018F9E78 = 0xEAB739A0;
    g_71018F9E7C = 0x98974086;
    g_71018F9E80 = 0x5CFA1595;
    g_71018F9E84 = 0xEAB739A0;
    g_71018F9E88 = Obj_71018F9E88{"PhysicalDamage", 0, 0xE, "FireDamage", 0, 0xA, "IceDamage", 0, 9, "LightningDamage",
        0, 0xF, "LavaDamage", 0, 0xA};
    DestroyAtExit(Destroy_7100F791F0, nullptr);
}
