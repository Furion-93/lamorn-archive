// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8EEEC"), gLinkThka __asm__("g_7101A8EEF0"), gLinkComp __asm__("g_7101A8EEF4"),
    gLinkTemp __asm__("g_7101A8EEF8");
extern u32 gStateNone __asm__("g_7101A8EEFC"), gStateActv __asm__("g_7101A8EF00"), gStateIctv __asm__("g_7101A8EF04");
extern u32 gMessageNone __asm__("g_7101A8EF08"), gMessageActv __asm__("g_7101A8EF0C"),
    gMessageIctv __asm__("g_7101A8EF10"), gMessageXdel __asm__("g_7101A8EF14"), gMessageLact __asm__("g_7101A8EF18"),
    gMessageTact __asm__("g_7101A8EF1C"), gMessageAcmp __asm__("g_7101A8EF20"), gMessageIcmp __asm__("g_7101A8EF24");
extern bool gRegistered __asm__("g_7101A8EF28");
void Make_7100A2D480(void*) __asm__("Fn_7100A2D480");
void Layout_7100A4CF60(void*) __asm__("Fn_7100A4CF60");

// 0x7101308F20
void Init_01308F20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xDA116DD7, Make_7100A2D480, Layout_7100A4CF60);  // hot
}
