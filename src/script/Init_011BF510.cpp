// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD89C");
extern u32 gLinkNone __asm__("g_71019BD860"), gLinkThka __asm__("g_71019BD864"), gLinkComp __asm__("g_71019BD868"),
    gLinkTemp __asm__("g_71019BD86C");
extern u32 gStateNone __asm__("g_71019BD870"), gStateActv __asm__("g_71019BD874"), gStateIctv __asm__("g_71019BD878");
extern u32 gMessageNone __asm__("g_71019BD87C"), gMessageActv __asm__("g_71019BD880"),
    gMessageIctv __asm__("g_71019BD884"), gMessageXdel __asm__("g_71019BD888"), gMessageLact __asm__("g_71019BD88C"),
    gMessageTact __asm__("g_71019BD890"), gMessageAcmp __asm__("g_71019BD894"), gMessageIcmp __asm__("g_71019BD898");
extern bool gRegistered __asm__("g_71019BD8E0");
extern TypeHashAndId g_71019BD8A4, g_71019BD8B8, g_71019BD8CC;
void Make_71011BE700(void*) __asm__("Fn_71011BE700");
void Layout_71011BE7A0(void*) __asm__("Fn_71011BE7A0");

// 0x71011BF510
void Init_011BF510() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD8A4.Set(0xF1735348);
    g_71019BD8B8.Set(0x8E3F9FA5);
    g_71019BD8CC.Set(0x12D934F4);
    gRegistered = RegisterType(0x31DA90FD, Make_71011BE700, Layout_71011BE7A0);  // hot
}
