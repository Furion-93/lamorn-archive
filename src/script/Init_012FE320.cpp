// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8ADE8"), gLinkThka __asm__("g_7101A8ADEC"), gLinkComp __asm__("g_7101A8ADF0"),
    gLinkTemp __asm__("g_7101A8ADF4");
extern u32 gStateNone __asm__("g_7101A8ADF8"), gStateActv __asm__("g_7101A8ADFC"), gStateIctv __asm__("g_7101A8AE00");
extern u32 gMessageNone __asm__("g_7101A8AE04"), gMessageActv __asm__("g_7101A8AE08"),
    gMessageIctv __asm__("g_7101A8AE0C"), gMessageXdel __asm__("g_7101A8AE10"), gMessageLact __asm__("g_7101A8AE14"),
    gMessageTact __asm__("g_7101A8AE18"), gMessageAcmp __asm__("g_7101A8AE1C"), gMessageIcmp __asm__("g_7101A8AE20");
extern bool gRegistered __asm__("g_7101A8AE24");
void Make_7100999F20(void*) __asm__("Fn_7100999F20");
void Layout_710099A100(void*) __asm__("Fn_710099A100");

// 0x71012FE320
void Init_012FE320() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x52A599E6, Make_7100999F20, Layout_710099A100);  // hot
}
