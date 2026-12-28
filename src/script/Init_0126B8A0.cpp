// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A30464");
extern u32 gLinkNone __asm__("g_7101A30428"), gLinkThka __asm__("g_7101A3042C"), gLinkComp __asm__("g_7101A30430"),
    gLinkTemp __asm__("g_7101A30434");
extern u32 gStateNone __asm__("g_7101A30438"), gStateActv __asm__("g_7101A3043C"), gStateIctv __asm__("g_7101A30440");
extern u32 gMessageNone __asm__("g_7101A30444"), gMessageActv __asm__("g_7101A30448"),
    gMessageIctv __asm__("g_7101A3044C"), gMessageXdel __asm__("g_7101A30450"), gMessageLact __asm__("g_7101A30454"),
    gMessageTact __asm__("g_7101A30458"), gMessageAcmp __asm__("g_7101A3045C"), gMessageIcmp __asm__("g_7101A30460");
extern TypeHashAndId g_7101A3046C, g_7101A30480, g_7101A30494;
extern u32 g_7101A304A8, g_7101A320F8, g_7101A320FC, g_7101A32104, g_7101A32108, g_7101A32110, g_7101A32114,
    g_7101A3211C, g_7101A32120;
extern f32 g_7101A320E4, g_7101A320E8, g_7101A320EC, g_7101A320F0, g_7101A320F4, g_7101A32100, g_7101A3210C,
    g_7101A32118, g_7101A32124;
extern TypedRef g_7101A320CC;  // 0x7101A320CC
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126B8A0() {  // 0x710126B8A0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A3046C.Set(0xF1735348);
    g_7101A30480.Set(0x8E3F9FA5);
    g_7101A30494.Set(0x12D934F4);
    g_7101A304A8 = 0;
    g_7101A320CC.mType = *GetDefaultType();
    g_7101A320CC.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A320CC);
    g_7101A320E4 = HashAsFloat(0xC592629B);
    g_7101A320E8 = HashAsFloat(0xC0395617);
    g_7101A320EC = HashAsFloat(0x3BEA44D5);
    g_7101A320F0 = HashAsFloat(0xBD5E8356);
    g_7101A320F4 = HashAsFloat(0x4BB6F8F0);
    g_7101A320F8 = 0x0CF4FC69;
    g_7101A320FC = 0x72AD1D33;
    g_7101A32100 = HashAsFloat(0xC5B0F562);
    g_7101A32104 = 0x6DE27205;
    g_7101A32108 = 0x0FBB465B;
    g_7101A3210C = HashAsFloat(0xB50AD97A);
    g_7101A32110 = 0x7248AA47;
    g_7101A32114 = 0xA5820E20;
    g_7101A32118 = HashAsFloat(0xC3730502);
    g_7101A3211C = 0x011B34C8;
    g_7101A32120 = 0xE79FD3B7;
    g_7101A32124 = HashAsFloat(0x44CEA600);
}
