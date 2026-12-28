// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974DE8"), gLinkThka __asm__("g_7101974DEC"), gLinkComp __asm__("g_7101974DF0"),
    gLinkTemp __asm__("g_7101974DF4");
extern u32 gStateNone __asm__("g_7101974DF8"), gStateActv __asm__("g_7101974DFC"), gStateIctv __asm__("g_7101974E00");
extern u32 gMessageNone __asm__("g_7101974E04"), gMessageActv __asm__("g_7101974E08"),
    gMessageIctv __asm__("g_7101974E0C"), gMessageXdel __asm__("g_7101974E10"), gMessageLact __asm__("g_7101974E14"),
    gMessageTact __asm__("g_7101974E18"), gMessageAcmp __asm__("g_7101974E1C"), gMessageIcmp __asm__("g_7101974E20");
extern bool gRegistered __asm__("g_7101974E24");
void Make_7101043490(void*) __asm__("Fn_7101043490");
void Layout_7101043530(void*) __asm__("Fn_7101043530");

// 0x7101043B10
void Init_01043B10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xB95B6C4C, Make_7101043490, Layout_7101043530);  // hot
}
