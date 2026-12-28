// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4DC8"), gLinkThka __asm__("g_71019A4DCC"), gLinkComp __asm__("g_71019A4DD0"),
    gLinkTemp __asm__("g_71019A4DD4");
extern u32 gStateNone __asm__("g_71019A4DD8"), gStateActv __asm__("g_71019A4DDC"), gStateIctv __asm__("g_71019A4DE0");
extern u32 gMessageNone __asm__("g_71019A4DE4"), gMessageActv __asm__("g_71019A4DE8"),
    gMessageIctv __asm__("g_71019A4DEC"), gMessageXdel __asm__("g_71019A4DF0"), gMessageLact __asm__("g_71019A4DF4"),
    gMessageTact __asm__("g_71019A4DF8"), gMessageAcmp __asm__("g_71019A4DFC"), gMessageIcmp __asm__("g_71019A4E00");
extern bool gRegistered __asm__("g_71019A4E04");
void Make_7100A60B80(void*) __asm__("Fn_7100A60B80");
void Layout_71009D5390(void*) __asm__("Fn_71009D5390");

// 0x710115BF00
void Init_0115BF00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA58C82DC, Make_7100A60B80, Layout_71009D5390);  // hot
}
