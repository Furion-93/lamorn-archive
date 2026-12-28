// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019758B8"), gLinkThka __asm__("g_71019758BC"), gLinkComp __asm__("g_71019758C0"),
    gLinkTemp __asm__("g_71019758C4");
extern u32 gStateNone __asm__("g_71019758C8"), gStateActv __asm__("g_71019758CC"), gStateIctv __asm__("g_71019758D0");
extern u32 gMessageNone __asm__("g_71019758D4"), gMessageActv __asm__("g_71019758D8"),
    gMessageIctv __asm__("g_71019758DC"), gMessageXdel __asm__("g_71019758E0"), gMessageLact __asm__("g_71019758E4"),
    gMessageTact __asm__("g_71019758E8"), gMessageAcmp __asm__("g_71019758EC"), gMessageIcmp __asm__("g_71019758F0");
extern bool gRegistered __asm__("g_71019758F4");
void Make_7100662D10(void*) __asm__("Fn_7100662D10");
void Layout_710074AED0(void*) __asm__("Fn_710074AED0");

// 0x7101054DF0
void Init_01054DF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC33CCAAE, Make_7100662D10, Layout_710074AED0);  // hot
}
