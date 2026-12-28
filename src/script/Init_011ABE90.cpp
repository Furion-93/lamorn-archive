// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ACC4C"), gLinkThka __asm__("g_71019ACC50"), gLinkComp __asm__("g_71019ACC54"),
    gLinkTemp __asm__("g_71019ACC58");
extern u32 gStateNone __asm__("g_71019ACC5C"), gStateActv __asm__("g_71019ACC60"), gStateIctv __asm__("g_71019ACC64");
extern u32 gMessageNone __asm__("g_71019ACC68"), gMessageActv __asm__("g_71019ACC6C"),
    gMessageIctv __asm__("g_71019ACC70"), gMessageXdel __asm__("g_71019ACC74"), gMessageLact __asm__("g_71019ACC78"),
    gMessageTact __asm__("g_71019ACC7C"), gMessageAcmp __asm__("g_71019ACC80"), gMessageIcmp __asm__("g_71019ACC84");
extern bool gRegistered __asm__("g_71019ACC88");
void Make_71011AB480(void*) __asm__("Fn_71011AB480");
void Layout_71011AB520(void*) __asm__("Fn_71011AB520");

// 0x71011ABE90
void Init_011ABE90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD09B6EAE, Make_71011AB480, Layout_71011AB520);  // hot
}
