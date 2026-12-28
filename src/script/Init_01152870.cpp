// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199BBF8");
extern u32 gLinkNone __asm__("g_710199BBBC"), gLinkThka __asm__("g_710199BBC0"), gLinkComp __asm__("g_710199BBC4"),
    gLinkTemp __asm__("g_710199BBC8");
extern u32 gStateNone __asm__("g_710199BBCC"), gStateActv __asm__("g_710199BBD0"), gStateIctv __asm__("g_710199BBD4");
extern u32 gMessageNone __asm__("g_710199BBD8"), gMessageActv __asm__("g_710199BBDC"),
    gMessageIctv __asm__("g_710199BBE0"), gMessageXdel __asm__("g_710199BBE4"), gMessageLact __asm__("g_710199BBE8"),
    gMessageTact __asm__("g_710199BBEC"), gMessageAcmp __asm__("g_710199BBF0"), gMessageIcmp __asm__("g_710199BBF4");
extern bool gRegistered __asm__("g_710199BC08");
extern u64a4 g_710199BC00;
void Make_71006C1A60(void*) __asm__("Fn_71006C1A60");
void Layout_71007EEB90(void*) __asm__("Fn_71007EEB90");

// 0x7101152870
void Init_01152870() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199BC00 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x26BE03FA, Make_71006C1A60, Layout_71007EEB90);  // hot
}
