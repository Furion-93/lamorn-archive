// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710187C9F4");
extern u32 gLinkNone __asm__("g_710187C9B8"), gLinkThka __asm__("g_710187C9BC"), gLinkComp __asm__("g_710187C9C0"),
    gLinkTemp __asm__("g_710187C9C4");
extern u32 gStateNone __asm__("g_710187C9C8"), gStateActv __asm__("g_710187C9CC"), gStateIctv __asm__("g_710187C9D0");
extern u32 gMessageNone __asm__("g_710187C9D4"), gMessageActv __asm__("g_710187C9D8"),
    gMessageIctv __asm__("g_710187C9DC"), gMessageXdel __asm__("g_710187C9E0"), gMessageLact __asm__("g_710187C9E4"),
    gMessageTact __asm__("g_710187C9E8"), gMessageAcmp __asm__("g_710187C9EC"), gMessageIcmp __asm__("g_710187C9F0");
extern Guid g_710187CA00;
extern TypeHashAndId g_710187CA10, g_710187CA24, g_710187CA38;
extern u64a4 g_710187CA4C;
extern u32 g_710187CA54;

void Init_00E8F140() {  // 0x7100E8F140
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710187CA00 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710187CA10.Set(0xF1735348);
    g_710187CA24.Set(0x8E3F9FA5);
    g_710187CA38.Set(0x12D934F4);
    g_710187CA4C = 0xFFFFFFFFFFFFFFFF;
    g_710187CA54 = 0;
}
