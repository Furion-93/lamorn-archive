// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975EB4"), gLinkThka __asm__("g_7101975EB8"), gLinkComp __asm__("g_7101975EBC"),
    gLinkTemp __asm__("g_7101975EC0");
extern u32 gStateNone __asm__("g_7101975EC4"), gStateActv __asm__("g_7101975EC8"), gStateIctv __asm__("g_7101975ECC");
extern u32 gMessageNone __asm__("g_7101975ED0"), gMessageActv __asm__("g_7101975ED4"),
    gMessageIctv __asm__("g_7101975ED8"), gMessageXdel __asm__("g_7101975EDC"), gMessageLact __asm__("g_7101975EE0"),
    gMessageTact __asm__("g_7101975EE4"), gMessageAcmp __asm__("g_7101975EE8"), gMessageIcmp __asm__("g_7101975EEC");
extern bool gRegistered __asm__("g_7101975EF0");
void Make_7100C53D90(void*) __asm__("Fn_7100C53D90");
void Layout_710105D480(void*) __asm__("fn_710105D480");

// 0x710105D960
void Init_0105D960() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xDC0CC904, Make_7100C53D90, Layout_710105D480);  // hot
}
