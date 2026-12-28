// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101986520");
extern u32 gLinkNone __asm__("g_71019864E4"), gLinkThka __asm__("g_71019864E8"), gLinkComp __asm__("g_71019864EC"),
    gLinkTemp __asm__("g_71019864F0");
extern u32 gStateNone __asm__("g_71019864F4"), gStateActv __asm__("g_71019864F8"), gStateIctv __asm__("g_71019864FC");
extern u32 gMessageNone __asm__("g_7101986500"), gMessageActv __asm__("g_7101986504"),
    gMessageIctv __asm__("g_7101986508"), gMessageXdel __asm__("g_710198650C"), gMessageLact __asm__("g_7101986510"),
    gMessageTact __asm__("g_7101986514"), gMessageAcmp __asm__("g_7101986518"), gMessageIcmp __asm__("g_710198651C");
extern bool gRegistered __asm__("g_7101986530");
extern u64a4 g_7101986528;
void Make_710084D5D0(void*) __asm__("Fn_710084D5D0");
void Layout_71007C1C40(void*) __asm__("Fn_71007C1C40");

// 0x710109A3D0
void Init_0109A3D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101986528 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x76756C68, Make_710084D5D0, Layout_71007C1C40);  // hot
}
