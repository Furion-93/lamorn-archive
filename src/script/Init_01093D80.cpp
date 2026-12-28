// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710197EFEC");
extern u32 gLinkNone __asm__("g_710197EFB0"), gLinkThka __asm__("g_710197EFB4"), gLinkComp __asm__("g_710197EFB8"),
    gLinkTemp __asm__("g_710197EFBC");
extern u32 gStateNone __asm__("g_710197EFC0"), gStateActv __asm__("g_710197EFC4"), gStateIctv __asm__("g_710197EFC8");
extern u32 gMessageNone __asm__("g_710197EFCC"), gMessageActv __asm__("g_710197EFD0"),
    gMessageIctv __asm__("g_710197EFD4"), gMessageXdel __asm__("g_710197EFD8"), gMessageLact __asm__("g_710197EFDC"),
    gMessageTact __asm__("g_710197EFE0"), gMessageAcmp __asm__("g_710197EFE4"), gMessageIcmp __asm__("g_710197EFE8");
extern bool gRegistered __asm__("g_710197F030");
extern TypeHashAndId g_710197EFF4, g_710197F008, g_710197F01C;
void Make_7100A07FD0(void*) __asm__("Fn_7100A07FD0");
void Layout_71009883D0(void*) __asm__("Fn_71009883D0");

// 0x7101093D80
void Init_01093D80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710197EFF4.Set(0xF1735348);
    g_710197F008.Set(0x8E3F9FA5);
    g_710197F01C.Set(0x12D934F4);
    gRegistered = RegisterType(0x465FB29F, Make_7100A07FD0, Layout_71009883D0);  // hot
}
