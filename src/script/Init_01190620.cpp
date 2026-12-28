// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB9F8"), gLinkThka __asm__("g_71019AB9FC"), gLinkComp __asm__("g_71019ABA00"),
    gLinkTemp __asm__("g_71019ABA04");
extern u32 gStateNone __asm__("g_71019ABA08"), gStateActv __asm__("g_71019ABA0C"), gStateIctv __asm__("g_71019ABA10");
extern u32 gMessageNone __asm__("g_71019ABA14"), gMessageActv __asm__("g_71019ABA18"),
    gMessageIctv __asm__("g_71019ABA1C"), gMessageXdel __asm__("g_71019ABA20"), gMessageLact __asm__("g_71019ABA24"),
    gMessageTact __asm__("g_71019ABA28"), gMessageAcmp __asm__("g_71019ABA2C"), gMessageIcmp __asm__("g_71019ABA30");
extern bool gRegistered __asm__("g_71019ABA34");
void Make_710070DEA0(void*) __asm__("Fn_710070DEA0");
void Layout_7100839730(void*) __asm__("Fn_7100839730");

// 0x7101190620
void Init_01190620() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x87A0EA3C, Make_710070DEA0, Layout_7100839730);  // hot
}
