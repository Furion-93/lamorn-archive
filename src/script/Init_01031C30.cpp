// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_71019698A4");
extern u32 gLinkNone __asm__("g_7101969868"), gLinkThka __asm__("g_710196986C"), gLinkComp __asm__("g_7101969870"),
    gLinkTemp __asm__("g_7101969874");
extern u32 gStateNone __asm__("g_7101969878"), gStateActv __asm__("g_710196987C"), gStateIctv __asm__("g_7101969880");
extern u32 gMessageNone __asm__("g_7101969884"), gMessageActv __asm__("g_7101969888"),
    gMessageIctv __asm__("g_710196988C"), gMessageXdel __asm__("g_7101969890"), gMessageLact __asm__("g_7101969894"),
    gMessageTact __asm__("g_7101969898"), gMessageAcmp __asm__("g_710196989C"), gMessageIcmp __asm__("g_71019698A0");
extern Guid g_71019698B0;

void Init_01031C30() {  // 0x7101031C30
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019698B0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
}
