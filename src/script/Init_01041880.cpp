// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974CA8"), gLinkThka __asm__("g_7101974CAC"), gLinkComp __asm__("g_7101974CB0"),
    gLinkTemp __asm__("g_7101974CB4");
extern u32 gStateNone __asm__("g_7101974CB8"), gStateActv __asm__("g_7101974CBC"), gStateIctv __asm__("g_7101974CC0");
extern u32 gMessageNone __asm__("g_7101974CC4"), gMessageActv __asm__("g_7101974CC8"),
    gMessageIctv __asm__("g_7101974CCC"), gMessageXdel __asm__("g_7101974CD0"), gMessageLact __asm__("g_7101974CD4"),
    gMessageTact __asm__("g_7101974CD8"), gMessageAcmp __asm__("g_7101974CDC"), gMessageIcmp __asm__("g_7101974CE0");
extern bool gRegistered __asm__("g_7101974CE4");
void Make_7100C51AD0(void*) __asm__("Fn_7100C51AD0");
void Layout_7100C51C00(void*) __asm__("_Z10InitC51C00P9ObjC51C00");

// 0x7101041880
void Init_01041880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD9026E05, Make_7100C51AD0, Layout_7100C51C00);  // hot
}
