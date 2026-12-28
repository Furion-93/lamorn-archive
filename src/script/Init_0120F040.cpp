// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_71019E5F9C");
extern u32 gLinkNone __asm__("g_71019E5F60"), gLinkThka __asm__("g_71019E5F64"), gLinkComp __asm__("g_71019E5F68"),
    gLinkTemp __asm__("g_71019E5F6C");
extern u32 gStateNone __asm__("g_71019E5F70"), gStateActv __asm__("g_71019E5F74"), gStateIctv __asm__("g_71019E5F78");
extern u32 gMessageNone __asm__("g_71019E5F7C"), gMessageActv __asm__("g_71019E5F80"),
    gMessageIctv __asm__("g_71019E5F84"), gMessageXdel __asm__("g_71019E5F88"), gMessageLact __asm__("g_71019E5F8C"),
    gMessageTact __asm__("g_71019E5F90"), gMessageAcmp __asm__("g_71019E5F94"), gMessageIcmp __asm__("g_71019E5F98");
extern Guid g_71019E5FA8, g_71019E6008;
extern TypeHashAndId g_71019E5FB8, g_71019E5FCC, g_71019E5FE0, g_71019E5FF4;
extern u32 g_71019E6018, g_71019E7C3C, g_71019E7C40, g_71019E7C44, g_71019E7C4C, g_71019E7C50, g_71019E7C54,
    g_71019E7C58, g_71019E7C5C, g_71019E7C60, g_71019E7C64, g_71019E7C68, g_71019E7C6C, g_71019E7C70;
extern f32 g_71019E7C48;

void Init_0120F040() {  // 0x710120F040
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019E5FA8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", len);
    g_71019E5FB8.Set(0x69D08E75);
    g_71019E5FCC.Set(0xF1735348);
    g_71019E5FE0.Set(0x8E3F9FA5);
    g_71019E5FF4.Set(0x12D934F4);
    g_71019E6008 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_71019E6018 = 0;
    g_71019E7C3C = 0xF0F90BCA;
    g_71019E7C40 = 0xA266FFB9;
    g_71019E7C44 = 0x94DFD8F7;
    g_71019E7C48 = HashAsFloat(0xBB563631);
    g_71019E7C4C = 0x0EA4F2AF;
    g_71019E7C50 = 0x2AC216DA;
    g_71019E7C54 = 0xCEE61B63;
    g_71019E7C58 = 0x5B3EA4C4;
    g_71019E7C5C = 0xAD2AC2C8;
    g_71019E7C60 = 0x26D7044F;
    g_71019E7C64 = 0x5715E65E;
    g_71019E7C68 = 0xA7AA2D54;
    g_71019E7C6C = 0x7C966B6B;
    g_71019E7C70 = 0x5E065421;
}
