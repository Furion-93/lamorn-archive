// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A7BA64");
extern u32 gLinkNone __asm__("g_7101A7BA28"), gLinkThka __asm__("g_7101A7BA2C"), gLinkComp __asm__("g_7101A7BA30"),
    gLinkTemp __asm__("g_7101A7BA34");
extern u32 gStateNone __asm__("g_7101A7BA38"), gStateActv __asm__("g_7101A7BA3C"), gStateIctv __asm__("g_7101A7BA40");
extern u32 gMessageNone __asm__("g_7101A7BA44"), gMessageActv __asm__("g_7101A7BA48"),
    gMessageIctv __asm__("g_7101A7BA4C"), gMessageXdel __asm__("g_7101A7BA50"), gMessageLact __asm__("g_7101A7BA54"),
    gMessageTact __asm__("g_7101A7BA58"), gMessageAcmp __asm__("g_7101A7BA5C"), gMessageIcmp __asm__("g_7101A7BA60");
extern u64a4 g_7101A7BA6C;
extern TypeHashAndId g_7101A7BA74, g_7101A7BA88, g_7101A7BA9C;
extern Guid g_7101A7BAB0;
extern u32 g_7101A7BAC0, g_7101A7D6E4, g_7101A7D6E8, g_7101A7D6EC, g_7101A7D6F0, g_7101A7D6F4, g_7101A7D6F8,
    g_7101A7D6FC, g_7101A7D704, g_7101A7D708;
extern f32 g_7101A7D700;

void Init_012D9A60() {  // 0x71012D9A60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A7BA6C = 0xFFFFFFFFFFFFFFFF;
    g_7101A7BA74.SetIdFirst(0xF1735348);
    g_7101A7BA88.SetIdFirst(0x8E3F9FA5);
    g_7101A7BA9C.SetIdFirst(0x12D934F4);
    g_7101A7BAB0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A7BAC0 = 0;
    g_7101A7D6E4 = 0xAB7E002D;
    g_7101A7D6E8 = 0xA90D75F2;
    g_7101A7D6EC = 0x2E04975E;
    g_7101A7D6F0 = 0x119A3238;
    g_7101A7D6F4 = 0xFF168DFD;
    g_7101A7D6F8 = 0x24AB30A0;
    g_7101A7D6FC = 0x7540B634;
    g_7101A7D700 = HashAsFloat(0x42F85460);
    g_7101A7D704 = 0xF9A8C801;
    g_7101A7D708 = 0x28A58A28;
}
