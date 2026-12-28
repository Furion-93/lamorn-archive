// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018EEF5C");
extern u32 gLinkNone __asm__("g_71018EEEC8"), gLinkThka __asm__("g_71018EEECC"), gLinkComp __asm__("g_71018EEED0"),
    gLinkTemp __asm__("g_71018EEED4");
extern u32 gStateNone __asm__("g_71018EEED8"), gStateActv __asm__("g_71018EEEDC"), gStateIctv __asm__("g_71018EEEE0");
extern u32 gMessageNone __asm__("g_71018EEEE4"), gMessageActv __asm__("g_71018EEEE8"),
    gMessageIctv __asm__("g_71018EEEEC"), gMessageXdel __asm__("g_71018EEEF0"), gMessageLact __asm__("g_71018EEEF4"),
    gMessageTact __asm__("g_71018EEEF8"), gMessageAcmp __asm__("g_71018EEEFC"), gMessageIcmp __asm__("g_71018EEF00");
extern TypeHashAndId g_71018EEF0C, g_71018EEF20, g_71018EEF34, g_71018EEF48;
extern u64a4 g_71018EEF64;
extern Guid g_71018EEF70;
extern f32 g_71018EEF04, g_71018EEF08, g_71018F0BA8, g_71018F0BB4;
extern u32 g_71018EEF80, g_71018F0BA4, g_71018F0BAC, g_71018F0BB0, g_71018F0BB8, g_71018F0BBC, g_71018F0BC0,
    g_71018F0BC4, g_71018F0BC8;

void Init_00F63EE0() {  // 0x7100F63EE0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018EEF04 = 0.17453292f;  // 10 degrees
    g_71018EEF08 = 0.0872664601f;  // 5 degrees
    g_71018EEF0C.Set(0xF1735348);
    g_71018EEF20.Set(0x8E3F9FA5);
    g_71018EEF34.Set(0x12D934F4);
    g_71018EEF48.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018EEF64 = 0xFFFFFFFFFFFFFFFF;
    g_71018EEF70 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018EEF80 = 0;
    g_71018F0BA4 = 0x90436015;
    g_71018F0BA8 = HashAsFloat(0x4B34165F);
    g_71018F0BAC = 0x79607DE6;
    g_71018F0BB0 = 0xFDF73054;
    g_71018F0BB4 = HashAsFloat(0xB7BBA40C);
    g_71018F0BB8 = 0x807BB3A6;
    g_71018F0BBC = 0x9A1082C6;
    g_71018F0BC0 = 0xEA87B851;
    g_71018F0BC4 = 0x1BF8CDED;
    g_71018F0BC8 = 0x25ECC130;
}
