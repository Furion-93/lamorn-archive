// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A33FD4");
extern u32 gLinkNone __asm__("g_7101A33FDC"), gLinkThka __asm__("g_7101A33FE0"), gLinkComp __asm__("g_7101A33FE4"),
    gLinkTemp __asm__("g_7101A33FE8");
extern u32 gStateNone __asm__("g_7101A33FEC"), gStateActv __asm__("g_7101A33FF0"), gStateIctv __asm__("g_7101A33FF4");
extern u32 gMessageNone __asm__("g_7101A33FF8"), gMessageActv __asm__("g_7101A33FFC"),
    gMessageIctv __asm__("g_7101A34000"), gMessageXdel __asm__("g_7101A34004"), gMessageLact __asm__("g_7101A34008"),
    gMessageTact __asm__("g_7101A3400C"), gMessageAcmp __asm__("g_7101A34010"), gMessageIcmp __asm__("g_7101A34014");
extern TypeHashAndId g_7101A34018, g_7101A3402C, g_7101A34040;
extern u32 g_7101A3406C;
extern TypedRef g_7101A34054;  // 0x7101A34054
ENGINE_API void Destroy_71009FC994(void*) __asm__("Fn_71009FC994");

void Init_0126D480() {  // 0x710126D480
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
    g_7101A34018.Set(0xF1735348);
    g_7101A3402C.Set(0x8E3F9FA5);
    g_7101A34040.Set(0x12D934F4);
    g_7101A34054.mType = *GetDefaultType();
    g_7101A34054.mValue = 0;
    DestroyAtExit(Destroy_71009FC994, &g_7101A34054);
    g_7101A3406C = 0;
}
