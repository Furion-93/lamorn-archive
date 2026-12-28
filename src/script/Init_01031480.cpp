// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019678AC");
extern u32 gLinkNone __asm__("g_7101967870"), gLinkThka __asm__("g_7101967874"), gLinkComp __asm__("g_7101967878"),
    gLinkTemp __asm__("g_710196787C");
extern u32 gStateNone __asm__("g_7101967880"), gStateActv __asm__("g_7101967884"), gStateIctv __asm__("g_7101967888");
extern u32 gMessageNone __asm__("g_710196788C"), gMessageActv __asm__("g_7101967890"),
    gMessageIctv __asm__("g_7101967894"), gMessageXdel __asm__("g_7101967898"), gMessageLact __asm__("g_710196789C"),
    gMessageTact __asm__("g_71019678A0"), gMessageAcmp __asm__("g_71019678A4"), gMessageIcmp __asm__("g_71019678A8");
extern TypeHashAndId g_71019678B4, g_71019678C8, g_71019678DC;
extern u64a4 g_71019678F0;
extern Guid g_71019678F8;
extern u32 g_7101967908;

void Init_01031480() {  // 0x7101031480
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019678B4.Set(0xF1735348);
    g_71019678C8.Set(0x8E3F9FA5);
    g_71019678DC.Set(0x12D934F4);
    g_71019678F0 = 0xFFFFFFFFFFFFFFFF;
    g_71019678F8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101967908 = 0;
}
