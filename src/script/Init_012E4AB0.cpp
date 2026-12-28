// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A83248");
extern u32 gLinkNone __asm__("g_7101A8320C"), gLinkThka __asm__("g_7101A83210"), gLinkComp __asm__("g_7101A83214"),
    gLinkTemp __asm__("g_7101A83218");
extern u32 gStateNone __asm__("g_7101A8321C"), gStateActv __asm__("g_7101A83220"), gStateIctv __asm__("g_7101A83224");
extern u32 gMessageNone __asm__("g_7101A83228"), gMessageActv __asm__("g_7101A8322C"),
    gMessageIctv __asm__("g_7101A83230"), gMessageXdel __asm__("g_7101A83234"), gMessageLact __asm__("g_7101A83238"),
    gMessageTact __asm__("g_7101A8323C"), gMessageAcmp __asm__("g_7101A83240"), gMessageIcmp __asm__("g_7101A83244");
extern bool gRegistered __asm__("g_7101A83258");
extern u64a4 g_7101A83250;
void Make_71012E3910(void*) __asm__("Fn_71012E3910");
void Layout_71012E39B0(void*) __asm__("Fn_71012E39B0");

// 0x71012E4AB0
void Init_012E4AB0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A83250 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x34F0D280, Make_71012E3910, Layout_71012E39B0);  // hot
}
