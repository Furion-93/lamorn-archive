// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975AF8"), gLinkThka __asm__("g_7101975AFC"), gLinkComp __asm__("g_7101975B00"),
    gLinkTemp __asm__("g_7101975B04");
extern u32 gStateNone __asm__("g_7101975B08"), gStateActv __asm__("g_7101975B0C"), gStateIctv __asm__("g_7101975B10");
extern u32 gMessageNone __asm__("g_7101975B14"), gMessageActv __asm__("g_7101975B18"),
    gMessageIctv __asm__("g_7101975B1C"), gMessageXdel __asm__("g_7101975B20"), gMessageLact __asm__("g_7101975B24"),
    gMessageTact __asm__("g_7101975B28"), gMessageAcmp __asm__("g_7101975B2C"), gMessageIcmp __asm__("g_7101975B30");
extern bool gRegistered __asm__("g_7101975B34");
void Make_7101057B80(void*) __asm__("Fn_7101057B80");
void Layout_7101057C20(void*) __asm__("Fn_7101057C20");

// 0x7101058260
void Init_01058260() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x58D3E0A8, Make_7101057B80, Layout_7101057C20);  // hot
}
