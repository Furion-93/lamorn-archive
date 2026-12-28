// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019762F0"), gLinkThka __asm__("g_71019762F4"), gLinkComp __asm__("g_71019762F8"),
    gLinkTemp __asm__("g_71019762FC");
extern u32 gStateNone __asm__("g_7101976300"), gStateActv __asm__("g_7101976304"), gStateIctv __asm__("g_7101976308");
extern u32 gMessageNone __asm__("g_710197630C"), gMessageActv __asm__("g_7101976310"),
    gMessageIctv __asm__("g_7101976314"), gMessageXdel __asm__("g_7101976318"), gMessageLact __asm__("g_710197631C"),
    gMessageTact __asm__("g_7101976320"), gMessageAcmp __asm__("g_7101976324"), gMessageIcmp __asm__("g_7101976328");
extern bool gRegistered __asm__("g_710197632C");
void Make_71006E0EA0(void*) __asm__("Fn_71006E0EA0");
void Layout_71005EC030(void*) __asm__("Fn_71005EC030");

// 0x7101063AA0
void Init_01063AA0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xA528BC2C, Make_71006E0EA0, Layout_71005EC030);  // hot
}
