// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101ABD358");
extern u32 gLinkNone __asm__("g_7101ABD31C"), gLinkThka __asm__("g_7101ABD320"), gLinkComp __asm__("g_7101ABD324"),
    gLinkTemp __asm__("g_7101ABD328");
extern u32 gStateNone __asm__("g_7101ABD32C"), gStateActv __asm__("g_7101ABD330"), gStateIctv __asm__("g_7101ABD334");
extern u32 gMessageNone __asm__("g_7101ABD338"), gMessageActv __asm__("g_7101ABD33C"),
    gMessageIctv __asm__("g_7101ABD340"), gMessageXdel __asm__("g_7101ABD344"), gMessageLact __asm__("g_7101ABD348"),
    gMessageTact __asm__("g_7101ABD34C"), gMessageAcmp __asm__("g_7101ABD350"), gMessageIcmp __asm__("g_7101ABD354");
extern TypeHashAndId g_7101ABD360, g_7101ABD374, g_7101ABD388;
extern Guid g_7101ABD3A0;
extern u32 g_7101ABD3B0;

void Init_0135A900() {  // 0x710135A900
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101ABD360.Set(0xF1735348);
    g_7101ABD374.Set(0x8E3F9FA5);
    g_7101ABD388.Set(0x12D934F4);
    g_7101ABD3A0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101ABD3B0 = 0;
}
