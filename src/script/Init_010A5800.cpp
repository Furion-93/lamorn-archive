// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986C28"), gLinkThka __asm__("g_7101986C2C"), gLinkComp __asm__("g_7101986C30"),
    gLinkTemp __asm__("g_7101986C34");
extern u32 gStateNone __asm__("g_7101986C38"), gStateActv __asm__("g_7101986C3C"), gStateIctv __asm__("g_7101986C40");
extern u32 gMessageNone __asm__("g_7101986C44"), gMessageActv __asm__("g_7101986C48"),
    gMessageIctv __asm__("g_7101986C4C"), gMessageXdel __asm__("g_7101986C50"), gMessageLact __asm__("g_7101986C54"),
    gMessageTact __asm__("g_7101986C58"), gMessageAcmp __asm__("g_7101986C5C"), gMessageIcmp __asm__("g_7101986C60");
extern bool gRegistered __asm__("g_7101986C64");
void Make_71010A4570(void*) __asm__("Fn_71010A4570");
void Layout_71010A4610(void*) __asm__("Fn_71010A4610");

// 0x71010A5800
void Init_010A5800() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xF3657A44, Make_71010A4570, Layout_71010A4610);  // hot
}
