// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018A2928");
extern u32 gLinkNone __asm__("g_71018A28EC"), gLinkThka __asm__("g_71018A28F0"), gLinkComp __asm__("g_71018A28F4"),
    gLinkTemp __asm__("g_71018A28F8");
extern u32 gStateNone __asm__("g_71018A28FC"), gStateActv __asm__("g_71018A2900"), gStateIctv __asm__("g_71018A2904");
extern u32 gMessageNone __asm__("g_71018A2908"), gMessageActv __asm__("g_71018A290C"),
    gMessageIctv __asm__("g_71018A2910"), gMessageXdel __asm__("g_71018A2914"), gMessageLact __asm__("g_71018A2918"),
    gMessageTact __asm__("g_71018A291C"), gMessageAcmp __asm__("g_71018A2920"), gMessageIcmp __asm__("g_71018A2924");
extern u64a4 g_71018A2930;
extern TypeHashAndId g_71018A2938, g_71018A294C, g_71018A2960;
extern Guid g_71018A2978;
extern u32 g_71018A2988;

void Init_00EFF420() {  // 0x7100EFF420
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018A2930 = 0xFFFFFFFFFFFFFFFF;
    g_71018A2938.SetIdFirst(0xF1735348);
    g_71018A294C.SetIdFirst(0x8E3F9FA5);
    g_71018A2960.SetIdFirst(0x12D934F4);
    g_71018A2978 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018A2988 = 0;
}
