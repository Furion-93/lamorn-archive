// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BD820"), gLinkThka __asm__("g_71019BD824"), gLinkComp __asm__("g_71019BD828"),
    gLinkTemp __asm__("g_71019BD82C");
extern u32 gStateNone __asm__("g_71019BD830"), gStateActv __asm__("g_71019BD834"), gStateIctv __asm__("g_71019BD838");
extern u32 gMessageNone __asm__("g_71019BD83C"), gMessageActv __asm__("g_71019BD840"),
    gMessageIctv __asm__("g_71019BD844"), gMessageXdel __asm__("g_71019BD848"), gMessageLact __asm__("g_71019BD84C"),
    gMessageTact __asm__("g_71019BD850"), gMessageAcmp __asm__("g_71019BD854"), gMessageIcmp __asm__("g_71019BD858");
extern bool gRegistered __asm__("g_71019BD85C");
void Make_71011BDBC0(void*) __asm__("Fn_71011BDBC0");
void Layout_71011BDC60(void*) __asm__("Fn_71011BDC60");

// 0x71011BE570
void Init_011BE570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF492D01B, Make_71011BDBC0, Layout_71011BDC60);  // hot
}
