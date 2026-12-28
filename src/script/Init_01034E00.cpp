// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019743F0"), gLinkThka __asm__("g_71019743F4"), gLinkComp __asm__("g_71019743F8"),
    gLinkTemp __asm__("g_71019743FC");
extern u32 gStateNone __asm__("g_7101974400"), gStateActv __asm__("g_7101974404"), gStateIctv __asm__("g_7101974408");
extern u32 gMessageNone __asm__("g_710197440C"), gMessageActv __asm__("g_7101974410"),
    gMessageIctv __asm__("g_7101974414"), gMessageXdel __asm__("g_7101974418"), gMessageLact __asm__("g_710197441C"),
    gMessageTact __asm__("g_7101974420"), gMessageAcmp __asm__("g_7101974424"), gMessageIcmp __asm__("g_7101974428");
extern bool gRegistered __asm__("g_710197442C");
void Make_710092F090(void*) __asm__("Fn_710092F090");
void Layout_710087C0B0(void*) __asm__("Fn_710087C0B0");

// 0x7101034E00
void Init_01034E00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x2F2DC4A1, Make_710092F090, Layout_710087C0B0);  // hot
}
