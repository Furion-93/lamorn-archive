// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8A8C8"), gLinkThka __asm__("g_7101A8A8CC"), gLinkComp __asm__("g_7101A8A8D0"),
    gLinkTemp __asm__("g_7101A8A8D4");
extern u32 gStateNone __asm__("g_7101A8A8D8"), gStateActv __asm__("g_7101A8A8DC"), gStateIctv __asm__("g_7101A8A8E0");
extern u32 gMessageNone __asm__("g_7101A8A8E4"), gMessageActv __asm__("g_7101A8A8E8"),
    gMessageIctv __asm__("g_7101A8A8EC"), gMessageXdel __asm__("g_7101A8A8F0"), gMessageLact __asm__("g_7101A8A8F4"),
    gMessageTact __asm__("g_7101A8A8F8"), gMessageAcmp __asm__("g_7101A8A8FC"), gMessageIcmp __asm__("g_7101A8A900");
extern bool gRegistered __asm__("g_7101A8A904");
void Make_71007534F0(void*) __asm__("Fn_71007534F0");
void Layout_7100679AC0(void*) __asm__("Fn_7100679AC0");

// 0x71012EFCF0
void Init_012EFCF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xF6F63F0A, Make_71007534F0, Layout_7100679AC0);  // hot
}
