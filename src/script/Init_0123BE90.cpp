// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A04E3C");
extern u32 gLinkNone __asm__("g_7101A04E00"), gLinkThka __asm__("g_7101A04E04"), gLinkComp __asm__("g_7101A04E08"),
    gLinkTemp __asm__("g_7101A04E0C");
extern u32 gStateNone __asm__("g_7101A04E10"), gStateActv __asm__("g_7101A04E14"), gStateIctv __asm__("g_7101A04E18");
extern u32 gMessageNone __asm__("g_7101A04E1C"), gMessageActv __asm__("g_7101A04E20"),
    gMessageIctv __asm__("g_7101A04E24"), gMessageXdel __asm__("g_7101A04E28"), gMessageLact __asm__("g_7101A04E2C"),
    gMessageTact __asm__("g_7101A04E30"), gMessageAcmp __asm__("g_7101A04E34"), gMessageIcmp __asm__("g_7101A04E38");
extern TypeHashAndId g_7101A04E44, g_7101A04E58, g_7101A04E6C;
extern Guid g_7101A04E80;
extern u32 g_7101A04E90, g_7101A06AB4, g_7101A06AB8, g_7101A06ABC, g_7101A06AC4, g_7101A06AC8, g_7101A06ACC;
extern f32 g_7101A06AC0;

void Init_0123BE90() {  // 0x710123BE90
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A04E44.Set(0xF1735348);
    g_7101A04E58.Set(0x8E3F9FA5);
    g_7101A04E6C.Set(0x12D934F4);
    g_7101A04E80 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A04E90 = 0;
    g_7101A06AB4 = 0xEAE85299;
    g_7101A06AB8 = 0xE4CEF518;
    g_7101A06ABC = 0xECD96BCD;
    g_7101A06AC0 = HashAsFloat(0x4AB82565);
    g_7101A06AC4 = 0xA5ED0255;
    g_7101A06AC8 = 0x2A6B236E;
    g_7101A06ACC = 0x66B19ECC;
}
