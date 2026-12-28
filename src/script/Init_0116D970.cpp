// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A9198");
extern u32 gLinkNone __asm__("g_71019A915C"), gLinkThka __asm__("g_71019A9160"), gLinkComp __asm__("g_71019A9164"),
    gLinkTemp __asm__("g_71019A9168");
extern u32 gStateNone __asm__("g_71019A916C"), gStateActv __asm__("g_71019A9170"), gStateIctv __asm__("g_71019A9174");
extern u32 gMessageNone __asm__("g_71019A9178"), gMessageActv __asm__("g_71019A917C"),
    gMessageIctv __asm__("g_71019A9180"), gMessageXdel __asm__("g_71019A9184"), gMessageLact __asm__("g_71019A9188"),
    gMessageTact __asm__("g_71019A918C"), gMessageAcmp __asm__("g_71019A9190"), gMessageIcmp __asm__("g_71019A9194");
extern bool gRegistered __asm__("g_71019A91A8");
extern u64a4 g_71019A91A0;
void Make_71006011F0(void*) __asm__("Fn_71006011F0");
void Layout_710073EF00(void*) __asm__("Fn_710073EF00");

// 0x710116D970
void Init_0116D970() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A91A0 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x1015FC58, Make_71006011F0, Layout_710073EF00);  // hot
}
