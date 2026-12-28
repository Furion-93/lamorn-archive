// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019C51E0");
extern u32 gLinkNone __asm__("g_71019C51A4"), gLinkThka __asm__("g_71019C51A8"), gLinkComp __asm__("g_71019C51AC"),
    gLinkTemp __asm__("g_71019C51B0");
extern u32 gStateNone __asm__("g_71019C51B4"), gStateActv __asm__("g_71019C51B8"), gStateIctv __asm__("g_71019C51BC");
extern u32 gMessageNone __asm__("g_71019C51C0"), gMessageActv __asm__("g_71019C51C4"),
    gMessageIctv __asm__("g_71019C51C8"), gMessageXdel __asm__("g_71019C51CC"), gMessageLact __asm__("g_71019C51D0"),
    gMessageTact __asm__("g_71019C51D4"), gMessageAcmp __asm__("g_71019C51D8"), gMessageIcmp __asm__("g_71019C51DC");
extern u64a4 g_71019C51F0;
extern TypeHashAndId g_71019C51F8, g_71019C520C, g_71019C5220;
extern Guid g_71019C5238;
extern f32 g_71019C51E8, g_71019C51EC;
extern u32 g_71019C5248;

void Init_011DF390() {  // 0x71011DF390
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019C51E8 = 0.17453292f;  // 10 degrees
    g_71019C51EC = 0.0872664601f;  // 5 degrees
    g_71019C51F0 = 0xFFFFFFFFFFFFFFFF;
    g_71019C51F8.Set(0xF1735348);
    g_71019C520C.Set(0x8E3F9FA5);
    g_71019C5220.Set(0x12D934F4);
    g_71019C5238 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019C5248 = 0;
}
