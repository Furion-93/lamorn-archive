// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019BD690");
extern u32 gLinkNone __asm__("g_71019BD654"), gLinkThka __asm__("g_71019BD658"), gLinkComp __asm__("g_71019BD65C"),
    gLinkTemp __asm__("g_71019BD660");
extern u32 gStateNone __asm__("g_71019BD664"), gStateActv __asm__("g_71019BD668"), gStateIctv __asm__("g_71019BD66C");
extern u32 gMessageNone __asm__("g_71019BD670"), gMessageActv __asm__("g_71019BD674"),
    gMessageIctv __asm__("g_71019BD678"), gMessageXdel __asm__("g_71019BD67C"), gMessageLact __asm__("g_71019BD680"),
    gMessageTact __asm__("g_71019BD684"), gMessageAcmp __asm__("g_71019BD688"), gMessageIcmp __asm__("g_71019BD68C");
extern bool gRegistered __asm__("g_71019BD6D4");
extern TypeHashAndId g_71019BD698, g_71019BD6AC, g_71019BD6C0;
void Make_71005AD740(void*) __asm__("Fn_71005AD740");
void Layout_7100784560(void*) __asm__("Fn_7100784560");

// 0x71011BC190
void Init_011BC190() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019BD698.Set(0xF1735348);
    g_71019BD6AC.Set(0x8E3F9FA5);
    g_71019BD6C0.Set(0x12D934F4);
    gRegistered = RegisterType(0x02D8474C, Make_71005AD740, Layout_7100784560);  // hot
}
