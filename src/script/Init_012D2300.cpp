// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A76158");
extern u32 gLinkNone __asm__("g_7101A760E0"), gLinkThka __asm__("g_7101A760E4"), gLinkComp __asm__("g_7101A760E8"),
    gLinkTemp __asm__("g_7101A760EC");
extern u32 gStateNone __asm__("g_7101A760F0"), gStateActv __asm__("g_7101A760F4"), gStateIctv __asm__("g_7101A760F8");
extern u32 gMessageNone __asm__("g_7101A760FC"), gMessageActv __asm__("g_7101A76100"),
    gMessageIctv __asm__("g_7101A76104"), gMessageXdel __asm__("g_7101A76108"), gMessageLact __asm__("g_7101A7610C"),
    gMessageTact __asm__("g_7101A76110"), gMessageAcmp __asm__("g_7101A76114"), gMessageIcmp __asm__("g_7101A76118");
extern bool gRegistered __asm__("g_7101A77D9C");
extern TypeHashAndId g_7101A7611C, g_7101A76130, g_7101A76144;
extern u64a4 g_7101A76160;
extern Guid g_7101A76168;
extern u32 g_7101A76178;
void Make_7100AED830(void*) __asm__("Fn_7100AED830");
void Layout_7100AB8E20(void*) __asm__("Fn_7100AB8E20");

// 0x71012D2300
void Init_012D2300() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A7611C.Set(0xF1735348);
    g_7101A76130.Set(0x8E3F9FA5);
    g_7101A76144.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A76160 = 0xFFFFFFFFFFFFFFFF;
    g_7101A76168 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A76178 = 0;
    gRegistered = RegisterLocalType(0x882FD1D1, Make_7100AED830, Layout_7100AB8E20);  // hot
}
