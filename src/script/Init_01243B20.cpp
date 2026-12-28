// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A0A5CC");
extern u32 gLinkNone __asm__("g_7101A0A590"), gLinkThka __asm__("g_7101A0A594"), gLinkComp __asm__("g_7101A0A598"),
    gLinkTemp __asm__("g_7101A0A59C");
extern u32 gStateNone __asm__("g_7101A0A5A0"), gStateActv __asm__("g_7101A0A5A4"), gStateIctv __asm__("g_7101A0A5A8");
extern u32 gMessageNone __asm__("g_7101A0A5AC"), gMessageActv __asm__("g_7101A0A5B0"),
    gMessageIctv __asm__("g_7101A0A5B4"), gMessageXdel __asm__("g_7101A0A5B8"), gMessageLact __asm__("g_7101A0A5BC"),
    gMessageTact __asm__("g_7101A0A5C0"), gMessageAcmp __asm__("g_7101A0A5C4"), gMessageIcmp __asm__("g_7101A0A5C8");
extern Guid g_7101A0A5D8;
extern TypeHashAndId g_7101A0C20C;
extern u32 g_7101A0A5E8, g_7101A0C220;

void Init_01243B20() {  // 0x7101243B20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A0A5D8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A0A5E8 = 0;
    g_7101A0C20C.Set(0x69D08E75);
    g_7101A0C220 = 0x70F5CE29;
}
