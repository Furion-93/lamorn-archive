// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AACFC0 {
    u8 f_0;
    u8 pad_1[7];
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_7101AACEE0");
extern u32 gLinkNone __asm__("g_7101AAB244"), gLinkThka __asm__("g_7101AAB248"), gLinkComp __asm__("g_7101AAB24C"),
    gLinkTemp __asm__("g_7101AAB250");
extern u32 gStateNone __asm__("g_7101AAB254"), gStateActv __asm__("g_7101AAB258"), gStateIctv __asm__("g_7101AAB25C");
extern u32 gMessageNone __asm__("g_7101AAB260"), gMessageActv __asm__("g_7101AAB264"),
    gMessageIctv __asm__("g_7101AAB268"), gMessageXdel __asm__("g_7101AAB26C"), gMessageLact __asm__("g_7101AAB270"),
    gMessageTact __asm__("g_7101AAB274"), gMessageAcmp __asm__("g_7101AAB278"), gMessageIcmp __asm__("g_7101AAB27C");
extern TypeHashAndId g_7101AAB280, g_7101AAB294, g_7101AAB2A8, g_7101AACEF0;
extern u32 g_7101AAB2BC, g_7101AACF04, g_7101AACF08, g_7101AACF0C, g_7101AACF14, g_7101AACF18, g_7101AACF1C,
    g_7101AACF20, g_7101AACF28, g_7101AACF2C, g_7101AACF34, g_7101AACF38, g_7101AACF3C, g_7101AACF40, g_7101AACF48,
    g_7101AACF50, g_7101AACF54, g_7101AACF58, g_7101AACF60, g_7101AACF64, g_7101AACF68, g_7101AACF6C, g_7101AACF70,
    g_7101AACF74, g_7101AACF7C, g_7101AACF80, g_7101AACF84, g_7101AACF88, g_7101AACF8C, g_7101AACF90, g_7101AACF94,
    g_7101AACF98, g_7101AACF9C, g_7101AACFA4, g_7101AACFAC, g_7101AACFB0;
extern f32 g_7101AACEE8, g_7101AACEEC, g_7101AACF10, g_7101AACF24, g_7101AACF30, g_7101AACF44, g_7101AACF4C,
    g_7101AACF5C, g_7101AACF78, g_7101AACFA0, g_7101AACFA8, g_7101AACFB4, g_7101AACFB8, g_7101AACFBC;
extern Obj_7101AACFC0 g_7101AACFC0;  // 0x7101AACFC0
void Destroy_710134438C(void*) __asm__("Fn_710134438C");

void Init_01345E40() {  // 0x7101345E40
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101AAB280.Set(0xF1735348);
    g_7101AAB294.Set(0x8E3F9FA5);
    g_7101AAB2A8.Set(0x12D934F4);
    g_7101AAB2BC = 0;
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AACEE8 = 0.17453292f;  // 10 degrees
    g_7101AACEEC = 0.0872664601f;  // 5 degrees
    g_7101AACEF0.Set(0x69D08E75);
    g_7101AACF04 = 0x325C0BFA;
    g_7101AACF08 = 0x77AFAD13;
    g_7101AACF0C = 0xF7129D50;
    g_7101AACF10 = HashAsFloat(0xBF7B6A93);
    g_7101AACF14 = 0xAEE25089;
    g_7101AACF18 = 0x15885D05;
    g_7101AACF1C = 0x14FD3008;
    g_7101AACF20 = 0x16EFFC33;
    g_7101AACF24 = HashAsFloat(0x3B378CA6);
    g_7101AACF28 = 0x7300DA51;
    g_7101AACF2C = 0x65087FB5;
    g_7101AACF30 = HashAsFloat(0x48C57DF0);
    g_7101AACF34 = 0xA30D1F3A;
    g_7101AACF38 = 0x8F0AC52C;
    g_7101AACF3C = 0x0AD9159A;
    g_7101AACF40 = 0x1252BA36;
    g_7101AACF44 = HashAsFloat(0xBDE1C6F7);
    g_7101AACF48 = 0x66F37ED0;
    g_7101AACF4C = HashAsFloat(0x3B41F662);
    g_7101AACF50 = 0xF213C263;
    g_7101AACF54 = 0x1C473914;
    g_7101AACF58 = 0xFA357B39;
    g_7101AACF5C = HashAsFloat(0x3913FE01);
    g_7101AACF60 = 0x96295E0D;
    g_7101AACF64 = 0x1035E2F1;
    g_7101AACF68 = 0x8D354DF7;
    g_7101AACF6C = 0xD5FA5C0A;
    g_7101AACF70 = 0x0CB9438A;
    g_7101AACF74 = 0xF2F60FB2;
    g_7101AACF78 = HashAsFloat(0xC7E60128);
    g_7101AACF7C = 0x908332B8;
    g_7101AACF80 = 0x79FB5BA4;
    g_7101AACF84 = 0x29C50964;
    g_7101AACF88 = 0x2DC817BB;
    g_7101AACF8C = 0xDB5A9B89;
    g_7101AACF90 = 0xDCF91505;
    g_7101AACF94 = 0x50A57E57;
    g_7101AACF98 = 0x3F64224A;
    g_7101AACF9C = 0xACF608D1;
    g_7101AACFA0 = HashAsFloat(0x38FB73D5);
    g_7101AACFA4 = 0xDD656CDE;
    g_7101AACFA8 = HashAsFloat(0x3A331E33);
    g_7101AACFAC = 0xA4FB231C;
    g_7101AACFB0 = 0xAF9A12A2;
    g_7101AACFB4 = HashAsFloat(0xBF3504F3);
    g_7101AACFB8 = HashAsFloat(0x3F7C1C5C);
    g_7101AACFBC = HashAsFloat(0x3F248DBB);
    g_7101AACFC0.f_0 = 0;
    g_7101AACFC0.f_8 = 0;
    DestroyAtExit(Destroy_710134438C, &g_7101AACFC0);
}
