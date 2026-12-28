// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101908240");
extern u32 gLinkNone __asm__("g_7101908248"), gLinkThka __asm__("g_710190824C"), gLinkComp __asm__("g_7101908250"),
    gLinkTemp __asm__("g_7101908254");
extern u32 gStateNone __asm__("g_7101908258"), gStateActv __asm__("g_710190825C"), gStateIctv __asm__("g_7101908260");
extern u32 gMessageNone __asm__("g_7101908264"), gMessageActv __asm__("g_7101908268"),
    gMessageIctv __asm__("g_710190826C"), gMessageXdel __asm__("g_7101908270"), gMessageLact __asm__("g_7101908274"),
    gMessageTact __asm__("g_7101908278"), gMessageAcmp __asm__("g_710190827C"), gMessageIcmp __asm__("g_7101908280");
extern u64a4 g_7101908284;
extern TypeHashAndId g_710190828C, g_71019082A0, g_71019082B4, g_71019082C8;
extern Guid g_71019082E0;
extern u32 g_71019082F0, g_71019082F4, g_71019082F8, g_71019082FC, g_7101908300;

void Init_00F8F4D0() {  // 0x7100F8F4D0
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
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
    g_7101908284 = 0xFFFFFFFFFFFFFFFF;
    g_710190828C.SetIdFirst(0x69D08E75);
    g_71019082A0.Set(0xF1735348);
    g_71019082B4.Set(0x8E3F9FA5);
    g_71019082C8.Set(0x12D934F4);
    g_71019082E0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019082F0 = 0x0799A288;
    g_71019082F4 = 0xA67521F5;
    g_71019082F8 = 0xAB2BE89D;
    g_71019082FC = 0x05ADCE4E;
    g_7101908300 = 0xDF6E9B44;
}
