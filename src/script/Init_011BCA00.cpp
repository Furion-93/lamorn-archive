// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019BD6D8"), gLinkThka __asm__("g_71019BD6DC"), gLinkComp __asm__("g_71019BD6E0"),
    gLinkTemp __asm__("g_71019BD6E4");
extern u32 gStateNone __asm__("g_71019BD6E8"), gStateActv __asm__("g_71019BD6EC"), gStateIctv __asm__("g_71019BD6F0");
extern u32 gMessageNone __asm__("g_71019BD6F4"), gMessageActv __asm__("g_71019BD6F8"),
    gMessageIctv __asm__("g_71019BD6FC"), gMessageXdel __asm__("g_71019BD700"), gMessageLact __asm__("g_71019BD704"),
    gMessageTact __asm__("g_71019BD708"), gMessageAcmp __asm__("g_71019BD70C"), gMessageIcmp __asm__("g_71019BD710");
extern bool gRegistered __asm__("g_71019BD714");
void Make_7100960F30(void*) __asm__("Fn_7100960F30");
void Layout_71009B8C70(void*) __asm__("Fn_71009B8C70");

// 0x71011BCA00
void Init_011BCA00() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xD3352D46, Make_7100960F30, Layout_71009B8C70);  // hot
}
