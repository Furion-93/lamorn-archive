// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A574D4");
extern u32 gLinkNone __asm__("g_7101A57498"), gLinkThka __asm__("g_7101A5749C"), gLinkComp __asm__("g_7101A574A0"),
    gLinkTemp __asm__("g_7101A574A4");
extern u32 gStateNone __asm__("g_7101A574A8"), gStateActv __asm__("g_7101A574AC"), gStateIctv __asm__("g_7101A574B0");
extern u32 gMessageNone __asm__("g_7101A574B4"), gMessageActv __asm__("g_7101A574B8"),
    gMessageIctv __asm__("g_7101A574BC"), gMessageXdel __asm__("g_7101A574C0"), gMessageLact __asm__("g_7101A574C4"),
    gMessageTact __asm__("g_7101A574C8"), gMessageAcmp __asm__("g_7101A574CC"), gMessageIcmp __asm__("g_7101A574D0");
extern TypeHashAndId g_7101A574DC, g_7101A574F8, g_7101A5750C, g_7101A57520;
extern u64a4 g_7101A574F0;
extern Guid g_7101A57538;
extern u32 g_7101A57548, g_7101A5916C, g_7101A59170;

void Init_0129CD50() {  // 0x710129CD50
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A574DC.Set(0x69D08E75);
    g_7101A574F0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A574F8.Set(0xF1735348);
    g_7101A5750C.Set(0x8E3F9FA5);
    g_7101A57520.Set(0x12D934F4);
    g_7101A57538 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A57548 = 0;
    g_7101A5916C = 0x05D7405D;
    g_7101A59170 = 0xF6D0DBED;
}
