// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019AB4B8"), gLinkThka __asm__("g_71019AB4BC"), gLinkComp __asm__("g_71019AB4C0"),
    gLinkTemp __asm__("g_71019AB4C4");
extern u32 gStateNone __asm__("g_71019AB4C8"), gStateActv __asm__("g_71019AB4CC"), gStateIctv __asm__("g_71019AB4D0");
extern u32 gMessageNone __asm__("g_71019AB4D4"), gMessageActv __asm__("g_71019AB4D8"),
    gMessageIctv __asm__("g_71019AB4DC"), gMessageXdel __asm__("g_71019AB4E0"), gMessageLact __asm__("g_71019AB4E4"),
    gMessageTact __asm__("g_71019AB4E8"), gMessageAcmp __asm__("g_71019AB4EC"), gMessageIcmp __asm__("g_71019AB4F0");
extern bool gRegistered __asm__("g_71019AB4F4");
void Make_7100869C60(void*) __asm__("Fn_7100869C60");
void Layout_71008F0F40(void*) __asm__("Fn_71008F0F40");

// 0x7101179770
void Init_01179770() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x8EF9F958, Make_7100869C60, Layout_71008F0F40);  // hot
}
