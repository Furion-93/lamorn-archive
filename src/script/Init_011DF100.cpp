// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019C351C");
extern u32 gLinkNone __asm__("g_71019C34D8"), gLinkThka __asm__("g_71019C34DC"), gLinkComp __asm__("g_71019C34E0"),
    gLinkTemp __asm__("g_71019C34E4");
extern u32 gStateNone __asm__("g_71019C34E8"), gStateActv __asm__("g_71019C34EC"), gStateIctv __asm__("g_71019C34F0");
extern u32 gMessageNone __asm__("g_71019C34F4"), gMessageActv __asm__("g_71019C34F8"),
    gMessageIctv __asm__("g_71019C34FC"), gMessageXdel __asm__("g_71019C3500"), gMessageLact __asm__("g_71019C3504"),
    gMessageTact __asm__("g_71019C3508"), gMessageAcmp __asm__("g_71019C350C"), gMessageIcmp __asm__("g_71019C3510");
extern u64a4 g_71019C3524, g_71019C3568;
extern TypeHashAndId g_71019C352C, g_71019C3540, g_71019C3554;
extern Guid g_71019C3570;
extern f32 g_71019C3514, g_71019C3518;
extern u32 g_71019C3580;

void Init_011DF100() {  // 0x71011DF100
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019C3514 = 0.17453292f;  // 10 degrees
    g_71019C3518 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019C3524 = 0xFFFFFFFFFFFFFFFF;
    g_71019C352C.Set(0xF1735348);
    g_71019C3540.Set(0x8E3F9FA5);
    g_71019C3554.Set(0x12D934F4);
    g_71019C3568 = 0xFFFFFFFFFFFFFFFF;
    g_71019C3570 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019C3580 = 0;
}
