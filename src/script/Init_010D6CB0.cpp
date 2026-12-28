// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989BF8");
extern u32 gLinkNone __asm__("g_7101989BBC"), gLinkThka __asm__("g_7101989BC0"), gLinkComp __asm__("g_7101989BC4"),
    gLinkTemp __asm__("g_7101989BC8");
extern u32 gStateNone __asm__("g_7101989BCC"), gStateActv __asm__("g_7101989BD0"), gStateIctv __asm__("g_7101989BD4");
extern u32 gMessageNone __asm__("g_7101989BD8"), gMessageActv __asm__("g_7101989BDC"),
    gMessageIctv __asm__("g_7101989BE0"), gMessageXdel __asm__("g_7101989BE4"), gMessageLact __asm__("g_7101989BE8"),
    gMessageTact __asm__("g_7101989BEC"), gMessageAcmp __asm__("g_7101989BF0"), gMessageIcmp __asm__("g_7101989BF4");
extern bool gRegistered __asm__("g_7101989C08");
extern u64a4 g_7101989C00;
void Make_7100AC01D0(void*) __asm__("Fn_7100AC01D0");
void Layout_7100AD7D40(void*) __asm__("Fn_7100AD7D40");

// 0x71010D6CB0
void Init_010D6CB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989C00 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x3C3C4A15, Make_7100AC01D0, Layout_7100AD7D40);  // hot
}
