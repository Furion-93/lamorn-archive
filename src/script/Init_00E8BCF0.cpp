// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
// order matters: tags
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710187ABC8");
extern u32 gLinkNone __asm__("g_710187ABD0"), gLinkThka __asm__("g_710187ABD4"), gLinkComp __asm__("g_710187ABD8"),
    gLinkTemp __asm__("g_710187ABDC");
extern u32 gStateNone __asm__("g_710187ABE0"), gStateActv __asm__("g_710187ABE4"), gStateIctv __asm__("g_710187ABE8");
extern u32 gMessageNone __asm__("g_710187ABEC"), gMessageActv __asm__("g_710187ABF0"),
    gMessageIctv __asm__("g_710187ABF4"), gMessageXdel __asm__("g_710187ABF8"), gMessageLact __asm__("g_710187ABFC"),
    gMessageTact __asm__("g_710187AC00"), gMessageAcmp __asm__("g_710187AC04"), gMessageIcmp __asm__("g_710187AC08");
extern u64a4 g_710187AC0C;
extern TypeHashAndId g_710187AC14, g_710187AC28, g_710187AC3C;
extern Guid g_710187AC50;
extern u32 g_710187AC60;

void Init_00E8BCF0() {  // 0x7100E8BCF0
    gLinkNone = 0;
    gLinkThka = FourCC("THKA");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gLinkComp = FourCC("COMP");
    gLinkTemp = FourCC("TEMP");
    gStateNone = 0;
    gStateActv = FourCC("ACTV");
    gStateIctv = FourCC("ICTV");
    gMessageNone = 0;
    gMessageActv = FourCC("ACTV");
    gMessageIctv = FourCC("ICTV");
    gMessageXdel = FourCC("XDEL");
    gMessageLact = FourCC("LACT");
    gMessageTact = FourCC("TACT");
    gMessageAcmp = FourCC("ACMP");
    gMessageIcmp = FourCC("ICMP");
    g_710187AC0C = 0xFFFFFFFFFFFFFFFF;
    g_710187AC14.SetIdFirst(0xF1735348);
    g_710187AC28.SetIdFirst(0x8E3F9FA5);
    g_710187AC3C.SetIdFirst(0x12D934F4);
    g_710187AC50 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710187AC60 = 0;
}
