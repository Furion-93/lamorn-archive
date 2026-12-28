// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101998D4C"), gLinkThka __asm__("g_7101998D50"), gLinkComp __asm__("g_7101998D54"),
    gLinkTemp __asm__("g_7101998D58");
extern u32 gStateNone __asm__("g_7101998D5C"), gStateActv __asm__("g_7101998D60"), gStateIctv __asm__("g_7101998D64");
extern u32 gMessageNone __asm__("g_7101998D68"), gMessageActv __asm__("g_7101998D6C"),
    gMessageIctv __asm__("g_7101998D70"), gMessageXdel __asm__("g_7101998D74"), gMessageLact __asm__("g_7101998D78"),
    gMessageTact __asm__("g_7101998D7C"), gMessageAcmp __asm__("g_7101998D80"), gMessageIcmp __asm__("g_7101998D84");
extern bool gRegistered __asm__("g_7101998D88");
void Make_71007359C0(void*) __asm__("Fn_71007359C0");
void Layout_7100656CB0(void*) __asm__("Fn_7100656CB0");

// 0x710112DA90
void Init_0112DA90() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5402F59B, Make_71007359C0, Layout_7100656CB0);  // hot
}
