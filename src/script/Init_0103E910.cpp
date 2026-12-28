// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974AAC"), gLinkThka __asm__("g_7101974AB0"), gLinkComp __asm__("g_7101974AB4"),
    gLinkTemp __asm__("g_7101974AB8");
extern u32 gStateNone __asm__("g_7101974ABC"), gStateActv __asm__("g_7101974AC0"), gStateIctv __asm__("g_7101974AC4");
extern u32 gMessageNone __asm__("g_7101974AC8"), gMessageActv __asm__("g_7101974ACC"),
    gMessageIctv __asm__("g_7101974AD0"), gMessageXdel __asm__("g_7101974AD4"), gMessageLact __asm__("g_7101974AD8"),
    gMessageTact __asm__("g_7101974ADC"), gMessageAcmp __asm__("g_7101974AE0"), gMessageIcmp __asm__("g_7101974AE4");
extern bool gRegistered __asm__("g_7101974AE8");
void Make_7100C511A0(void*) __asm__("Fn_7100C511A0");
void Layout_710103E430(void*) __asm__("fn_710103E430");

// 0x710103E910
void Init_0103E910() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xAC0F7E64, Make_7100C511A0, Layout_710103E430);  // hot
}
