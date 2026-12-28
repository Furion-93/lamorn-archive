// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101A8119C"), gLinkThka __asm__("g_7101A811A0"), gLinkComp __asm__("g_7101A811A4"),
    gLinkTemp __asm__("g_7101A811A8");
extern u32 gStateNone __asm__("g_7101A811AC"), gStateActv __asm__("g_7101A811B0"), gStateIctv __asm__("g_7101A811B4");
extern u32 gMessageNone __asm__("g_7101A811B8"), gMessageActv __asm__("g_7101A811BC"),
    gMessageIctv __asm__("g_7101A811C0"), gMessageXdel __asm__("g_7101A811C4"), gMessageLact __asm__("g_7101A811C8"),
    gMessageTact __asm__("g_7101A811CC"), gMessageAcmp __asm__("g_7101A811D0"), gMessageIcmp __asm__("g_7101A811D4");
extern Guid g_7101A811D8;

void Init_012DC900() {  // 0x71012DC900
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A811D8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
}
