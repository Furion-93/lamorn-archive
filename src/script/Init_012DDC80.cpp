// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A82F20"), gLinkThka __asm__("g_7101A82F24"), gLinkComp __asm__("g_7101A82F28"),
    gLinkTemp __asm__("g_7101A82F2C");
extern u32 gStateNone __asm__("g_7101A82F30"), gStateActv __asm__("g_7101A82F34"), gStateIctv __asm__("g_7101A82F38");
extern u32 gMessageNone __asm__("g_7101A82F3C"), gMessageActv __asm__("g_7101A82F40"),
    gMessageIctv __asm__("g_7101A82F44"), gMessageXdel __asm__("g_7101A82F48"), gMessageLact __asm__("g_7101A82F4C"),
    gMessageTact __asm__("g_7101A82F50"), gMessageAcmp __asm__("g_7101A82F54"), gMessageIcmp __asm__("g_7101A82F58");
extern bool gRegistered __asm__("g_7101A82F5C");
void Make_7100A0E210(void*) __asm__("Fn_7100A0E210");
void Layout_7100991400(void*) __asm__("Fn_7100991400");

// 0x71012DDC80
void Init_012DDC80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x0ED3ABAC, Make_7100A0E210, Layout_7100991400);  // hot
}
