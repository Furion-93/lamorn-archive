// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019759F8"), gLinkThka __asm__("g_71019759FC"), gLinkComp __asm__("g_7101975A00"),
    gLinkTemp __asm__("g_7101975A04");
extern u32 gStateNone __asm__("g_7101975A08"), gStateActv __asm__("g_7101975A0C"), gStateIctv __asm__("g_7101975A10");
extern u32 gMessageNone __asm__("g_7101975A14"), gMessageActv __asm__("g_7101975A18"),
    gMessageIctv __asm__("g_7101975A1C"), gMessageXdel __asm__("g_7101975A20"), gMessageLact __asm__("g_7101975A24"),
    gMessageTact __asm__("g_7101975A28"), gMessageAcmp __asm__("g_7101975A2C"), gMessageIcmp __asm__("g_7101975A30");
extern bool gRegistered __asm__("g_7101975A34");
void Make_71008B05F0(void*) __asm__("Fn_71008B05F0");
void Layout_71008EC880(void*) __asm__("Fn_71008EC880");

// 0x7101056C90
void Init_01056C90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA3456F31, Make_71008B05F0, Layout_71008EC880);  // hot
}
