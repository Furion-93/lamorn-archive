// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u32 gLinkNone __asm__("g_7101882650"), gLinkThka __asm__("g_7101882654"), gLinkComp __asm__("g_7101882658"),
    gLinkTemp __asm__("g_710188265C");
extern u32 gStateNone __asm__("g_7101882660"), gStateActv __asm__("g_7101882664"), gStateIctv __asm__("g_7101882668");
extern u32 gMessageNone __asm__("g_710188266C"), gMessageActv __asm__("g_7101882670"),
    gMessageIctv __asm__("g_7101882674"), gMessageXdel __asm__("g_7101882678"), gMessageLact __asm__("g_710188267C"),
    gMessageTact __asm__("g_7101882680"), gMessageAcmp __asm__("g_7101882684"), gMessageIcmp __asm__("g_7101882688");
extern u64a4 g_7101882690, g_7101882698;
void Destroy_7100EB05E8(void*) __asm__("Fn_7100EB05E8");
void Destroy_7100408B10(void*) __asm__("Fn_7100408B10");

void Init_00EB1110() {  // 0x7100EB1110
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101882690 = 0;
    DestroyAtExit(Destroy_7100EB05E8, &g_7101882690);
    g_7101882698 = 0;
    DestroyAtExit(Destroy_7100408B10, &g_7101882698);
}
