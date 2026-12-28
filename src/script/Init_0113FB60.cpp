// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019995FC"), gLinkThka __asm__("g_7101999600"), gLinkComp __asm__("g_7101999604"),
    gLinkTemp __asm__("g_7101999608");
extern u32 gStateNone __asm__("g_710199960C"), gStateActv __asm__("g_7101999610"), gStateIctv __asm__("g_7101999614");
extern u32 gMessageNone __asm__("g_7101999618"), gMessageActv __asm__("g_710199961C"),
    gMessageIctv __asm__("g_7101999620"), gMessageXdel __asm__("g_7101999624"), gMessageLact __asm__("g_7101999628"),
    gMessageTact __asm__("g_710199962C"), gMessageAcmp __asm__("g_7101999630"), gMessageIcmp __asm__("g_7101999634");
extern bool gRegistered __asm__("g_7101999638");
void Make_710113F230(void*) __asm__("Fn_710113F230");
void Layout_710113F2D0(void*) __asm__("Fn_710113F2D0");

// 0x710113FB60
void Init_0113FB60() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x7666FFFB, Make_710113F230, Layout_710113F2D0);  // hot
}
