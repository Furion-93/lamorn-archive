// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989CD4");
extern u32 gLinkNone __asm__("g_7101989C98"), gLinkThka __asm__("g_7101989C9C"), gLinkComp __asm__("g_7101989CA0"),
    gLinkTemp __asm__("g_7101989CA4");
extern u32 gStateNone __asm__("g_7101989CA8"), gStateActv __asm__("g_7101989CAC"), gStateIctv __asm__("g_7101989CB0");
extern u32 gMessageNone __asm__("g_7101989CB4"), gMessageActv __asm__("g_7101989CB8"),
    gMessageIctv __asm__("g_7101989CBC"), gMessageXdel __asm__("g_7101989CC0"), gMessageLact __asm__("g_7101989CC4"),
    gMessageTact __asm__("g_7101989CC8"), gMessageAcmp __asm__("g_7101989CCC"), gMessageIcmp __asm__("g_7101989CD0");
extern bool gRegistered __asm__("g_7101989D20");
extern u64a4 g_7101989CDC;
extern TypeHashAndId g_7101989CE4, g_7101989CF8, g_7101989D0C;
void Make_7100C6AE60(void*) __asm__("Fn_7100C6AE60");
void Layout_710066DE60(void*) __asm__("_Z10Init66DE60P9Obj66DE60");

// 0x71010D8C20
void Init_010D8C20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989CDC = 0xFFFFFFFFFFFFFFFF;
    g_7101989CE4.SetIdFirst(0xF1735348);
    g_7101989CF8.Set(0x8E3F9FA5);
    g_7101989D0C.Set(0x12D934F4);
    gRegistered = RegisterType(0xA0CDB928, Make_7100C6AE60, Layout_710066DE60);  // hot
}
