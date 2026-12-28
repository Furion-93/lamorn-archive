// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019879F0"), gLinkThka __asm__("g_71019879F4"), gLinkComp __asm__("g_71019879F8"),
    gLinkTemp __asm__("g_71019879FC");
extern u32 gStateNone __asm__("g_7101987A00"), gStateActv __asm__("g_7101987A04"), gStateIctv __asm__("g_7101987A08");
extern u32 gMessageNone __asm__("g_7101987A0C"), gMessageActv __asm__("g_7101987A10"),
    gMessageIctv __asm__("g_7101987A14"), gMessageXdel __asm__("g_7101987A18"), gMessageLact __asm__("g_7101987A1C"),
    gMessageTact __asm__("g_7101987A20"), gMessageAcmp __asm__("g_7101987A24"), gMessageIcmp __asm__("g_7101987A28");
extern bool gRegistered __asm__("g_7101987A2C");
void Make_71010C79D0(void*) __asm__("Fn_71010C79D0");
void Layout_71010C7A70(void*) __asm__("Fn_71010C7A70");

// 0x71010C86A0
void Init_010C86A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1E1613F2, Make_71010C79D0, Layout_71010C7A70);  // hot
}
