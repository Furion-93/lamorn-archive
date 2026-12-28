// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710193F47C");
extern u32 gLinkNone __asm__("g_710193F438"), gLinkThka __asm__("g_710193F43C"), gLinkComp __asm__("g_710193F440"),
    gLinkTemp __asm__("g_710193F444");
extern u32 gStateNone __asm__("g_710193F448"), gStateActv __asm__("g_710193F44C"), gStateIctv __asm__("g_710193F450");
extern u32 gMessageNone __asm__("g_710193F454"), gMessageActv __asm__("g_710193F458"),
    gMessageIctv __asm__("g_710193F45C"), gMessageXdel __asm__("g_710193F460"), gMessageLact __asm__("g_710193F464"),
    gMessageTact __asm__("g_710193F468"), gMessageAcmp __asm__("g_710193F46C"), gMessageIcmp __asm__("g_710193F470");
extern TypeHashAndId g_710193F484, g_710193F498, g_710193F4AC;
extern u64a4 g_710193F4C0;
extern Guid g_710193F4C8;
extern f32 g_710193F474, g_710193F478, g_7101941104;
extern u32 g_710193F4D8, g_71019410FC, g_7101941100, g_7101941108, g_710194110C;

void Init_00FC3DC0() {  // 0x7100FC3DC0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710193F474 = 0.17453292f;  // 10 degrees
    g_710193F478 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710193F484.Set(0xF1735348);
    g_710193F498.Set(0x8E3F9FA5);
    g_710193F4AC.Set(0x12D934F4);
    g_710193F4C0 = 0xFFFFFFFFFFFFFFFF;
    g_710193F4C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710193F4D8 = 0;
    g_71019410FC = 0x7F739824;
    g_7101941100 = 0x6049D7CC;
    g_7101941104 = HashAsFloat(0xB4861725);
    g_7101941108 = 0x2F5974D8;
    g_710194110C = 0x15812187;
}
