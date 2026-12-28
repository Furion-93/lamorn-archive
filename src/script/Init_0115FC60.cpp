// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A4FD8"), gLinkThka __asm__("g_71019A4FDC"), gLinkComp __asm__("g_71019A4FE0"),
    gLinkTemp __asm__("g_71019A4FE4");
extern u32 gStateNone __asm__("g_71019A4FE8"), gStateActv __asm__("g_71019A4FEC"), gStateIctv __asm__("g_71019A4FF0");
extern u32 gMessageNone __asm__("g_71019A4FF4"), gMessageActv __asm__("g_71019A4FF8"),
    gMessageIctv __asm__("g_71019A4FFC"), gMessageXdel __asm__("g_71019A5000"), gMessageLact __asm__("g_71019A5004"),
    gMessageTact __asm__("g_71019A5008"), gMessageAcmp __asm__("g_71019A500C"), gMessageIcmp __asm__("g_71019A5010");
extern bool gRegistered __asm__("g_71019A5014");
void Make_71008FE340(void*) __asm__("Fn_71008FE340");
void Layout_71008FB4E0(void*) __asm__("Fn_71008FB4E0");

// 0x710115FC60
void Init_0115FC60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x3494AC30, Make_71008FE340, Layout_71008FB4E0);  // hot
}
