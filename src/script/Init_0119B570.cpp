// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABCF8"), gLinkThka __asm__("g_71019ABCFC"), gLinkComp __asm__("g_71019ABD00"),
    gLinkTemp __asm__("g_71019ABD04");
extern u32 gStateNone __asm__("g_71019ABD08"), gStateActv __asm__("g_71019ABD0C"), gStateIctv __asm__("g_71019ABD10");
extern u32 gMessageNone __asm__("g_71019ABD14"), gMessageActv __asm__("g_71019ABD18"),
    gMessageIctv __asm__("g_71019ABD1C"), gMessageXdel __asm__("g_71019ABD20"), gMessageLact __asm__("g_71019ABD24"),
    gMessageTact __asm__("g_71019ABD28"), gMessageAcmp __asm__("g_71019ABD2C"), gMessageIcmp __asm__("g_71019ABD30");
extern bool gRegistered __asm__("g_71019ABD34");
void Make_71008141B0(void*) __asm__("Fn_71008141B0");
void Layout_7100742140(void*) __asm__("Fn_7100742140");

// 0x710119B570
void Init_0119B570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x53CA6E7D, Make_71008141B0, Layout_7100742140);  // hot
}
