// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8AC48");
extern u32 gLinkNone __asm__("g_7101A8AC50"), gLinkThka __asm__("g_7101A8AC54"), gLinkComp __asm__("g_7101A8AC58"),
    gLinkTemp __asm__("g_7101A8AC5C");
extern u32 gStateNone __asm__("g_7101A8AC60"), gStateActv __asm__("g_7101A8AC64"), gStateIctv __asm__("g_7101A8AC68");
extern u32 gMessageXdel __asm__("g_7101A8AC78"), gMessageLact __asm__("g_7101A8AC7C"),
    gMessageTact __asm__("g_7101A8AC80"), gMessageActv __asm__("g_7101A8AC70"), gMessageNone __asm__("g_7101A8AC6C"),
    gMessageIctv __asm__("g_7101A8AC74"), gMessageAcmp __asm__("g_7101A8AC84"), gMessageIcmp __asm__("g_7101A8AC88");
extern bool gRegistered __asm__("g_7101A8AC8C");
void Make_7100951070(void*) __asm__("Fn_7100951070");
void Layout_7100985170(void*) __asm__("Fn_7100985170");

// 0x71012F7E20
void Init_012F7E20() {
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0x16E236F5, Make_7100951070, Layout_7100985170);  // hot
}
