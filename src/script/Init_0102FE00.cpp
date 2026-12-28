// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101965C14");
extern u32 gLinkNone __asm__("g_7101965B9C"), gLinkThka __asm__("g_7101965BA0"), gLinkComp __asm__("g_7101965BA4"),
    gLinkTemp __asm__("g_7101965BA8");
extern u32 gStateNone __asm__("g_7101965BAC"), gStateActv __asm__("g_7101965BB0"), gStateIctv __asm__("g_7101965BB4");
extern u32 gMessageNone __asm__("g_7101965BB8"), gMessageActv __asm__("g_7101965BBC"),
    gMessageIctv __asm__("g_7101965BC0"), gMessageXdel __asm__("g_7101965BC4"), gMessageLact __asm__("g_7101965BC8"),
    gMessageTact __asm__("g_7101965BCC"), gMessageAcmp __asm__("g_7101965BD0"), gMessageIcmp __asm__("g_7101965BD4");
extern TypeHashAndId g_7101965BD8, g_7101965BEC, g_7101965C00;
extern u64a4 g_7101965C1C;
extern Guid g_7101965C28;
extern u32 g_7101965C38, g_710196785C, g_7101967860, g_7101967864;
extern f32 g_7101967868;

void Init_0102FE00() {  // 0x710102FE00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101965BD8.Set(0xF1735348);
    g_7101965BEC.Set(0x8E3F9FA5);
    g_7101965C00.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101965C1C = 0xFFFFFFFFFFFFFFFF;
    g_7101965C28 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101965C38 = 0;
    g_710196785C = 0x4F71E042;
    g_7101967860 = 0x4C0E3815;
    g_7101967864 = 0xD264B925;
    g_7101967868 = HashAsFloat(0xCA3057D7);
}
