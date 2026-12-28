// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019EB898");
extern u32 gLinkNone __asm__("g_71019EB820"), gLinkThka __asm__("g_71019EB824"), gLinkComp __asm__("g_71019EB828"),
    gLinkTemp __asm__("g_71019EB82C");
extern u32 gStateNone __asm__("g_71019EB830"), gStateActv __asm__("g_71019EB834"), gStateIctv __asm__("g_71019EB838");
extern u32 gMessageNone __asm__("g_71019EB83C"), gMessageActv __asm__("g_71019EB840"),
    gMessageIctv __asm__("g_71019EB844"), gMessageXdel __asm__("g_71019EB848"), gMessageLact __asm__("g_71019EB84C"),
    gMessageTact __asm__("g_71019EB850"), gMessageAcmp __asm__("g_71019EB854"), gMessageIcmp __asm__("g_71019EB858");
extern TypeHashAndId g_71019EB85C, g_71019EB870, g_71019EB884, g_71019ED4D4;
extern Guid g_71019EB8A0;
extern u32 g_71019EB8B0;

void Init_012140E0() {  // 0x71012140E0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019EB85C.Set(0xF1735348);
    g_71019EB870.Set(0x8E3F9FA5);
    g_71019EB884.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019EB8A0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_71019EB8B0 = 0;
    g_71019ED4D4.Set(0x69D08E75);
}
