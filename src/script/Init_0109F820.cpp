// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101986940"), gLinkThka __asm__("g_7101986944"), gLinkComp __asm__("g_7101986948"),
    gLinkTemp __asm__("g_710198694C");
extern u32 gStateNone __asm__("g_7101986950"), gStateActv __asm__("g_7101986954"), gStateIctv __asm__("g_7101986958");
extern u32 gMessageNone __asm__("g_710198695C"), gMessageActv __asm__("g_7101986960"),
    gMessageIctv __asm__("g_7101986964"), gMessageXdel __asm__("g_7101986968"), gMessageLact __asm__("g_710198696C"),
    gMessageTact __asm__("g_7101986970"), gMessageAcmp __asm__("g_7101986974"), gMessageIcmp __asm__("g_7101986978");
extern bool gRegistered __asm__("g_7101986990");
extern TypeHashAndId g_710198697C;
void Make_71006E16E0(void*) __asm__("Fn_71006E16E0");
void Layout_7100624700(void*) __asm__("Fn_7100624700");

// 0x710109F820
void Init_0109F820() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710198697C.Set(0x69D08E75);
    gRegistered = RegisterType(0x3609F421, Make_71006E16E0, Layout_7100624700);  // hot
}
