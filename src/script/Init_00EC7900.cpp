// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710188428C");
extern u32 gLinkNone __asm__("g_7101884248"), gLinkThka __asm__("g_710188424C"), gLinkComp __asm__("g_7101884250"),
    gLinkTemp __asm__("g_7101884254");
extern u32 gStateNone __asm__("g_7101884258"), gStateActv __asm__("g_710188425C"), gStateIctv __asm__("g_7101884260");
extern u32 gMessageNone __asm__("g_7101884264"), gMessageActv __asm__("g_7101884268"),
    gMessageIctv __asm__("g_710188426C"), gMessageXdel __asm__("g_7101884270"), gMessageLact __asm__("g_7101884274"),
    gMessageTact __asm__("g_7101884278"), gMessageAcmp __asm__("g_710188427C"), gMessageIcmp __asm__("g_7101884280");
extern TypeHashAndId g_7101884294, g_71018842A8, g_71018842BC, g_71018842D0;
extern u64a4 g_71018842E4;
extern Guid g_71018842F0;
extern f32 g_7101884284, g_7101884288;
extern u32 g_7101884300;

void Init_00EC7900() {  // 0x7100EC7900
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101884284 = 0.17453292f;  // 10 degrees
    g_7101884288 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101884294.Set(0xF1735348);
    g_71018842A8.Set(0x8E3F9FA5);
    g_71018842BC.Set(0x12D934F4);
    g_71018842D0.Set(0x69D08E75);
    g_71018842E4 = 0xFFFFFFFFFFFFFFFF;
    g_71018842F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101884300 = 0;
}
