// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A8EFEC");
extern u32 gLinkNone __asm__("g_7101A8EFB0"), gLinkThka __asm__("g_7101A8EFB4"), gLinkComp __asm__("g_7101A8EFB8"),
    gLinkTemp __asm__("g_7101A8EFBC");
extern u32 gStateNone __asm__("g_7101A8EFC0"), gStateActv __asm__("g_7101A8EFC4"), gStateIctv __asm__("g_7101A8EFC8");
extern u32 gMessageNone __asm__("g_7101A8EFCC"), gMessageActv __asm__("g_7101A8EFD0"),
    gMessageIctv __asm__("g_7101A8EFD4"), gMessageXdel __asm__("g_7101A8EFD8"), gMessageLact __asm__("g_7101A8EFDC"),
    gMessageTact __asm__("g_7101A8EFE0"), gMessageAcmp __asm__("g_7101A8EFE4"), gMessageIcmp __asm__("g_7101A8EFE8");
extern bool gRegistered __asm__("g_7101A8F030");
extern TypeHashAndId g_7101A8EFF4, g_7101A8F008, g_7101A8F01C;
void Make_7100AA5C80(void*) __asm__("Fn_7100AA5C80");
void Layout_7100A4AE30(void*) __asm__("Fn_7100A4AE30");

// 0x7101309D40
void Init_01309D40() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A8EFF4.Set(0xF1735348);
    g_7101A8F008.Set(0x8E3F9FA5);
    g_7101A8F01C.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x16658C00, Make_7100AA5C80, Layout_7100A4AE30);  // hot
}
