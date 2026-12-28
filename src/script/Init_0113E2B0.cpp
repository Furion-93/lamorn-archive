// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_710199953C"), gLinkThka __asm__("g_7101999540"), gLinkComp __asm__("g_7101999544"),
    gLinkTemp __asm__("g_7101999548");
extern u32 gStateNone __asm__("g_710199954C"), gStateActv __asm__("g_7101999550"), gStateIctv __asm__("g_7101999554");
extern u32 gMessageNone __asm__("g_7101999558"), gMessageActv __asm__("g_710199955C"),
    gMessageIctv __asm__("g_7101999560"), gMessageXdel __asm__("g_7101999564"), gMessageLact __asm__("g_7101999568"),
    gMessageTact __asm__("g_710199956C"), gMessageAcmp __asm__("g_7101999570"), gMessageIcmp __asm__("g_7101999574");
extern bool gRegistered __asm__("g_7101999578");
void Make_7100AF3EC0(void*) __asm__("Fn_7100AF3EC0");
void Layout_7100AD65D0(void*) __asm__("Fn_7100AD65D0");

// 0x710113E2B0
void Init_0113E2B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x80DA4F71, Make_7100AF3EC0, Layout_7100AD65D0);  // hot
}
