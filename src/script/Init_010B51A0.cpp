// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987268"), gLinkThka __asm__("g_710198726C"), gLinkComp __asm__("g_7101987270"),
    gLinkTemp __asm__("g_7101987274");
extern u32 gStateNone __asm__("g_7101987278"), gStateActv __asm__("g_710198727C"), gStateIctv __asm__("g_7101987280");
extern u32 gMessageNone __asm__("g_7101987284"), gMessageActv __asm__("g_7101987288"),
    gMessageIctv __asm__("g_710198728C"), gMessageXdel __asm__("g_7101987290"), gMessageLact __asm__("g_7101987294"),
    gMessageTact __asm__("g_7101987298"), gMessageAcmp __asm__("g_710198729C"), gMessageIcmp __asm__("g_71019872A0");
extern bool gRegistered __asm__("g_71019872A4");
void Make_7100C66A40(void*) __asm__("Fn_7100C66A40");
void Layout_7100C66BF0(void*) __asm__("_Z10InitC66BF0P9ObjC66BF0");

// 0x71010B51A0
void Init_010B51A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x44A7D1AA, Make_7100C66A40, Layout_7100C66BF0);  // hot
}
