// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8EEAC"), gLinkThka __asm__("g_7101A8EEB0"), gLinkComp __asm__("g_7101A8EEB4"),
    gLinkTemp __asm__("g_7101A8EEB8");
extern u32 gStateNone __asm__("g_7101A8EEBC"), gStateActv __asm__("g_7101A8EEC0"), gStateIctv __asm__("g_7101A8EEC4");
extern u32 gMessageNone __asm__("g_7101A8EEC8"), gMessageActv __asm__("g_7101A8EECC"),
    gMessageIctv __asm__("g_7101A8EED0"), gMessageXdel __asm__("g_7101A8EED4"), gMessageLact __asm__("g_7101A8EED8"),
    gMessageTact __asm__("g_7101A8EEDC"), gMessageAcmp __asm__("g_7101A8EEE0"), gMessageIcmp __asm__("g_7101A8EEE4");
extern bool gRegistered __asm__("g_7101A8EEE8");
void Make_7100A91570(void*) __asm__("Fn_7100A91570");
void Layout_7100AAEE60(void*) __asm__("Fn_7100AAEE60");

// 0x7101308550
void Init_01308550() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x3A2A3635, Make_7100A91570, Layout_7100AAEE60);  // hot
}
