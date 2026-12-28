// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A98A78");
extern u32 gLinkNone __asm__("g_7101A98A2C"), gLinkThka __asm__("g_7101A98A30"), gLinkComp __asm__("g_7101A98A34"),
    gLinkTemp __asm__("g_7101A98A38");
extern u32 gStateNone __asm__("g_7101A98A3C"), gStateActv __asm__("g_7101A98A40"), gStateIctv __asm__("g_7101A98A44");
extern u32 gMessageNone __asm__("g_7101A98A48"), gMessageActv __asm__("g_7101A98A4C"),
    gMessageIctv __asm__("g_7101A98A50"), gMessageXdel __asm__("g_7101A98A54"), gMessageLact __asm__("g_7101A98A58"),
    gMessageTact __asm__("g_7101A98A5C"), gMessageAcmp __asm__("g_7101A98A60"), gMessageIcmp __asm__("g_7101A98A64");
extern bool gRegistered __asm__("g_7101A98A80");
extern Guid g_7101A98A68;
void Make_710061C350(void*) __asm__("Fn_710061C350");
void Layout_7100711220(void*) __asm__("Fn_7100711220");

// 0x710131EB70
void Init_0131EB70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A98A68 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xF639AAF6, Make_710061C350, Layout_7100711220);  // hot
}
