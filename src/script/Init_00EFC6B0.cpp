// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018A0C30");
extern u32 gLinkNone __asm__("g_71018A0C38"), gLinkThka __asm__("g_71018A0C3C"), gLinkComp __asm__("g_71018A0C40"),
    gLinkTemp __asm__("g_71018A0C44");
extern u32 gStateNone __asm__("g_71018A0C48"), gStateActv __asm__("g_71018A0C4C"), gStateIctv __asm__("g_71018A0C50");
extern u32 gMessageNone __asm__("g_71018A0C54"), gMessageActv __asm__("g_71018A0C58"),
    gMessageIctv __asm__("g_71018A0C5C"), gMessageXdel __asm__("g_71018A0C60"), gMessageLact __asm__("g_71018A0C64"),
    gMessageTact __asm__("g_71018A0C68"), gMessageAcmp __asm__("g_71018A0C6C"), gMessageIcmp __asm__("g_71018A0C70");
extern u64a4 g_71018A0C74;
extern TypeHashAndId g_71018A0C7C, g_71018A0C90, g_71018A0CA4;
extern Guid g_71018A0CB8;
extern f32 g_71018A0C28, g_71018A0C2C;
extern u32 g_71018A0CC8;

void Init_00EFC6B0() {  // 0x7100EFC6B0
    g_71018A0C28 = 0.17453292f;  // 10 degrees
    g_71018A0C2C = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018A0C74 = 0xFFFFFFFFFFFFFFFF;
    g_71018A0C7C.Set(0xF1735348);
    g_71018A0C90.Set(0x8E3F9FA5);
    g_71018A0CA4.Set(0x12D934F4);
    g_71018A0CB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018A0CC8 = 0;
}
