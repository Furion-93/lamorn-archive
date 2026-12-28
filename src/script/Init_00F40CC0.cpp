// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018CE644");
extern u32 gLinkNone __asm__("g_71018CE608"), gLinkThka __asm__("g_71018CE60C"), gLinkComp __asm__("g_71018CE610"),
    gLinkTemp __asm__("g_71018CE614");
extern u32 gStateNone __asm__("g_71018CE618"), gStateActv __asm__("g_71018CE61C"), gStateIctv __asm__("g_71018CE620");
extern u32 gMessageNone __asm__("g_71018CE624"), gMessageActv __asm__("g_71018CE628"),
    gMessageIctv __asm__("g_71018CE62C"), gMessageXdel __asm__("g_71018CE630"), gMessageLact __asm__("g_71018CE634"),
    gMessageTact __asm__("g_71018CE638"), gMessageAcmp __asm__("g_71018CE63C"), gMessageIcmp __asm__("g_71018CE640");
extern u64a4 g_71018CE64C;
extern TypeHashAndId g_71018CE654, g_71018CE668, g_71018CE67C;
extern Guid g_71018CE690;
extern u32 g_71018CE6A0, g_71018D02C4, g_71018D02CC;
extern f32 g_71018D02C8;

void Init_00F40CC0() {  // 0x7100F40CC0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018CE64C = 0xFFFFFFFFFFFFFFFF;
    g_71018CE654.SetIdFirst(0xF1735348);
    g_71018CE668.SetIdFirst(0x8E3F9FA5);
    g_71018CE67C.SetIdFirst(0x12D934F4);
    g_71018CE690 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018CE6A0 = 0;
    g_71018D02C4 = 0x7CFFE791;
    g_71018D02C8 = HashAsFloat(0xB7B31529);
    g_71018D02CC = 0x9494D7DD;
}
