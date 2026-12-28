// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974DA8"), gLinkThka __asm__("g_7101974DAC"), gLinkComp __asm__("g_7101974DB0"),
    gLinkTemp __asm__("g_7101974DB4");
extern u32 gStateNone __asm__("g_7101974DB8"), gStateActv __asm__("g_7101974DBC"), gStateIctv __asm__("g_7101974DC0");
extern u32 gMessageNone __asm__("g_7101974DC4"), gMessageActv __asm__("g_7101974DC8"),
    gMessageIctv __asm__("g_7101974DCC"), gMessageXdel __asm__("g_7101974DD0"), gMessageLact __asm__("g_7101974DD4"),
    gMessageTact __asm__("g_7101974DD8"), gMessageAcmp __asm__("g_7101974DDC"), gMessageIcmp __asm__("g_7101974DE0");
extern bool gRegistered __asm__("g_7101974DE4");
void Make_7101042CC0(void*) __asm__("Fn_7101042CC0");
void Layout_7101042D60(void*) __asm__("Fn_7101042D60");

// 0x7101043300
void Init_01043300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA90D69D5, Make_7101042CC0, Layout_7101042D60);  // hot
}
