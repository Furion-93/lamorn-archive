// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019AB154");
extern u32 gLinkNone __asm__("g_71019AB118"), gLinkThka __asm__("g_71019AB11C"), gLinkComp __asm__("g_71019AB120"),
    gLinkTemp __asm__("g_71019AB124");
extern u32 gStateNone __asm__("g_71019AB128"), gStateActv __asm__("g_71019AB12C"), gStateIctv __asm__("g_71019AB130");
extern u32 gMessageNone __asm__("g_71019AB134"), gMessageActv __asm__("g_71019AB138"),
    gMessageIctv __asm__("g_71019AB13C"), gMessageXdel __asm__("g_71019AB140"), gMessageLact __asm__("g_71019AB144"),
    gMessageTact __asm__("g_71019AB148"), gMessageAcmp __asm__("g_71019AB14C"), gMessageIcmp __asm__("g_71019AB150");
extern bool gRegistered __asm__("g_71019AB164");
extern u64a4 g_71019AB15C;
void Make_7100ACC980(void*) __asm__("Fn_7100ACC980");
void Layout_7100AE8780(void*) __asm__("Fn_7100AE8780");

// 0x71011721C0
void Init_011721C0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019AB15C = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x7C748C96, Make_7100ACC980, Layout_7100AE8780);  // hot
}
