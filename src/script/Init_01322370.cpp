// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98CEC"), gLinkThka __asm__("g_7101A98CF0"), gLinkComp __asm__("g_7101A98CF4"),
    gLinkTemp __asm__("g_7101A98CF8");
extern u32 gStateNone __asm__("g_7101A98CFC"), gStateActv __asm__("g_7101A98D00"), gStateIctv __asm__("g_7101A98D04");
extern u32 gMessageNone __asm__("g_7101A98D08"), gMessageActv __asm__("g_7101A98D0C"),
    gMessageIctv __asm__("g_7101A98D10"), gMessageXdel __asm__("g_7101A98D14"), gMessageLact __asm__("g_7101A98D18"),
    gMessageTact __asm__("g_7101A98D1C"), gMessageAcmp __asm__("g_7101A98D20"), gMessageIcmp __asm__("g_7101A98D24");
extern bool gRegistered __asm__("g_7101A98D28");
void Make_71007357F0(void*) __asm__("Fn_71007357F0");
void Layout_7100655430(void*) __asm__("Fn_7100655430");

// 0x7101322370
void Init_01322370() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x7539CA78, Make_71007357F0, Layout_7100655430);  // hot
}
