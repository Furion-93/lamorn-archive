// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989BA8");
extern u32 gLinkNone __asm__("g_7101989B6C"), gLinkThka __asm__("g_7101989B70"), gLinkComp __asm__("g_7101989B74"),
    gLinkTemp __asm__("g_7101989B78");
extern u32 gStateNone __asm__("g_7101989B7C"), gStateActv __asm__("g_7101989B80"), gStateIctv __asm__("g_7101989B84");
extern u32 gMessageNone __asm__("g_7101989B88"), gMessageActv __asm__("g_7101989B8C"),
    gMessageIctv __asm__("g_7101989B90"), gMessageXdel __asm__("g_7101989B94"), gMessageLact __asm__("g_7101989B98"),
    gMessageTact __asm__("g_7101989B9C"), gMessageAcmp __asm__("g_7101989BA0"), gMessageIcmp __asm__("g_7101989BA4");
extern bool gRegistered __asm__("g_7101989BB8");
extern u64a4 g_7101989BB0;
void Make_71010D4BB0(void*) __asm__("Fn_71010D4BB0");
void Layout_71010D4C50(void*) __asm__("Fn_71010D4C50");

// 0x71010D6140
void Init_010D6140() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989BB0 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xB9331E95, Make_71010D4BB0, Layout_71010D4C50);  // hot
}
