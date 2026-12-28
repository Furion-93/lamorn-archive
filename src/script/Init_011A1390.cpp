// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABFB4"), gLinkThka __asm__("g_71019ABFB8"), gLinkComp __asm__("g_71019ABFBC"),
    gLinkTemp __asm__("g_71019ABFC0");
extern u32 gStateNone __asm__("g_71019ABFC4"), gStateActv __asm__("g_71019ABFC8"), gStateIctv __asm__("g_71019ABFCC");
extern u32 gMessageNone __asm__("g_71019ABFD0"), gMessageActv __asm__("g_71019ABFD4"),
    gMessageIctv __asm__("g_71019ABFD8"), gMessageXdel __asm__("g_71019ABFDC"), gMessageLact __asm__("g_71019ABFE0"),
    gMessageTact __asm__("g_71019ABFE4"), gMessageAcmp __asm__("g_71019ABFE8"), gMessageIcmp __asm__("g_71019ABFEC");
extern bool gRegistered __asm__("g_71019ABFF0");
void Make_7100C93800(void*) __asm__("Fn_7100C93800");
void Layout_71011A0CD0(void*) __asm__("fn_71011A0CD0");

// 0x71011A1390
void Init_011A1390() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x9F21AF2A, Make_7100C93800, Layout_71011A0CD0);  // hot
}
