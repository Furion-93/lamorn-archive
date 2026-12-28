// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101976270"), gLinkThka __asm__("g_7101976274"), gLinkComp __asm__("g_7101976278"),
    gLinkTemp __asm__("g_710197627C");
extern u32 gStateNone __asm__("g_7101976280"), gStateActv __asm__("g_7101976284"), gStateIctv __asm__("g_7101976288");
extern u32 gMessageNone __asm__("g_710197628C"), gMessageActv __asm__("g_7101976290"),
    gMessageIctv __asm__("g_7101976294"), gMessageXdel __asm__("g_7101976298"), gMessageLact __asm__("g_710197629C"),
    gMessageTact __asm__("g_71019762A0"), gMessageAcmp __asm__("g_71019762A4"), gMessageIcmp __asm__("g_71019762A8");
extern bool gRegistered __asm__("g_71019762AC");
void Make_71010629B0(void*) __asm__("Fn_71010629B0");
void Layout_7101062A50(void*) __asm__("Fn_7101062A50");

// 0x7101062F70
void Init_01062F70() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA326F48F, Make_71010629B0, Layout_7101062A50);  // hot
}
