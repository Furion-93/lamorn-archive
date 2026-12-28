// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A989EC"), gLinkThka __asm__("g_7101A989F0"), gLinkComp __asm__("g_7101A989F4"),
    gLinkTemp __asm__("g_7101A989F8");
extern u32 gStateNone __asm__("g_7101A989FC"), gStateActv __asm__("g_7101A98A00"), gStateIctv __asm__("g_7101A98A04");
extern u32 gMessageNone __asm__("g_7101A98A08"), gMessageActv __asm__("g_7101A98A0C"),
    gMessageIctv __asm__("g_7101A98A10"), gMessageXdel __asm__("g_7101A98A14"), gMessageLact __asm__("g_7101A98A18"),
    gMessageTact __asm__("g_7101A98A1C"), gMessageAcmp __asm__("g_7101A98A20"), gMessageIcmp __asm__("g_7101A98A24");
extern bool gRegistered __asm__("g_7101A98A28");
void Make_71009ECFA0(void*) __asm__("Fn_71009ECFA0");
void Layout_7100A1C6A0(void*) __asm__("Fn_7100A1C6A0");

// 0x710131E570
void Init_0131E570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x9AD7F503, Make_71009ECFA0, Layout_7100A1C6A0);  // hot
}
