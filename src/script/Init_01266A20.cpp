// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A2CA1C");
extern u32 gLinkNone __asm__("g_7101A2C9E0"), gLinkThka __asm__("g_7101A2C9E4"), gLinkComp __asm__("g_7101A2C9E8"),
    gLinkTemp __asm__("g_7101A2C9EC");
extern u32 gStateNone __asm__("g_7101A2C9F0"), gStateActv __asm__("g_7101A2C9F4"), gStateIctv __asm__("g_7101A2C9F8");
extern u32 gMessageNone __asm__("g_7101A2C9FC"), gMessageActv __asm__("g_7101A2CA00"),
    gMessageIctv __asm__("g_7101A2CA04"), gMessageXdel __asm__("g_7101A2CA08"), gMessageLact __asm__("g_7101A2CA0C"),
    gMessageTact __asm__("g_7101A2CA10"), gMessageAcmp __asm__("g_7101A2CA14"), gMessageIcmp __asm__("g_7101A2CA18");
extern u64a4 g_7101A2CA24;
extern TypeHashAndId g_7101A2CA2C, g_7101A2CA40, g_7101A2CA54;
extern Guid g_7101A2CA68;
extern u32 g_7101A2CA78, g_7101A2E69C, g_7101A2E6A0;

void Init_01266A20() {  // 0x7101266A20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A2CA24 = 0xFFFFFFFFFFFFFFFF;
    g_7101A2CA2C.SetIdFirst(0xF1735348);
    g_7101A2CA40.SetIdFirst(0x8E3F9FA5);
    g_7101A2CA54.SetIdFirst(0x12D934F4);
    g_7101A2CA68 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A2CA78 = 0;
    g_7101A2E69C = 0xAE622508;
    g_7101A2E6A0 = 0x83F50000;
}
