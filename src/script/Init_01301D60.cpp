// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8B124"), gLinkThka __asm__("g_7101A8B128"), gLinkComp __asm__("g_7101A8B12C"),
    gLinkTemp __asm__("g_7101A8B130");
extern u32 gStateNone __asm__("g_7101A8B134"), gStateActv __asm__("g_7101A8B138"), gStateIctv __asm__("g_7101A8B13C");
extern u32 gMessageNone __asm__("g_7101A8B140"), gMessageActv __asm__("g_7101A8B144"),
    gMessageIctv __asm__("g_7101A8B148"), gMessageXdel __asm__("g_7101A8B14C"), gMessageLact __asm__("g_7101A8B150"),
    gMessageTact __asm__("g_7101A8B154"), gMessageAcmp __asm__("g_7101A8B158"), gMessageIcmp __asm__("g_7101A8B15C");
extern bool gRegistered __asm__("g_7101A8B160");
void Make_710088A400(void*) __asm__("Fn_710088A400");
void Layout_71007FAE50(void*) __asm__("Fn_71007FAE50");

// 0x7101301D60
void Init_01301D60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xBE7CA2D7, Make_710088A400, Layout_71007FAE50);  // hot
}
