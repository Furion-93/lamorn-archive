// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A98788"), gLinkThka __asm__("g_7101A9878C"), gLinkComp __asm__("g_7101A98790"),
    gLinkTemp __asm__("g_7101A98794");
extern u32 gStateNone __asm__("g_7101A98798"), gStateActv __asm__("g_7101A9879C"), gStateIctv __asm__("g_7101A987A0");
extern u32 gMessageNone __asm__("g_7101A987A4"), gMessageActv __asm__("g_7101A987A8"),
    gMessageIctv __asm__("g_7101A987AC"), gMessageXdel __asm__("g_7101A987B0"), gMessageLact __asm__("g_7101A987B4"),
    gMessageTact __asm__("g_7101A987B8"), gMessageAcmp __asm__("g_7101A987BC"), gMessageIcmp __asm__("g_7101A987C0");
extern bool gRegistered __asm__("g_7101A987C4");
void Make_7100A0F6D0(void*) __asm__("Fn_7100A0F6D0");
void Layout_7100A0F8A0(void*) __asm__("Fn_7100A0F8A0");

// 0x710131AA20
void Init_0131AA20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x6BA0A723, Make_7100A0F6D0, Layout_7100A0F8A0);  // hot
}
