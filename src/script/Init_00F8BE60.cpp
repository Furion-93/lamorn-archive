// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101902AD8");
extern u32 gLinkNone __asm__("g_7101902A9C"), gLinkThka __asm__("g_7101902AA0"), gLinkComp __asm__("g_7101902AA4"),
    gLinkTemp __asm__("g_7101902AA8");
extern u32 gStateNone __asm__("g_7101902AAC"), gStateActv __asm__("g_7101902AB0"), gStateIctv __asm__("g_7101902AB4");
extern u32 gMessageNone __asm__("g_7101902AB8"), gMessageActv __asm__("g_7101902ABC"),
    gMessageIctv __asm__("g_7101902AC0"), gMessageXdel __asm__("g_7101902AC4"), gMessageLact __asm__("g_7101902AC8"),
    gMessageTact __asm__("g_7101902ACC"), gMessageAcmp __asm__("g_7101902AD0"), gMessageIcmp __asm__("g_7101902AD4");
extern u64a4 g_7101902AE0;
extern TypeHashAndId g_7101902AE8, g_7101902AFC, g_7101902B10, g_7101902B24;
extern Guid g_7101902B38;
extern u32 g_7101902B48, g_710190476C, g_7101904774, g_710190477C;
extern f32 g_7101904770, g_7101904778;

void Init_00F8BE60() {  // 0x7100F8BE60
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101902AE0 = 0xFFFFFFFFFFFFFFFF;
    g_7101902AE8.SetIdFirst(0xF1735348);
    g_7101902AFC.Set(0x8E3F9FA5);
    g_7101902B10.Set(0x12D934F4);
    g_7101902B24.Set(0x69D08E75);
    g_7101902B38 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101902B48 = 0;
    g_710190476C = 0xEFDE300D;
    g_7101904770 = HashAsFloat(0x3AA35A1A);
    g_7101904774 = 0xF85F703D;
    g_7101904778 = HashAsFloat(0x33CF8273);
    g_710190477C = 0x1072FB2B;
}
