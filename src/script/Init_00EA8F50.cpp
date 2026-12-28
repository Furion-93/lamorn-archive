// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_71018822C8"), gLinkThka __asm__("g_71018822CC"), gLinkComp __asm__("g_71018822D0"),
    gLinkTemp __asm__("g_71018822D4");
extern u32 gStateNone __asm__("g_71018822D8"), gStateActv __asm__("g_71018822DC"), gStateIctv __asm__("g_71018822E0");
extern u32 gMessageNone __asm__("g_71018822E4"), gMessageActv __asm__("g_71018822E8"),
    gMessageIctv __asm__("g_71018822EC"), gMessageXdel __asm__("g_71018822F0"), gMessageLact __asm__("g_71018822F4"),
    gMessageTact __asm__("g_71018822F8"), gMessageAcmp __asm__("g_71018822FC"), gMessageIcmp __asm__("g_7101882300");
extern TypeHashAndId g_71018825E0;

void Init_00EA8F50() {  // 0x7100EA8F50
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71018825E0 = kDefaultType;
}
