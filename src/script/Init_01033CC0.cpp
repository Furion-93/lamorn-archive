// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101974330"), gLinkThka __asm__("g_7101974334"), gLinkComp __asm__("g_7101974338"),
    gLinkTemp __asm__("g_710197433C");
extern u32 gStateNone __asm__("g_7101974340"), gStateActv __asm__("g_7101974344"), gStateIctv __asm__("g_7101974348");
extern u32 gMessageNone __asm__("g_710197434C"), gMessageActv __asm__("g_7101974350"),
    gMessageIctv __asm__("g_7101974354"), gMessageXdel __asm__("g_7101974358"), gMessageLact __asm__("g_710197435C"),
    gMessageTact __asm__("g_7101974360"), gMessageAcmp __asm__("g_7101974364"), gMessageIcmp __asm__("g_7101974368");
extern bool gRegistered __asm__("g_710197436C");
void Make_7101033700(void*) __asm__("Fn_7101033700");
void Layout_71010337A0(void*) __asm__("Fn_71010337A0");

// 0x7101033CC0
void Init_01033CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x58E36260, Make_7101033700, Layout_71010337A0);  // hot
}
