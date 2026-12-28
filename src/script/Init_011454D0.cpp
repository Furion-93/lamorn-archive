// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019999EC"), gLinkThka __asm__("g_71019999F0"), gLinkComp __asm__("g_71019999F4"),
    gLinkTemp __asm__("g_71019999F8");
extern u32 gStateNone __asm__("g_71019999FC"), gStateActv __asm__("g_7101999A00"), gStateIctv __asm__("g_7101999A04");
extern u32 gMessageNone __asm__("g_7101999A08"), gMessageActv __asm__("g_7101999A0C"),
    gMessageIctv __asm__("g_7101999A10"), gMessageXdel __asm__("g_7101999A14"), gMessageLact __asm__("g_7101999A18"),
    gMessageTact __asm__("g_7101999A1C"), gMessageAcmp __asm__("g_7101999A20"), gMessageIcmp __asm__("g_7101999A24");
extern bool gRegistered __asm__("g_7101999A64");
extern TypeHashAndId g_7101999A28, g_7101999A3C, g_7101999A50;
void Make_7100836C70(void*) __asm__("Fn_7100836C70");
void Layout_71008289A0(void*) __asm__("Fn_71008289A0");

// 0x71011454D0
void Init_011454D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999A28.Set(0xF1735348);
    g_7101999A3C.Set(0x8E3F9FA5);
    g_7101999A50.Set(0x12D934F4);
    gRegistered = RegisterType(0x7B6D66C4, Make_7100836C70, Layout_71008289A0);  // hot
}
