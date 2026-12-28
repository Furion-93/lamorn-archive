// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A721F0"), gLinkThka __asm__("g_7101A721F4"), gLinkComp __asm__("g_7101A721F8"),
    gLinkTemp __asm__("g_7101A721FC");
extern u32 gStateNone __asm__("g_7101A72200"), gStateActv __asm__("g_7101A72204"), gStateIctv __asm__("g_7101A72208");
extern u32 gMessageNone __asm__("g_7101A7220C"), gMessageActv __asm__("g_7101A72210"),
    gMessageIctv __asm__("g_7101A72214"), gMessageXdel __asm__("g_7101A72218"), gMessageLact __asm__("g_7101A7221C"),
    gMessageTact __asm__("g_7101A72220"), gMessageAcmp __asm__("g_7101A72224"), gMessageIcmp __asm__("g_7101A72228");
extern bool gRegistered __asm__("g_7101A72268");
extern TypeHashAndId g_7101A7222C, g_7101A72240, g_7101A72254;
void Make_7100931E90(void*) __asm__("Fn_7100931E90");
void Layout_71008BEEE0(void*) __asm__("Fn_71008BEEE0");

// 0x71012BD100
void Init_012BD100() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A7222C.Set(0xF1735348);
    g_7101A72240.Set(0x8E3F9FA5);
    g_7101A72254.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0x2CFF50C9, Make_7100931E90, Layout_71008BEEE0);  // hot
}
