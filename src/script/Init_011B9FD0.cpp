// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BB840");
extern u32 gLinkNone __asm__("g_71019BB804"), gLinkThka __asm__("g_71019BB808"), gLinkComp __asm__("g_71019BB80C"),
    gLinkTemp __asm__("g_71019BB810");
extern u32 gStateNone __asm__("g_71019BB814"), gStateActv __asm__("g_71019BB818"), gStateIctv __asm__("g_71019BB81C");
extern u32 gMessageNone __asm__("g_71019BB820"), gMessageActv __asm__("g_71019BB824"),
    gMessageIctv __asm__("g_71019BB828"), gMessageXdel __asm__("g_71019BB82C"), gMessageLact __asm__("g_71019BB830"),
    gMessageTact __asm__("g_71019BB834"), gMessageAcmp __asm__("g_71019BB838"), gMessageIcmp __asm__("g_71019BB83C");
extern bool gRegistered __asm__("g_71019BD4C4");
extern TypeHashAndId g_71019BB848, g_71019BB85C, g_71019BB870;
extern u64a4 g_71019BB884;
extern Guid g_71019BB890;
extern u32 g_71019BB8A0;
void Make_71006DFEB0(void*) __asm__("Fn_71006DFEB0");
void Layout_71007F2310(void*) __asm__("Fn_71007F2310");

// 0x71011B9FD0
void Init_011B9FD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BB848.Set(0xF1735348);
    g_71019BB85C.Set(0x8E3F9FA5);
    g_71019BB870.Set(0x12D934F4);
    g_71019BB884 = 0xFFFFFFFFFFFFFFFF;
    g_71019BB890 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019BB8A0 = 0;
    gRegistered = RegisterType(0xEB76A74E, Make_71006DFEB0, Layout_71007F2310);  // hot
}
