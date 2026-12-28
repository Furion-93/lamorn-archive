// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710195C594");
extern u32 gLinkNone __asm__("g_710195C558"), gLinkThka __asm__("g_710195C55C"), gLinkComp __asm__("g_710195C560"),
    gLinkTemp __asm__("g_710195C564");
extern u32 gStateNone __asm__("g_710195C568"), gStateActv __asm__("g_710195C56C"), gStateIctv __asm__("g_710195C570");
extern u32 gMessageNone __asm__("g_710195C574"), gMessageActv __asm__("g_710195C578"),
    gMessageIctv __asm__("g_710195C57C"), gMessageXdel __asm__("g_710195C580"), gMessageLact __asm__("g_710195C584"),
    gMessageTact __asm__("g_710195C588"), gMessageAcmp __asm__("g_710195C58C"), gMessageIcmp __asm__("g_710195C590");
extern TypeHashAndId g_710195C59C, g_710195C5B0, g_710195C5C4;
extern u64a4 g_710195C5D8;
extern Guid g_710195C5E0;
extern u32 g_710195C5F0, g_710195E214, g_710195E218, g_710195E21C, g_710195E220, g_710195E228, g_710195E22C,
    g_710195E230, g_710195E234;
extern f32 g_710195E224;

void Init_01015B00() {  // 0x7101015B00
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710195C59C.Set(0xF1735348);
    g_710195C5B0.Set(0x8E3F9FA5);
    g_710195C5C4.Set(0x12D934F4);
    g_710195C5D8 = 0xFFFFFFFFFFFFFFFF;
    g_710195C5E0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710195C5F0 = 0;
    g_710195E214 = 0x07D8A5EC;
    g_710195E218 = 0x06702608;
    g_710195E21C = 0xD71B88C6;
    g_710195E220 = 0x825A7804;
    g_710195E224 = HashAsFloat(0xB4247647);
    g_710195E228 = 0xF58525F2;
    g_710195E22C = 0x04520B84;
    g_710195E230 = 0x65B4730C;
    g_710195E234 = 0x114DD019;
}
