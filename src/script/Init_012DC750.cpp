// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A8112C");
extern u32 gLinkNone __asm__("g_7101A810F0"), gLinkThka __asm__("g_7101A810F4"), gLinkComp __asm__("g_7101A810F8"),
    gLinkTemp __asm__("g_7101A810FC");
extern u32 gStateNone __asm__("g_7101A81100"), gStateActv __asm__("g_7101A81104"), gStateIctv __asm__("g_7101A81108");
extern u32 gMessageNone __asm__("g_7101A8110C"), gMessageActv __asm__("g_7101A81110"),
    gMessageIctv __asm__("g_7101A81114"), gMessageXdel __asm__("g_7101A81118"), gMessageLact __asm__("g_7101A8111C"),
    gMessageTact __asm__("g_7101A81120"), gMessageAcmp __asm__("g_7101A81124"), gMessageIcmp __asm__("g_7101A81128");
extern Guid g_7101A81138;
extern TypeHashAndId g_7101A81148, g_7101A8115C, g_7101A81170;
extern u32 g_7101A81184, g_7101A81188, g_7101A8118C, g_7101A81194, g_7101A81198;
extern f32 g_7101A81190;

void Init_012DC750() {  // 0x71012DC750
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A81138 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A81148.Set(0xF1735348);
    g_7101A8115C.Set(0x8E3F9FA5);
    g_7101A81170.Set(0x12D934F4);
    g_7101A81184 = 0xE58CD3D9;
    g_7101A81188 = 0xF18558BF;
    g_7101A8118C = 0xFAE8AB81;
    g_7101A81190 = HashAsFloat(0xC319B554);
    g_7101A81194 = 0xF256628C;
    g_7101A81198 = 0xF20A03B4;
}
