// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A8D2C");
extern u32 gLinkNone __asm__("g_71019A8CF0"), gLinkThka __asm__("g_71019A8CF4"), gLinkComp __asm__("g_71019A8CF8"),
    gLinkTemp __asm__("g_71019A8CFC");
extern u32 gStateNone __asm__("g_71019A8D00"), gStateActv __asm__("g_71019A8D04"), gStateIctv __asm__("g_71019A8D08");
extern u32 gMessageNone __asm__("g_71019A8D0C"), gMessageActv __asm__("g_71019A8D10"),
    gMessageIctv __asm__("g_71019A8D14"), gMessageXdel __asm__("g_71019A8D18"), gMessageLact __asm__("g_71019A8D1C"),
    gMessageTact __asm__("g_71019A8D20"), gMessageAcmp __asm__("g_71019A8D24"), gMessageIcmp __asm__("g_71019A8D28");
extern bool gRegistered __asm__("g_71019A8D3C");
extern u64a4 g_71019A8D34;
void Make_7100721F50(void*) __asm__("Fn_7100721F50");
void Layout_710078F1A0(void*) __asm__("Fn_710078F1A0");

// 0x7101165920
void Init_01165920() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A8D34 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x7270BC9A, Make_7100721F50, Layout_710078F1A0);  // hot
}
