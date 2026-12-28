// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975B78"), gLinkThka __asm__("g_7101975B7C"), gLinkComp __asm__("g_7101975B80"),
    gLinkTemp __asm__("g_7101975B84");
extern u32 gStateNone __asm__("g_7101975B88"), gStateActv __asm__("g_7101975B8C"), gStateIctv __asm__("g_7101975B90");
extern u32 gMessageNone __asm__("g_7101975B94"), gMessageActv __asm__("g_7101975B98"),
    gMessageIctv __asm__("g_7101975B9C"), gMessageXdel __asm__("g_7101975BA0"), gMessageLact __asm__("g_7101975BA4"),
    gMessageTact __asm__("g_7101975BA8"), gMessageAcmp __asm__("g_7101975BAC"), gMessageIcmp __asm__("g_7101975BB0");
extern bool gRegistered __asm__("g_7101975BB4");
void Make_7100721D80(void*) __asm__("Fn_7100721D80");
void Layout_7100622FC0(void*) __asm__("Fn_7100622FC0");

// 0x7101058B80
void Init_01058B80() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x0FC308E0, Make_7100721D80, Layout_7100622FC0);  // hot
}
