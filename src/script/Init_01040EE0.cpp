// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974C68"), gLinkThka __asm__("g_7101974C6C"), gLinkComp __asm__("g_7101974C70"),
    gLinkTemp __asm__("g_7101974C74");
extern u32 gStateNone __asm__("g_7101974C78"), gStateActv __asm__("g_7101974C7C"), gStateIctv __asm__("g_7101974C80");
extern u32 gMessageNone __asm__("g_7101974C84"), gMessageActv __asm__("g_7101974C88"),
    gMessageIctv __asm__("g_7101974C8C"), gMessageXdel __asm__("g_7101974C90"), gMessageLact __asm__("g_7101974C94"),
    gMessageTact __asm__("g_7101974C98"), gMessageAcmp __asm__("g_7101974C9C"), gMessageIcmp __asm__("g_7101974CA0");
extern bool gRegistered __asm__("g_7101974CA4");
void Make_7100C517C0(void*) __asm__("Fn_7100C517C0");
void Layout_7101040A00(void*) __asm__("fn_7101040A00");

// 0x7101040EE0
void Init_01040EE0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xEAB00801, Make_7100C517C0, Layout_7101040A00);  // hot
}
