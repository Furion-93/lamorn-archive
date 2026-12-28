// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A7F3E0"), gLinkThka __asm__("g_7101A7F3E4"), gLinkComp __asm__("g_7101A7F3E8"),
    gLinkTemp __asm__("g_7101A7F3EC");
extern u32 gStateNone __asm__("g_7101A7F3F0"), gStateActv __asm__("g_7101A7F3F4"), gStateIctv __asm__("g_7101A7F3F8");
extern u32 gMessageNone __asm__("g_7101A7F3FC"), gMessageActv __asm__("g_7101A7F400"),
    gMessageIctv __asm__("g_7101A7F404"), gMessageXdel __asm__("g_7101A7F408"), gMessageLact __asm__("g_7101A7F40C"),
    gMessageTact __asm__("g_7101A7F410"), gMessageAcmp __asm__("g_7101A7F414"), gMessageIcmp __asm__("g_7101A7F418");
extern bool gRegistered __asm__("g_7101A7F41C");
void Make_7100D01A50(void*) __asm__("Fn_7100D01A50");
void Layout_71012DA5D0(void*) __asm__("fn_71012DA5D0");

// 0x71012DAAD0
void Init_012DAAD0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x91E12A32, Make_7100D01A50, Layout_71012DA5D0);  // hot
}
