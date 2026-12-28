// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABD78"), gLinkThka __asm__("g_71019ABD7C"), gLinkComp __asm__("g_71019ABD80"),
    gLinkTemp __asm__("g_71019ABD84");
extern u32 gStateNone __asm__("g_71019ABD88"), gStateActv __asm__("g_71019ABD8C"), gStateIctv __asm__("g_71019ABD90");
extern u32 gMessageNone __asm__("g_71019ABD94"), gMessageActv __asm__("g_71019ABD98"),
    gMessageIctv __asm__("g_71019ABD9C"), gMessageXdel __asm__("g_71019ABDA0"), gMessageLact __asm__("g_71019ABDA4"),
    gMessageTact __asm__("g_71019ABDA8"), gMessageAcmp __asm__("g_71019ABDAC"), gMessageIcmp __asm__("g_71019ABDB0");
extern bool gRegistered __asm__("g_71019ABDB4");
void Make_710119BCC0(void*) __asm__("Fn_710119BCC0");
void Layout_710119BD60(void*) __asm__("Fn_710119BD60");

// 0x710119C400
void Init_0119C400() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xC826EB23, Make_710119BCC0, Layout_710119BD60);  // hot
}
