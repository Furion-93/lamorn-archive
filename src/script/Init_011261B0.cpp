// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101991880");
extern u32 gLinkNone __asm__("g_7101991808"), gLinkThka __asm__("g_710199180C"), gLinkComp __asm__("g_7101991810"),
    gLinkTemp __asm__("g_7101991814");
extern u32 gStateNone __asm__("g_7101991818"), gStateActv __asm__("g_710199181C"), gStateIctv __asm__("g_7101991820");
extern u32 gMessageNone __asm__("g_7101991824"), gMessageActv __asm__("g_7101991828"),
    gMessageIctv __asm__("g_710199182C"), gMessageXdel __asm__("g_7101991830"), gMessageLact __asm__("g_7101991834"),
    gMessageTact __asm__("g_7101991838"), gMessageAcmp __asm__("g_710199183C"), gMessageIcmp __asm__("g_7101991840");
extern bool gRegistered __asm__("g_71019934C4");
extern TypeHashAndId g_7101991844, g_7101991858, g_710199186C;
extern u64a4 g_7101991888;
extern Guid g_7101991890;
extern u32 g_71019918A0;
void Make_7101125190(void*) __asm__("Fn_7101125190");
void Layout_7101125230(void*) __asm__("Fn_7101125230");

// 0x71011261B0
void Init_011261B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101991844.Set(0xF1735348);
    g_7101991858.Set(0x8E3F9FA5);
    g_710199186C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101991888 = 0xFFFFFFFFFFFFFFFF;
    g_7101991890 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019918A0 = 0;
    gRegistered = RegisterType(0xB9846C71, Make_7101125190, Layout_7101125230);  // hot
}
