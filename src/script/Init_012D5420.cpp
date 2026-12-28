// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A78038"), gLinkThka __asm__("g_7101A7803C"), gLinkComp __asm__("g_7101A78040"),
    gLinkTemp __asm__("g_7101A78044");
extern u32 gStateNone __asm__("g_7101A78048"), gStateActv __asm__("g_7101A7804C"), gStateIctv __asm__("g_7101A78050");
extern u32 gMessageNone __asm__("g_7101A78054"), gMessageActv __asm__("g_7101A78058"),
    gMessageIctv __asm__("g_7101A7805C"), gMessageXdel __asm__("g_7101A78060"), gMessageLact __asm__("g_7101A78064"),
    gMessageTact __asm__("g_7101A78068"), gMessageAcmp __asm__("g_7101A7806C"), gMessageIcmp __asm__("g_7101A78070");
extern bool gRegistered __asm__("g_7101A78074");
void Make_710086B080(void*) __asm__("Fn_710086B080");
void Layout_7100941A00(void*) __asm__("Fn_7100941A00");

// 0x71012D5420
void Init_012D5420() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x860DC25C, Make_710086B080, Layout_7100941A00);  // hot
}
