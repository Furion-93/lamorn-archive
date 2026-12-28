// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199BBA8");
extern u32 gLinkNone __asm__("g_710199BB6C"), gLinkThka __asm__("g_710199BB70"), gLinkComp __asm__("g_710199BB74"),
    gLinkTemp __asm__("g_710199BB78");
extern u32 gStateNone __asm__("g_710199BB7C"), gStateActv __asm__("g_710199BB80"), gStateIctv __asm__("g_710199BB84");
extern u32 gMessageNone __asm__("g_710199BB88"), gMessageActv __asm__("g_710199BB8C"),
    gMessageIctv __asm__("g_710199BB90"), gMessageXdel __asm__("g_710199BB94"), gMessageLact __asm__("g_710199BB98"),
    gMessageTact __asm__("g_710199BB9C"), gMessageAcmp __asm__("g_710199BBA0"), gMessageIcmp __asm__("g_710199BBA4");
extern bool gRegistered __asm__("g_710199BBB8");
extern u64a4 g_710199BBB0;
void Make_7100C847D0(void*) __asm__("Fn_7100C847D0");
void Layout_7100425E00(void*) __asm__("_Z10Init425E00P9Obj425E00");

// 0x7101151C00
void Init_01151C00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199BBB0 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x13F5701A, Make_7100C847D0, Layout_7100425E00);  // hot
}
