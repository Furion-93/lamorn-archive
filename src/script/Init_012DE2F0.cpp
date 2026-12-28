// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A82F60"), gLinkThka __asm__("g_7101A82F64"), gLinkComp __asm__("g_7101A82F68"),
    gLinkTemp __asm__("g_7101A82F6C");
extern u32 gStateNone __asm__("g_7101A82F70"), gStateActv __asm__("g_7101A82F74"), gStateIctv __asm__("g_7101A82F78");
extern u32 gMessageNone __asm__("g_7101A82F7C"), gMessageActv __asm__("g_7101A82F80"),
    gMessageIctv __asm__("g_7101A82F84"), gMessageXdel __asm__("g_7101A82F88"), gMessageLact __asm__("g_7101A82F8C"),
    gMessageTact __asm__("g_7101A82F90"), gMessageAcmp __asm__("g_7101A82F94"), gMessageIcmp __asm__("g_7101A82F98");
extern bool gRegistered __asm__("g_7101A82F9C");
void Make_71009619A0(void*) __asm__("Fn_71009619A0");
void Layout_71009A1440(void*) __asm__("Fn_71009A1440");

// 0x71012DE2F0
void Init_012DE2F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x349FCA78, Make_71009619A0, Layout_71009A1440);  // hot
}
