// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101987764");
extern u32 gLinkNone __asm__("g_7101987728"), gLinkThka __asm__("g_710198772C"), gLinkComp __asm__("g_7101987730"),
    gLinkTemp __asm__("g_7101987734");
extern u32 gStateNone __asm__("g_7101987738"), gStateActv __asm__("g_710198773C"), gStateIctv __asm__("g_7101987740");
extern u32 gMessageNone __asm__("g_7101987744"), gMessageActv __asm__("g_7101987748"),
    gMessageIctv __asm__("g_710198774C"), gMessageXdel __asm__("g_7101987750"), gMessageLact __asm__("g_7101987754"),
    gMessageTact __asm__("g_7101987758"), gMessageAcmp __asm__("g_710198775C"), gMessageIcmp __asm__("g_7101987760");
extern bool gRegistered __asm__("g_710198776C");
void Make_71010C0300(void*) __asm__("Fn_71010C0300");
void Layout_71010C03A0(void*) __asm__("Fn_71010C03A0");

// 0x71010C1110
void Init_010C1110() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xC79BA739, Make_71010C0300, Layout_71010C03A0);  // hot
}
