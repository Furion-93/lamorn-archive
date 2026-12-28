// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976230"), gLinkThka __asm__("g_7101976234"), gLinkComp __asm__("g_7101976238"),
    gLinkTemp __asm__("g_710197623C");
extern u32 gStateNone __asm__("g_7101976240"), gStateActv __asm__("g_7101976244"), gStateIctv __asm__("g_7101976248");
extern u32 gMessageNone __asm__("g_710197624C"), gMessageActv __asm__("g_7101976250"),
    gMessageIctv __asm__("g_7101976254"), gMessageXdel __asm__("g_7101976258"), gMessageLact __asm__("g_710197625C"),
    gMessageTact __asm__("g_7101976260"), gMessageAcmp __asm__("g_7101976264"), gMessageIcmp __asm__("g_7101976268");
extern bool gRegistered __asm__("g_710197626C");
void Make_7100C54D50(void*) __asm__("Fn_7100C54D50");
void Layout_7100C54E50(void*) __asm__("Fn_7100C54E50");

// 0x7101062820
void Init_01062820() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4C4B996C, Make_7100C54D50, Layout_7100C54E50);  // hot
}
