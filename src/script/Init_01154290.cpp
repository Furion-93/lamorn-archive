// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199D8CC");
extern u32 gLinkNone __asm__("g_710199D890"), gLinkThka __asm__("g_710199D894"), gLinkComp __asm__("g_710199D898"),
    gLinkTemp __asm__("g_710199D89C");
extern u32 gStateNone __asm__("g_710199D8A0"), gStateActv __asm__("g_710199D8A4"), gStateIctv __asm__("g_710199D8A8");
extern u32 gMessageNone __asm__("g_710199D8AC"), gMessageActv __asm__("g_710199D8B0"),
    gMessageIctv __asm__("g_710199D8B4"), gMessageXdel __asm__("g_710199D8B8"), gMessageLact __asm__("g_710199D8BC"),
    gMessageTact __asm__("g_710199D8C0"), gMessageAcmp __asm__("g_710199D8C4"), gMessageIcmp __asm__("g_710199D8C8");
extern bool gRegistered __asm__("g_710199D8DC");
extern u64a4 g_710199D8D4;
void Make_7100C85150(void*) __asm__("Fn_7100C85150");
void Layout_710066ECD0(void*) __asm__("_Z10Init66ECD0P9Obj66ECD0");

// 0x7101154290
void Init_01154290() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199D8D4 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x6FC13B67, Make_7100C85150, Layout_710066ECD0);  // hot
}
