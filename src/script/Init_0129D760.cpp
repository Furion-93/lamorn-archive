// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A591B0");
extern u32 gLinkNone __asm__("g_7101A59174"), gLinkThka __asm__("g_7101A59178"), gLinkComp __asm__("g_7101A5917C"),
    gLinkTemp __asm__("g_7101A59180");
extern u32 gStateNone __asm__("g_7101A59184"), gStateActv __asm__("g_7101A59188"), gStateIctv __asm__("g_7101A5918C");
extern u32 gMessageNone __asm__("g_7101A59190"), gMessageActv __asm__("g_7101A59194"),
    gMessageIctv __asm__("g_7101A59198"), gMessageXdel __asm__("g_7101A5919C"), gMessageLact __asm__("g_7101A591A0"),
    gMessageTact __asm__("g_7101A591A4"), gMessageAcmp __asm__("g_7101A591A8"), gMessageIcmp __asm__("g_7101A591AC");
extern TypeHashAndId g_7101A591B8, g_7101A591CC, g_7101A591E0;
extern u64a4 g_7101A591F4;
extern Guid g_7101A59200;
extern u32 g_7101A59210, g_7101A5AE34;

void Init_0129D760() {  // 0x710129D760
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A591B8.Set(0xF1735348);
    g_7101A591CC.Set(0x8E3F9FA5);
    g_7101A591E0.Set(0x12D934F4);
    g_7101A591F4 = 0xFFFFFFFFFFFFFFFF;
    g_7101A59200 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A59210 = 0;
    g_7101A5AE34 = 0x1D155EA7;
}
