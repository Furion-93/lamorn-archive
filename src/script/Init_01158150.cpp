// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199F698");
extern u32 gLinkNone __asm__("g_710199F65C"), gLinkThka __asm__("g_710199F660"), gLinkComp __asm__("g_710199F664"),
    gLinkTemp __asm__("g_710199F668");
extern u32 gStateNone __asm__("g_710199F66C"), gStateActv __asm__("g_710199F670"), gStateIctv __asm__("g_710199F674");
extern u32 gMessageNone __asm__("g_710199F678"), gMessageActv __asm__("g_710199F67C"),
    gMessageIctv __asm__("g_710199F680"), gMessageXdel __asm__("g_710199F684"), gMessageLact __asm__("g_710199F688"),
    gMessageTact __asm__("g_710199F68C"), gMessageAcmp __asm__("g_710199F690"), gMessageIcmp __asm__("g_710199F694");
extern bool gRegistered __asm__("g_710199F6A0");
void Make_7100707D30(void*) __asm__("Fn_7100707D30");
void Layout_710060E2C0(void*) __asm__("Fn_710060E2C0");

// 0x7101158150
void Init_01158150() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x4F52CAF2, Make_7100707D30, Layout_710060E2C0);  // hot
}
