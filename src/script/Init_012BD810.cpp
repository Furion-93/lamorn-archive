// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A7226C"), gLinkThka __asm__("g_7101A72270"), gLinkComp __asm__("g_7101A72274"),
    gLinkTemp __asm__("g_7101A72278");
extern u32 gStateNone __asm__("g_7101A7227C"), gStateActv __asm__("g_7101A72280"), gStateIctv __asm__("g_7101A72284");
extern u32 gMessageNone __asm__("g_7101A72288"), gMessageActv __asm__("g_7101A7228C"),
    gMessageIctv __asm__("g_7101A72290"), gMessageXdel __asm__("g_7101A72294"), gMessageLact __asm__("g_7101A72298"),
    gMessageTact __asm__("g_7101A7229C"), gMessageAcmp __asm__("g_7101A722A0"), gMessageIcmp __asm__("g_7101A722A4");
extern bool gRegistered __asm__("g_7101A722A8");
void Make_7100888510(void*) __asm__("Fn_7100888510");
void Layout_710090FE80(void*) __asm__("Fn_710090FE80");

// 0x71012BD810
void Init_012BD810() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterLocalType(0xD1AF783A, Make_7100888510, Layout_710090FE80);  // hot
}
