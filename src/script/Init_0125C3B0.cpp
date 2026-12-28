// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A20018");
extern u32 gLinkNone __asm__("g_7101A1FFDC"), gLinkThka __asm__("g_7101A1FFE0"), gLinkComp __asm__("g_7101A1FFE4"),
    gLinkTemp __asm__("g_7101A1FFE8");
extern u32 gStateNone __asm__("g_7101A1FFEC"), gStateActv __asm__("g_7101A1FFF0"), gStateIctv __asm__("g_7101A1FFF4");
extern u32 gMessageNone __asm__("g_7101A1FFF8"), gMessageActv __asm__("g_7101A1FFFC"),
    gMessageIctv __asm__("g_7101A20000"), gMessageXdel __asm__("g_7101A20004"), gMessageLact __asm__("g_7101A20008"),
    gMessageTact __asm__("g_7101A2000C"), gMessageAcmp __asm__("g_7101A20010"), gMessageIcmp __asm__("g_7101A20014");
extern u64a4 g_7101A20020;
extern TypeHashAndId g_7101A20028, g_7101A2003C, g_7101A20050;
extern Guid g_7101A20068;
extern u32 g_7101A20078, g_7101A21C9C, g_7101A21CA0;

void Init_0125C3B0() {  // 0x710125C3B0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A20020 = 0xFFFFFFFFFFFFFFFF;
    g_7101A20028.SetIdFirst(0xF1735348);
    g_7101A2003C.SetIdFirst(0x8E3F9FA5);
    g_7101A20050.SetIdFirst(0x12D934F4);
    g_7101A20068 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A20078 = 0;
    g_7101A21C9C = 0x7B801F31;
    g_7101A21CA0 = 0x91CA279B;
}
