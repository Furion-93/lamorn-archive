// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101980D34");
extern u32 gLinkNone __asm__("g_7101980CF8"), gLinkThka __asm__("g_7101980CFC"), gLinkComp __asm__("g_7101980D00"),
    gLinkTemp __asm__("g_7101980D04");
extern u32 gStateNone __asm__("g_7101980D08"), gStateActv __asm__("g_7101980D0C"), gStateIctv __asm__("g_7101980D10");
extern u32 gMessageNone __asm__("g_7101980D14"), gMessageActv __asm__("g_7101980D18"),
    gMessageIctv __asm__("g_7101980D1C"), gMessageXdel __asm__("g_7101980D20"), gMessageLact __asm__("g_7101980D24"),
    gMessageTact __asm__("g_7101980D28"), gMessageAcmp __asm__("g_7101980D2C"), gMessageIcmp __asm__("g_7101980D30");
extern bool gRegistered __asm__("g_71019829B4");
extern TypeHashAndId g_7101980D3C, g_7101980D50, g_7101980D64;
extern u64a4 g_7101980D78;
extern Guid g_7101980D80;
extern u32 g_7101980D90;
void Make_7100937BE0(void*) __asm__("Fn_7100937BE0");
void Layout_71009761D0(void*) __asm__("Fn_71009761D0");

// 0x71010956B0
void Init_010956B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101980D3C.Set(0xF1735348);
    g_7101980D50.Set(0x8E3F9FA5);
    g_7101980D64.Set(0x12D934F4);
    g_7101980D78 = 0xFFFFFFFFFFFFFFFF;
    g_7101980D80 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101980D90 = 0;
    gRegistered = RegisterType(0x6BC063D3, Make_7100937BE0, Layout_71009761D0);  // hot
}
