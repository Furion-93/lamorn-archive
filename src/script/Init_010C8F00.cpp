// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101987AA8");
extern u32 gLinkNone __asm__("g_7101987A30"), gLinkThka __asm__("g_7101987A34"), gLinkComp __asm__("g_7101987A38"),
    gLinkTemp __asm__("g_7101987A3C");
extern u32 gStateNone __asm__("g_7101987A40"), gStateActv __asm__("g_7101987A44"), gStateIctv __asm__("g_7101987A48");
extern u32 gMessageNone __asm__("g_7101987A4C"), gMessageActv __asm__("g_7101987A50"),
    gMessageIctv __asm__("g_7101987A54"), gMessageXdel __asm__("g_7101987A58"), gMessageLact __asm__("g_7101987A5C"),
    gMessageTact __asm__("g_7101987A60"), gMessageAcmp __asm__("g_7101987A64"), gMessageIcmp __asm__("g_7101987A68");
extern bool gRegistered __asm__("g_7101987AB0");
extern TypeHashAndId g_7101987A6C, g_7101987A80, g_7101987A94;
void Make_7100C68D60(void*) __asm__("Fn_7100C68D60");
void Layout_7100738020(void*) __asm__("_Z10Init738020P9Obj738020");

// 0x71010C8F00
void Init_010C8F00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101987A6C.Set(0xF1735348);
    g_7101987A80.Set(0x8E3F9FA5);
    g_7101987A94.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x2EEDF359, Make_7100C68D60, Layout_7100738020);  // hot
}
