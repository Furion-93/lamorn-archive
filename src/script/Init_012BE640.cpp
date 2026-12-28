// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A722EC"), gLinkThka __asm__("g_7101A722F0"), gLinkComp __asm__("g_7101A722F4"),
    gLinkTemp __asm__("g_7101A722F8");
extern u32 gStateNone __asm__("g_7101A722FC"), gStateActv __asm__("g_7101A72300"), gStateIctv __asm__("g_7101A72304");
extern u32 gMessageNone __asm__("g_7101A72308"), gMessageActv __asm__("g_7101A7230C"),
    gMessageIctv __asm__("g_7101A72310"), gMessageXdel __asm__("g_7101A72314"), gMessageLact __asm__("g_7101A72318"),
    gMessageTact __asm__("g_7101A7231C"), gMessageAcmp __asm__("g_7101A72320"), gMessageIcmp __asm__("g_7101A72324");
extern bool gRegistered __asm__("g_7101A72328");
void Make_710088B790(void*) __asm__("Fn_710088B790");
void Layout_7100926500(void*) __asm__("Fn_7100926500");

// 0x71012BE640
void Init_012BE640() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xA8827759, Make_710088B790, Layout_7100926500);  // hot
}
