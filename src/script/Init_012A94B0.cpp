// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A6C564");
extern u32 gLinkNone __asm__("g_7101A6C528"), gLinkThka __asm__("g_7101A6C52C"), gLinkComp __asm__("g_7101A6C530"),
    gLinkTemp __asm__("g_7101A6C534");
extern u32 gStateNone __asm__("g_7101A6C538"), gStateActv __asm__("g_7101A6C53C"), gStateIctv __asm__("g_7101A6C540");
extern u32 gMessageNone __asm__("g_7101A6C544"), gMessageActv __asm__("g_7101A6C548"),
    gMessageIctv __asm__("g_7101A6C54C"), gMessageXdel __asm__("g_7101A6C550"), gMessageLact __asm__("g_7101A6C554"),
    gMessageTact __asm__("g_7101A6C558"), gMessageAcmp __asm__("g_7101A6C55C"), gMessageIcmp __asm__("g_7101A6C560");
extern bool gRegistered __asm__("g_7101A6E1B8");
extern Guid g_7101A6C570;
extern TypeHashAndId g_7101A6E1A4;
extern u32 g_7101A6C580;
void Make_7100659FB0(void*) __asm__("Fn_7100659FB0");
void Layout_710059B300(void*) __asm__("Fn_710059B300");

// 0x71012A94B0
void Init_012A94B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A6C570 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A6C580 = 0;
    g_7101A6E1A4.Set(0x69D08E75);
    gRegistered = RegisterLocalType(0x018383F1, Make_7100659FB0, Layout_710059B300);  // hot
}
