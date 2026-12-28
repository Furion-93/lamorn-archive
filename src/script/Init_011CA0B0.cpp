// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BDECC"), gLinkThka __asm__("g_71019BDED0"), gLinkComp __asm__("g_71019BDED4"),
    gLinkTemp __asm__("g_71019BDED8");
extern u32 gStateNone __asm__("g_71019BDEDC"), gStateActv __asm__("g_71019BDEE0"), gStateIctv __asm__("g_71019BDEE4");
extern u32 gMessageNone __asm__("g_71019BDEE8"), gMessageActv __asm__("g_71019BDEEC"),
    gMessageIctv __asm__("g_71019BDEF0"), gMessageXdel __asm__("g_71019BDEF4"), gMessageLact __asm__("g_71019BDEF8"),
    gMessageTact __asm__("g_71019BDEFC"), gMessageAcmp __asm__("g_71019BDF00"), gMessageIcmp __asm__("g_71019BDF04");
extern bool gRegistered __asm__("g_71019BDF08");
void Make_71008E1FE0(void*) __asm__("Fn_71008E1FE0");
void Layout_7100808170(void*) __asm__("Fn_7100808170");

// 0x71011CA0B0
void Init_011CA0B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x61EB4904, Make_71008E1FE0, Layout_7100808170);  // hot
}
