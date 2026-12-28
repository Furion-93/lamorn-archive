// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB3B8"), gLinkThka __asm__("g_71019AB3BC"), gLinkComp __asm__("g_71019AB3C0"),
    gLinkTemp __asm__("g_71019AB3C4");
extern u32 gStateNone __asm__("g_71019AB3C8"), gStateActv __asm__("g_71019AB3CC"), gStateIctv __asm__("g_71019AB3D0");
extern u32 gMessageNone __asm__("g_71019AB3D4"), gMessageActv __asm__("g_71019AB3D8"),
    gMessageIctv __asm__("g_71019AB3DC"), gMessageXdel __asm__("g_71019AB3E0"), gMessageLact __asm__("g_71019AB3E4"),
    gMessageTact __asm__("g_71019AB3E8"), gMessageAcmp __asm__("g_71019AB3EC"), gMessageIcmp __asm__("g_71019AB3F0");
extern bool gRegistered __asm__("g_71019AB3F4");
void Make_710097AED0(void*) __asm__("Fn_710097AED0");
void Layout_71009C7890(void*) __asm__("Fn_71009C7890");

// 0x7101175F40
void Init_01175F40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE6D7BEE7, Make_710097AED0, Layout_71009C7890);  // hot
}
