// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999118");
extern u32 gLinkNone __asm__("g_71019990DC"), gLinkThka __asm__("g_71019990E0"), gLinkComp __asm__("g_71019990E4"),
    gLinkTemp __asm__("g_71019990E8");
extern u32 gStateNone __asm__("g_71019990EC"), gStateActv __asm__("g_71019990F0"), gStateIctv __asm__("g_71019990F4");
extern u32 gMessageNone __asm__("g_71019990F8"), gMessageActv __asm__("g_71019990FC"),
    gMessageIctv __asm__("g_7101999100"), gMessageXdel __asm__("g_7101999104"), gMessageLact __asm__("g_7101999108"),
    gMessageTact __asm__("g_710199910C"), gMessageAcmp __asm__("g_7101999110"), gMessageIcmp __asm__("g_7101999114");
extern bool gRegistered __asm__("g_7101999120");
void Make_7101133990(void*) __asm__("Fn_7101133990");
void Layout_7101133A30(void*) __asm__("Fn_7101133A30");

// 0x7101134280
void Init_01134280() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xE24E4B70, Make_7101133990, Layout_7101133A30);  // hot
}
