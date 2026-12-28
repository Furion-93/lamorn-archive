// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101885F68");
extern u32 gLinkNone __asm__("g_7101885F2C"), gLinkThka __asm__("g_7101885F30"), gLinkComp __asm__("g_7101885F34"),
    gLinkTemp __asm__("g_7101885F38");
extern u32 gStateNone __asm__("g_7101885F3C"), gStateActv __asm__("g_7101885F40"), gStateIctv __asm__("g_7101885F44");
extern u32 gMessageNone __asm__("g_7101885F48"), gMessageActv __asm__("g_7101885F4C"),
    gMessageIctv __asm__("g_7101885F50"), gMessageXdel __asm__("g_7101885F54"), gMessageLact __asm__("g_7101885F58"),
    gMessageTact __asm__("g_7101885F5C"), gMessageAcmp __asm__("g_7101885F60"), gMessageIcmp __asm__("g_7101885F64");
extern TypeHashAndId g_7101885F70, g_7101885F84, g_7101885F98;
extern u64a4 g_7101885FAC;
extern Guid g_7101885FB8;
extern f32 g_7101885F24, g_7101885F28;
extern u32 g_7101885FC8;

void Init_00EC8110() {  // 0x7100EC8110
    g_7101885F24 = 0.17453292f;  // 10 degrees
    g_7101885F28 = 0.0872664601f;  // 5 degrees
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101885F70.Set(0xF1735348);
    g_7101885F84.Set(0x8E3F9FA5);
    g_7101885F98.Set(0x12D934F4);
    g_7101885FAC = 0xFFFFFFFFFFFFFFFF;
    g_7101885FB8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101885FC8 = 0;
}
