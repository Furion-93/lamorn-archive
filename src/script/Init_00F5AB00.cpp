// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018EB044");
extern u32 gLinkNone __asm__("g_71018EB008"), gLinkThka __asm__("g_71018EB00C"), gLinkComp __asm__("g_71018EB010"),
    gLinkTemp __asm__("g_71018EB014");
extern u32 gStateNone __asm__("g_71018EB018"), gStateActv __asm__("g_71018EB01C"), gStateIctv __asm__("g_71018EB020");
extern u32 gMessageNone __asm__("g_71018EB024"), gMessageActv __asm__("g_71018EB028"),
    gMessageIctv __asm__("g_71018EB02C"), gMessageXdel __asm__("g_71018EB030"), gMessageLact __asm__("g_71018EB034"),
    gMessageTact __asm__("g_71018EB038"), gMessageAcmp __asm__("g_71018EB03C"), gMessageIcmp __asm__("g_71018EB040");
extern u64a4 g_71018EB04C;
extern TypeHashAndId g_71018EB054, g_71018EB068, g_71018EB07C, g_71018ECCC4;
extern Guid g_71018EB090;
extern u32 g_71018EB0A0, g_71018ECCD8;

void Init_00F5AB00() {  // 0x7100F5AB00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018EB04C = 0xFFFFFFFFFFFFFFFF;
    g_71018EB054.SetIdFirst(0xF1735348);
    g_71018EB068.Set(0x8E3F9FA5);
    g_71018EB07C.Set(0x12D934F4);
    g_71018EB090 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018EB0A0 = 0;
    g_71018ECCC4.Set(0x69D08E75);
    g_71018ECCD8 = 0x71459801;
}
