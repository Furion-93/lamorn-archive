// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A71FBC"), gLinkThka __asm__("g_7101A71FC0"), gLinkComp __asm__("g_7101A71FC4"),
    gLinkTemp __asm__("g_7101A71FC8");
extern u32 gStateNone __asm__("g_7101A71FCC"), gStateActv __asm__("g_7101A71FD0"), gStateIctv __asm__("g_7101A71FD4");
extern u32 gMessageNone __asm__("g_7101A71FD8"), gMessageActv __asm__("g_7101A71FDC"),
    gMessageIctv __asm__("g_7101A71FE0"), gMessageXdel __asm__("g_7101A71FE4"), gMessageLact __asm__("g_7101A71FE8"),
    gMessageTact __asm__("g_7101A71FEC"), gMessageAcmp __asm__("g_7101A71FF0"), gMessageIcmp __asm__("g_7101A71FF4");
extern bool gRegistered __asm__("g_7101A71FF8");
void Make_7100A51AB0(void*) __asm__("Fn_7100A51AB0");
void Layout_7100A84F30(void*) __asm__("Fn_7100A84F30");

// 0x71012B9D70
void Init_012B9D70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x2E05AEC9, Make_7100A51AB0, Layout_7100A84F30);  // hot
}
