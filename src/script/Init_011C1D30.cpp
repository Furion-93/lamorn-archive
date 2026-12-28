// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BDA28");
extern u32 gLinkNone __asm__("g_71019BD9EC"), gLinkThka __asm__("g_71019BD9F0"), gLinkComp __asm__("g_71019BD9F4"),
    gLinkTemp __asm__("g_71019BD9F8");
extern u32 gStateNone __asm__("g_71019BD9FC"), gStateActv __asm__("g_71019BDA00"), gStateIctv __asm__("g_71019BDA04");
extern u32 gMessageNone __asm__("g_71019BDA08"), gMessageActv __asm__("g_71019BDA0C"),
    gMessageIctv __asm__("g_71019BDA10"), gMessageXdel __asm__("g_71019BDA14"), gMessageLact __asm__("g_71019BDA18"),
    gMessageTact __asm__("g_71019BDA1C"), gMessageAcmp __asm__("g_71019BDA20"), gMessageIcmp __asm__("g_71019BDA24");
extern bool gRegistered __asm__("g_71019BDA30");
void Make_71011C1450(void*) __asm__("Fn_71011C1450");
void Layout_71011C14F0(void*) __asm__("Fn_71011C14F0");

// 0x71011C1D30
void Init_011C1D30() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x0D5337C6, Make_71011C1450, Layout_71011C14F0);  // hot
}
