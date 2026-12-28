// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975338"), gLinkThka __asm__("g_710197533C"), gLinkComp __asm__("g_7101975340"),
    gLinkTemp __asm__("g_7101975344");
extern u32 gStateNone __asm__("g_7101975348"), gStateActv __asm__("g_710197534C"), gStateIctv __asm__("g_7101975350");
extern u32 gMessageNone __asm__("g_7101975354"), gMessageActv __asm__("g_7101975358"),
    gMessageIctv __asm__("g_710197535C"), gMessageXdel __asm__("g_7101975360"), gMessageLact __asm__("g_7101975364"),
    gMessageTact __asm__("g_7101975368"), gMessageAcmp __asm__("g_710197536C"), gMessageIcmp __asm__("g_7101975370");
extern bool gRegistered __asm__("g_7101975374");
void Make_71006FC870(void*) __asm__("Fn_71006FC870");
void Layout_7100610C80(void*) __asm__("Fn_7100610C80");

// 0x710104BE50
void Init_0104BE50() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x71654BFD, Make_71006FC870, Layout_7100610C80);  // hot
}
