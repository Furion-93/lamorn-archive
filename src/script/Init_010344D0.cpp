// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974370"), gLinkThka __asm__("g_7101974374"), gLinkComp __asm__("g_7101974378"),
    gLinkTemp __asm__("g_710197437C");
extern u32 gStateNone __asm__("g_7101974380"), gStateActv __asm__("g_7101974384"), gStateIctv __asm__("g_7101974388");
extern u32 gMessageNone __asm__("g_710197438C"), gMessageActv __asm__("g_7101974390"),
    gMessageIctv __asm__("g_7101974394"), gMessageXdel __asm__("g_7101974398"), gMessageLact __asm__("g_710197439C"),
    gMessageTact __asm__("g_71019743A0"), gMessageAcmp __asm__("g_71019743A4"), gMessageIcmp __asm__("g_71019743A8");
extern bool gRegistered __asm__("g_71019743AC");
void Make_7101033E50(void*) __asm__("Fn_7101033E50");
void Layout_7101033EF0(void*) __asm__("Fn_7101033EF0");

// 0x71010344D0
void Init_010344D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x5E7C44C4, Make_7101033E50, Layout_7101033EF0);  // hot
}
