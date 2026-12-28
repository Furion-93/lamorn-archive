// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019749EC"), gLinkThka __asm__("g_71019749F0"), gLinkComp __asm__("g_71019749F4"),
    gLinkTemp __asm__("g_71019749F8");
extern u32 gStateNone __asm__("g_71019749FC"), gStateActv __asm__("g_7101974A00"), gStateIctv __asm__("g_7101974A04");
extern u32 gMessageNone __asm__("g_7101974A08"), gMessageActv __asm__("g_7101974A0C"),
    gMessageIctv __asm__("g_7101974A10"), gMessageXdel __asm__("g_7101974A14"), gMessageLact __asm__("g_7101974A18"),
    gMessageTact __asm__("g_7101974A1C"), gMessageAcmp __asm__("g_7101974A20"), gMessageIcmp __asm__("g_7101974A24");
extern bool gRegistered __asm__("g_7101974A28");
void Make_710103CEC0(void*) __asm__("Fn_710103CEC0");
void Layout_710103CF60(void*) __asm__("Fn_710103CF60");

// 0x710103D5A0
void Init_0103D5A0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xE161F2C2, Make_710103CEC0, Layout_710103CF60);  // hot
}
