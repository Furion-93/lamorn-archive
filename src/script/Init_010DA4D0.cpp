// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989E00");
extern u32 gLinkNone __asm__("g_7101989DC4"), gLinkThka __asm__("g_7101989DC8"), gLinkComp __asm__("g_7101989DCC"),
    gLinkTemp __asm__("g_7101989DD0");
extern u32 gStateNone __asm__("g_7101989DD4"), gStateActv __asm__("g_7101989DD8"), gStateIctv __asm__("g_7101989DDC");
extern u32 gMessageNone __asm__("g_7101989DE0"), gMessageActv __asm__("g_7101989DE4"),
    gMessageIctv __asm__("g_7101989DE8"), gMessageXdel __asm__("g_7101989DEC"), gMessageLact __asm__("g_7101989DF0"),
    gMessageTact __asm__("g_7101989DF4"), gMessageAcmp __asm__("g_7101989DF8"), gMessageIcmp __asm__("g_7101989DFC");
extern bool gRegistered __asm__("g_7101989E10");
extern u64a4 g_7101989E08;
void Make_71008016F0(void*) __asm__("Fn_71008016F0");
void Layout_710087C860(void*) __asm__("Fn_710087C860");

// 0x71010DA4D0
void Init_010DA4D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989E08 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x44894E1E, Make_71008016F0, Layout_710087C860);  // hot
}
