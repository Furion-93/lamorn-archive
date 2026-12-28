// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019869E4"), gLinkThka __asm__("g_71019869E8"), gLinkComp __asm__("g_71019869EC"),
    gLinkTemp __asm__("g_71019869F0");
extern u32 gStateNone __asm__("g_71019869F4"), gStateActv __asm__("g_71019869F8"), gStateIctv __asm__("g_71019869FC");
extern u32 gMessageNone __asm__("g_7101986A00"), gMessageActv __asm__("g_7101986A04"),
    gMessageIctv __asm__("g_7101986A08"), gMessageXdel __asm__("g_7101986A0C"), gMessageLact __asm__("g_7101986A10"),
    gMessageTact __asm__("g_7101986A14"), gMessageAcmp __asm__("g_7101986A18"), gMessageIcmp __asm__("g_7101986A1C");
extern bool gRegistered __asm__("g_7101986A20");
void Make_7100C648D0(void*) __asm__("Fn_7100C648D0");
void Layout_71010A0430(void*) __asm__("fn_71010A0430");

// 0x71010A0B10
void Init_010A0B10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF7107974, Make_7100C648D0, Layout_71010A0430);  // hot
}
