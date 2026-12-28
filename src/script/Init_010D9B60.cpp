// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989DB0");
extern u32 gLinkNone __asm__("g_7101989D74"), gLinkThka __asm__("g_7101989D78"), gLinkComp __asm__("g_7101989D7C"),
    gLinkTemp __asm__("g_7101989D80");
extern u32 gStateNone __asm__("g_7101989D84"), gStateActv __asm__("g_7101989D88"), gStateIctv __asm__("g_7101989D8C");
extern u32 gMessageNone __asm__("g_7101989D90"), gMessageActv __asm__("g_7101989D94"),
    gMessageIctv __asm__("g_7101989D98"), gMessageXdel __asm__("g_7101989D9C"), gMessageLact __asm__("g_7101989DA0"),
    gMessageTact __asm__("g_7101989DA4"), gMessageAcmp __asm__("g_7101989DA8"), gMessageIcmp __asm__("g_7101989DAC");
extern bool gRegistered __asm__("g_7101989DC0");
extern u64a4 g_7101989DB8;
void Make_7100B3A4B0(void*) __asm__("Fn_7100B3A4B0");
void Layout_7100B46130(void*) __asm__("Fn_7100B46130");

// 0x71010D9B60
void Init_010D9B60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989DB8 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x3A716420, Make_7100B3A4B0, Layout_7100B46130);  // hot
}
