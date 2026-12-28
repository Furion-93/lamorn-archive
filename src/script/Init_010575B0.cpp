// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101975A78"), gLinkThka __asm__("g_7101975A7C"), gLinkComp __asm__("g_7101975A80"),
    gLinkTemp __asm__("g_7101975A84");
extern u32 gStateNone __asm__("g_7101975A88"), gStateActv __asm__("g_7101975A8C"), gStateIctv __asm__("g_7101975A90");
extern u32 gMessageNone __asm__("g_7101975A94"), gMessageActv __asm__("g_7101975A98"),
    gMessageIctv __asm__("g_7101975A9C"), gMessageXdel __asm__("g_7101975AA0"), gMessageLact __asm__("g_7101975AA4"),
    gMessageTact __asm__("g_7101975AA8"), gMessageAcmp __asm__("g_7101975AAC"), gMessageIcmp __asm__("g_7101975AB0");
extern bool gRegistered __asm__("g_7101975AB4");
void Make_71009354A0(void*) __asm__("Fn_71009354A0");
void Layout_7100889D60(void*) __asm__("Fn_7100889D60");

// 0x71010575B0
void Init_010575B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x32D125C8, Make_71009354A0, Layout_7100889D60);  // hot
}
