// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A25678");
extern u32 gLinkNone __asm__("g_7101A2563C"), gLinkThka __asm__("g_7101A25640"), gLinkComp __asm__("g_7101A25644"),
    gLinkTemp __asm__("g_7101A25648");
extern u32 gStateNone __asm__("g_7101A2564C"), gStateActv __asm__("g_7101A25650"), gStateIctv __asm__("g_7101A25654");
extern u32 gMessageNone __asm__("g_7101A25658"), gMessageActv __asm__("g_7101A2565C"),
    gMessageIctv __asm__("g_7101A25660"), gMessageXdel __asm__("g_7101A25664"), gMessageLact __asm__("g_7101A25668"),
    gMessageTact __asm__("g_7101A2566C"), gMessageAcmp __asm__("g_7101A25670"), gMessageIcmp __asm__("g_7101A25674");
extern TypeHashAndId g_7101A25680, g_7101A25694, g_7101A256A8;
extern u32 g_7101A256BC, g_7101A272F8, g_7101A27300, g_7101A27308, g_7101A27314, g_7101A27318, g_7101A2731C,
    g_7101A27320, g_7101A27324, g_7101A27328, g_7101A2732C, g_7101A27334;
extern f32 g_7101A272FC, g_7101A27304, g_7101A2730C, g_7101A27310, g_7101A27330, g_7101A27338;
extern TypedRef g_7101A272E0;  // 0x7101A272E0
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0125ED40() {  // 0x710125ED40
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A25680.Set(0xF1735348);
    g_7101A25694.Set(0x8E3F9FA5);
    g_7101A256A8.Set(0x12D934F4);
    g_7101A256BC = 0;
    g_7101A272E0.mType = *GetDefaultType();
    g_7101A272E0.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A272E0);
    g_7101A272F8 = 0x80633B6A;
    g_7101A272FC = HashAsFloat(0x3DE7894E);
    g_7101A27300 = 0x7DEF7F3F;
    g_7101A27304 = HashAsFloat(0xB783731B);
    g_7101A27308 = 0x5D680537;
    g_7101A2730C = HashAsFloat(0xC40BD2DA);
    g_7101A27310 = HashAsFloat(0x3AFCE488);
    g_7101A27314 = 0x539BD82B;
    g_7101A27318 = 0x07648F62;
    g_7101A2731C = 0xD9426371;
    g_7101A27320 = 0xF028CDA5;
    g_7101A27324 = 0x13E87F40;
    g_7101A27328 = 0xCFBCBFD1;
    g_7101A2732C = 0x42456364;
    g_7101A27330 = HashAsFloat(0x3E59CADF);
    g_7101A27334 = 0xEE530CB1;
    g_7101A27338 = HashAsFloat(0xCB4E02EB);
}
