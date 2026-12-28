// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDF4C"), gLinkThka __asm__("g_71019BDF50"), gLinkComp __asm__("g_71019BDF54"),
    gLinkTemp __asm__("g_71019BDF58");
extern u32 gStateNone __asm__("g_71019BDF5C"), gStateActv __asm__("g_71019BDF60"), gStateIctv __asm__("g_71019BDF64");
extern u32 gMessageNone __asm__("g_71019BDF68"), gMessageActv __asm__("g_71019BDF6C"),
    gMessageIctv __asm__("g_71019BDF70"), gMessageXdel __asm__("g_71019BDF74"), gMessageLact __asm__("g_71019BDF78"),
    gMessageTact __asm__("g_71019BDF7C"), gMessageAcmp __asm__("g_71019BDF80"), gMessageIcmp __asm__("g_71019BDF84");
extern bool gRegistered __asm__("g_71019BDF88");
void Make_71006E0B30(void*) __asm__("Fn_71006E0B30");
void Layout_71005F9050(void*) __asm__("Fn_71005F9050");

// 0x71011CA9D0
void Init_011CA9D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD1504DE7, Make_71006E0B30, Layout_71005F9050);  // hot
}
