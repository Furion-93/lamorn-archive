// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AF10");
extern u32 gLinkNone __asm__("g_7101A8AEC4"), gLinkThka __asm__("g_7101A8AEC8"), gLinkComp __asm__("g_7101A8AECC"),
    gLinkTemp __asm__("g_7101A8AED0");
extern u32 gStateNone __asm__("g_7101A8AED4"), gStateActv __asm__("g_7101A8AED8"), gStateIctv __asm__("g_7101A8AEDC");
extern u32 gMessageNone __asm__("g_7101A8AEE0"), gMessageActv __asm__("g_7101A8AEE4"),
    gMessageIctv __asm__("g_7101A8AEE8"), gMessageXdel __asm__("g_7101A8AEEC"), gMessageLact __asm__("g_7101A8AEF0"),
    gMessageTact __asm__("g_7101A8AEF4"), gMessageAcmp __asm__("g_7101A8AEF8"), gMessageIcmp __asm__("g_7101A8AEFC");
extern bool gRegistered __asm__("g_7101A8AF18");
extern Guid g_7101A8AF00;
void Make_7100AE3E60(void*) __asm__("Fn_7100AE3E60");
void Layout_7100AE8B70(void*) __asm__("Fn_7100AE8B70");

// 0x71012FFAF0
void Init_012FFAF0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8AF00 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0xB9D0A20F, Make_7100AE3E60, Layout_7100AE8B70);  // hot
}
