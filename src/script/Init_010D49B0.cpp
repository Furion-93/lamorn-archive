// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989B1C");
extern u32 gLinkNone __asm__("g_7101989AE0"), gLinkThka __asm__("g_7101989AE4"), gLinkComp __asm__("g_7101989AE8"),
    gLinkTemp __asm__("g_7101989AEC");
extern u32 gStateNone __asm__("g_7101989AF0"), gStateActv __asm__("g_7101989AF4"), gStateIctv __asm__("g_7101989AF8");
extern u32 gMessageNone __asm__("g_7101989AFC"), gMessageActv __asm__("g_7101989B00"),
    gMessageIctv __asm__("g_7101989B04"), gMessageXdel __asm__("g_7101989B08"), gMessageLact __asm__("g_7101989B0C"),
    gMessageTact __asm__("g_7101989B10"), gMessageAcmp __asm__("g_7101989B14"), gMessageIcmp __asm__("g_7101989B18");
extern bool gRegistered __asm__("g_7101989B68");
extern u64a4 g_7101989B24;
extern TypeHashAndId g_7101989B2C, g_7101989B40, g_7101989B54;
void Make_7100804670(void*) __asm__("Fn_7100804670");
void Layout_7100821FE0(void*) __asm__("Fn_7100821FE0");

// 0x71010D49B0
void Init_010D49B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989B24 = 0xFFFFFFFFFFFFFFFF;
    g_7101989B2C.SetIdFirst(0xF1735348);
    g_7101989B40.Set(0x8E3F9FA5);
    g_7101989B54.Set(0x12D934F4);
    gRegistered = RegisterType(0x14328381, Make_7100804670, Layout_7100821FE0);  // hot
}
