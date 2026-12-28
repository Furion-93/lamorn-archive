// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989A20");
extern u32 gLinkNone __asm__("g_71019899D0"), gLinkThka __asm__("g_71019899D4"), gLinkComp __asm__("g_71019899D8"),
    gLinkTemp __asm__("g_71019899DC");
extern u32 gStateNone __asm__("g_71019899E0"), gStateActv __asm__("g_71019899E4"), gStateIctv __asm__("g_71019899E8");
extern u32 gMessageNone __asm__("g_71019899EC"), gMessageActv __asm__("g_71019899F0"),
    gMessageIctv __asm__("g_71019899F4"), gMessageXdel __asm__("g_71019899F8"), gMessageLact __asm__("g_71019899FC"),
    gMessageTact __asm__("g_7101989A00"), gMessageAcmp __asm__("g_7101989A04"), gMessageIcmp __asm__("g_7101989A08");
extern bool gRegistered __asm__("g_7101989A30");
extern TypeHashAndId g_7101989A0C;
extern u64a4 g_7101989A28;
void Make_71010D1030(void*) __asm__("Fn_71010D1030");
void Layout_71010D10D0(void*) __asm__("Fn_71010D10D0");

// 0x71010D25D0
void Init_010D25D0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101989A0C.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989A28 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0xEBF61651, Make_71010D1030, Layout_71010D10D0);  // hot
}
