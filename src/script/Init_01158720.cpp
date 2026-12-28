// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_710199F6E0");
extern u32 gLinkNone __asm__("g_710199F6A4"), gLinkThka __asm__("g_710199F6A8"), gLinkComp __asm__("g_710199F6AC"),
    gLinkTemp __asm__("g_710199F6B0");
extern u32 gStateNone __asm__("g_710199F6B4"), gStateActv __asm__("g_710199F6B8"), gStateIctv __asm__("g_710199F6BC");
extern u32 gMessageNone __asm__("g_710199F6C0"), gMessageActv __asm__("g_710199F6C4"),
    gMessageIctv __asm__("g_710199F6C8"), gMessageXdel __asm__("g_710199F6CC"), gMessageLact __asm__("g_710199F6D0"),
    gMessageTact __asm__("g_710199F6D4"), gMessageAcmp __asm__("g_710199F6D8"), gMessageIcmp __asm__("g_710199F6DC");
extern bool gRegistered __asm__("g_71019A1364");
extern u64a4 g_710199F6E8;
extern TypeHashAndId g_710199F6F0, g_710199F704, g_710199F718;
extern Guid g_710199F730;
extern u32 g_710199F740;
void Make_710071DB90(void*) __asm__("Fn_710071DB90");
void Layout_71006311A0(void*) __asm__("Fn_71006311A0");

// 0x7101158720
void Init_01158720() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710199F6E8 = 0xFFFFFFFFFFFFFFFF;
    g_710199F6F0.SetIdFirst(0xF1735348);
    g_710199F704.Set(0x8E3F9FA5);
    g_710199F718.Set(0x12D934F4);
    g_710199F730 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710199F740 = 0;
    gRegistered = RegisterType(0x02FD1DE8, Make_710071DB90, Layout_71006311A0);  // hot
}
