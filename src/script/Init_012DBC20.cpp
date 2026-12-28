// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101A810A0"), gLinkThka __asm__("g_7101A810A4"), gLinkComp __asm__("g_7101A810A8"),
    gLinkTemp __asm__("g_7101A810AC");
extern u32 gStateNone __asm__("g_7101A810B0"), gStateActv __asm__("g_7101A810B4"), gStateIctv __asm__("g_7101A810B8");
extern u32 gMessageNone __asm__("g_7101A810BC"), gMessageActv __asm__("g_7101A810C0"),
    gMessageIctv __asm__("g_7101A810C4"), gMessageXdel __asm__("g_7101A810C8"), gMessageLact __asm__("g_7101A810CC"),
    gMessageTact __asm__("g_7101A810D0"), gMessageAcmp __asm__("g_7101A810D4"), gMessageIcmp __asm__("g_7101A810D8");
extern Guid g_7101A810E0;

void Init_012DBC20() {  // 0x71012DBC20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A810E0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
}
