// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019CC8A0");
extern u32 gLinkNone __asm__("g_71019CC864"), gLinkThka __asm__("g_71019CC868"), gLinkComp __asm__("g_71019CC86C"),
    gLinkTemp __asm__("g_71019CC870");
extern u32 gStateNone __asm__("g_71019CC874"), gStateActv __asm__("g_71019CC878"), gStateIctv __asm__("g_71019CC87C");
extern u32 gMessageNone __asm__("g_71019CC880"), gMessageActv __asm__("g_71019CC884"),
    gMessageIctv __asm__("g_71019CC888"), gMessageXdel __asm__("g_71019CC88C"), gMessageLact __asm__("g_71019CC890"),
    gMessageTact __asm__("g_71019CC894"), gMessageAcmp __asm__("g_71019CC898"), gMessageIcmp __asm__("g_71019CC89C");
extern u64a4 g_71019CC8A8;
extern TypeHashAndId g_71019CC8B0, g_71019CC8C4, g_71019CC8D8;
extern Guid g_71019CC8F0;
extern u32 g_71019CC900;

void Init_011EE500() {  // 0x71011EE500
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019CC8A8 = 0xFFFFFFFFFFFFFFFF;
    g_71019CC8B0.SetIdFirst(0xF1735348);
    g_71019CC8C4.SetIdFirst(0x8E3F9FA5);
    g_71019CC8D8.SetIdFirst(0x12D934F4);
    g_71019CC8F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019CC900 = 0;
}
