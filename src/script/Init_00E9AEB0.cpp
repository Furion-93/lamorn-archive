// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71018803C0");
extern u32 gLinkNone __asm__("g_7101880384"), gLinkThka __asm__("g_7101880388"), gLinkComp __asm__("g_710188038C"),
    gLinkTemp __asm__("g_7101880390");
extern u32 gStateNone __asm__("g_7101880394"), gStateActv __asm__("g_7101880398"), gStateIctv __asm__("g_710188039C");
extern u32 gMessageNone __asm__("g_71018803A0"), gMessageActv __asm__("g_71018803A4"),
    gMessageIctv __asm__("g_71018803A8"), gMessageXdel __asm__("g_71018803AC"), gMessageLact __asm__("g_71018803B0"),
    gMessageTact __asm__("g_71018803B4"), gMessageAcmp __asm__("g_71018803B8"), gMessageIcmp __asm__("g_71018803BC");
extern Guid g_71018803C8;
extern TypeHashAndId g_71018803D8, g_71018803EC, g_7101880400;
extern u64a4 g_7101880414;
extern u32 g_710188041C;

void Init_00E9AEB0() {  // 0x7100E9AEB0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71018803C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71018803D8.Set(0xF1735348);
    g_71018803EC.Set(0x8E3F9FA5);
    g_7101880400.Set(0x12D934F4);
    g_7101880414 = 0xFFFFFFFFFFFFFFFF;
    g_710188041C = 0;
}
