// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A72670");
extern u32 gLinkNone __asm__("g_7101A725E4"), gLinkThka __asm__("g_7101A725E8"), gLinkComp __asm__("g_7101A725EC"),
    gLinkTemp __asm__("g_7101A725F0");
extern u32 gStateNone __asm__("g_7101A725F4"), gStateActv __asm__("g_7101A725F8"), gStateIctv __asm__("g_7101A725FC");
extern u32 gMessageNone __asm__("g_7101A72600"), gMessageActv __asm__("g_7101A72604"),
    gMessageIctv __asm__("g_7101A72608"), gMessageXdel __asm__("g_7101A7260C"), gMessageLact __asm__("g_7101A72610"),
    gMessageTact __asm__("g_7101A72614"), gMessageAcmp __asm__("g_7101A72618"), gMessageIcmp __asm__("g_7101A7261C");
extern TypeHashAndId g_7101A72620, g_7101A72634, g_7101A72648, g_7101A7265C;
extern u64a4 g_7101A7429C;
extern Guid g_7101A742A8;
extern u32 g_7101A72678, g_7101A742B8, g_7101A742BC, g_7101A742C0, g_7101A742C4;

void Init_012C5160() {  // 0x71012C5160
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A72620.Set(0xF1735348);
    g_7101A72634.Set(0x8E3F9FA5);
    g_7101A72648.Set(0x12D934F4);
    g_7101A7265C.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A72678 = 0;
    g_7101A7429C = 0xFFFFFFFFFFFFFFFF;
    g_7101A742A8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A742B8 = 0x8BB2ED40;
    g_7101A742BC = 0xAA6A264F;
    g_7101A742C0 = 0xD0C29C1D;
    g_7101A742C4 = 0x54FA8A9D;
}
