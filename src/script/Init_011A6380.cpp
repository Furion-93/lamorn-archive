// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AC24C"), gLinkThka __asm__("g_71019AC250"), gLinkComp __asm__("g_71019AC254"),
    gLinkTemp __asm__("g_71019AC258");
extern u32 gStateNone __asm__("g_71019AC25C"), gStateActv __asm__("g_71019AC260"), gStateIctv __asm__("g_71019AC264");
extern u32 gMessageNone __asm__("g_71019AC268"), gMessageActv __asm__("g_71019AC26C"),
    gMessageIctv __asm__("g_71019AC270"), gMessageXdel __asm__("g_71019AC274"), gMessageLact __asm__("g_71019AC278"),
    gMessageTact __asm__("g_71019AC27C"), gMessageAcmp __asm__("g_71019AC280"), gMessageIcmp __asm__("g_71019AC284");
extern bool gRegistered __asm__("g_71019AC288");
void Make_71011A5C40(void*) __asm__("Fn_71011A5C40");
void Layout_71011A5CE0(void*) __asm__("Fn_71011A5CE0");

// 0x71011A6380
void Init_011A6380() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x1D8FDCE1, Make_71011A5C40, Layout_71011A5CE0);  // hot
}
