// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101987B34"), gLinkThka __asm__("g_7101987B38"), gLinkComp __asm__("g_7101987B3C"),
    gLinkTemp __asm__("g_7101987B40");
extern u32 gStateNone __asm__("g_7101987B44"), gStateActv __asm__("g_7101987B48"), gStateIctv __asm__("g_7101987B4C");
extern u32 gMessageNone __asm__("g_7101987B50"), gMessageActv __asm__("g_7101987B54"),
    gMessageIctv __asm__("g_7101987B58"), gMessageXdel __asm__("g_7101987B5C"), gMessageLact __asm__("g_7101987B60"),
    gMessageTact __asm__("g_7101987B64"), gMessageAcmp __asm__("g_7101987B68"), gMessageIcmp __asm__("g_7101987B6C");
extern bool gRegistered __asm__("g_7101987BAC");
extern TypeHashAndId g_7101987B70, g_7101987B84, g_7101987B98;
void Make_71010CAC60(void*) __asm__("Fn_71010CAC60");
void Layout_71010CAD00(void*) __asm__("Fn_71010CAD00");

// 0x71010CB630
void Init_010CB630() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101987B70.Set(0xF1735348);
    g_7101987B84.Set(0x8E3F9FA5);
    g_7101987B98.Set(0x12D934F4);
    gRegistered = RegisterType(0xF3F4FBAD, Make_71010CAC60, Layout_71010CAD00);  // hot
}
