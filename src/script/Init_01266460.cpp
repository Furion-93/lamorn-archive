// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101A2ACF8");
extern u32 gLinkNone __asm__("g_7101A2AC80"), gLinkThka __asm__("g_7101A2AC84"), gLinkComp __asm__("g_7101A2AC88"),
    gLinkTemp __asm__("g_7101A2AC8C");
extern u32 gStateNone __asm__("g_7101A2AC90"), gStateActv __asm__("g_7101A2AC94"), gStateIctv __asm__("g_7101A2AC98");
extern u32 gMessageNone __asm__("g_7101A2AC9C"), gMessageActv __asm__("g_7101A2ACA0"),
    gMessageIctv __asm__("g_7101A2ACA4"), gMessageXdel __asm__("g_7101A2ACA8"), gMessageLact __asm__("g_7101A2ACAC"),
    gMessageTact __asm__("g_7101A2ACB0"), gMessageAcmp __asm__("g_7101A2ACB4"), gMessageIcmp __asm__("g_7101A2ACB8");
extern TypeHashAndId g_7101A2ACBC, g_7101A2ACD0, g_7101A2ACE4, g_7101A2AD08, g_7101A2C960;
extern u64a4 g_7101A2AD00;
extern Guid g_7101A2C940, g_7101A2C950;
extern u32 g_7101A2AD1C, g_7101A2C974, g_7101A2C978, g_7101A2C97C, g_7101A2C980, g_7101A2C984, g_7101A2C988,
    g_7101A2C98C, g_7101A2C990, g_7101A2C994, g_7101A2C99C, g_7101A2C9A0, g_7101A2C9A4, g_7101A2C9A8, g_7101A2C9AC,
    g_7101A2C9B0, g_7101A2C9B4, g_7101A2C9B8;
extern f32 g_7101A2C998;

void Init_01266460() {  // 0x7101266460
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A2ACBC.Set(0xF1735348);
    g_7101A2ACD0.Set(0x8E3F9FA5);
    g_7101A2ACE4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A2AD00 = 0xFFFFFFFFFFFFFFFF;
    g_7101A2AD08.Set(0x69D08E75);
    g_7101A2AD1C = 0;
    g_7101A2C940 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_7101A2C950 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A2C960.Set(0x25D4753B);
    g_7101A2C974 = 0x85C77326;
    g_7101A2C978 = 0x1B30B95D;
    g_7101A2C97C = 0xCFD6372B;
    g_7101A2C980 = 0xF521FCB8;
    g_7101A2C984 = 0xFB1AEAAE;
    g_7101A2C988 = 0x2B2A0CA7;
    g_7101A2C98C = 0x5C58C5CD;
    g_7101A2C990 = 0x11991852;
    g_7101A2C994 = 0x717527B8;
    g_7101A2C998 = HashAsFloat(0xB93309F2);
    g_7101A2C99C = 0xA979FC1A;
    g_7101A2C9A0 = 0x045387EE;
    g_7101A2C9A4 = 0x6615EBBA;
    g_7101A2C9A8 = 0xA2F80A83;
    g_7101A2C9AC = 0x5B07DE81;
    g_7101A2C9B0 = 0x8E9DDBFC;
    g_7101A2C9B4 = 0x5471871D;
    g_7101A2C9B8 = 0x3D74657D;
}
