// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989C48");
extern u32 gLinkNone __asm__("g_7101989C0C"), gLinkThka __asm__("g_7101989C10"), gLinkComp __asm__("g_7101989C14"),
    gLinkTemp __asm__("g_7101989C18");
extern u32 gStateNone __asm__("g_7101989C1C"), gStateActv __asm__("g_7101989C20"), gStateIctv __asm__("g_7101989C24");
extern u32 gMessageNone __asm__("g_7101989C28"), gMessageActv __asm__("g_7101989C2C"),
    gMessageIctv __asm__("g_7101989C30"), gMessageXdel __asm__("g_7101989C34"), gMessageLact __asm__("g_7101989C38"),
    gMessageTact __asm__("g_7101989C3C"), gMessageAcmp __asm__("g_7101989C40"), gMessageIcmp __asm__("g_7101989C44");
extern bool gRegistered __asm__("g_7101989C94");
extern u64a4 g_7101989C50;
extern TypeHashAndId g_7101989C58, g_7101989C6C, g_7101989C80;
void Make_7100B3E8F0(void*) __asm__("Fn_7100B3E8F0");
void Layout_7100B52AF0(void*) __asm__("Fn_7100B52AF0");

// 0x71010D7570
void Init_010D7570() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989C50 = 0xFFFFFFFFFFFFFFFF;
    g_7101989C58.SetIdFirst(0xF1735348);
    g_7101989C6C.Set(0x8E3F9FA5);
    g_7101989C80.Set(0x12D934F4);
    gRegistered = RegisterType(0xEFB3C0B1, Make_7100B3E8F0, Layout_7100B52AF0);  // hot
}
