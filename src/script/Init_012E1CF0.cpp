// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A830F8");
extern u32 gLinkNone __asm__("g_7101A830AC"), gLinkThka __asm__("g_7101A830B0"), gLinkComp __asm__("g_7101A830B4"),
    gLinkTemp __asm__("g_7101A830B8");
extern u32 gStateNone __asm__("g_7101A830BC"), gStateActv __asm__("g_7101A830C0"), gStateIctv __asm__("g_7101A830C4");
extern u32 gMessageNone __asm__("g_7101A830C8"), gMessageActv __asm__("g_7101A830CC"),
    gMessageIctv __asm__("g_7101A830D0"), gMessageXdel __asm__("g_7101A830D4"), gMessageLact __asm__("g_7101A830D8"),
    gMessageTact __asm__("g_7101A830DC"), gMessageAcmp __asm__("g_7101A830E0"), gMessageIcmp __asm__("g_7101A830E4");
extern bool gRegistered __asm__("g_7101A83100");
extern Guid g_7101A830E8;
void Make_7100D02E00(void*) __asm__("Fn_7100D02E00");
void Layout_7100D02F00(void*) __asm__("fn_7100D02F00");

// 0x71012E1CF0
void Init_012E1CF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A830E8 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x69631EF7, Make_7100D02E00, Layout_7100D02F00);  // hot
}
