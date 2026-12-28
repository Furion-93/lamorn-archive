// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101A8ECAC"), gLinkThka __asm__("g_7101A8ECB0"), gLinkComp __asm__("g_7101A8ECB4"),
    gLinkTemp __asm__("g_7101A8ECB8");
extern u32 gStateNone __asm__("g_7101A8ECBC"), gStateActv __asm__("g_7101A8ECC0"), gStateIctv __asm__("g_7101A8ECC4");
extern u32 gMessageNone __asm__("g_7101A8ECC8"), gMessageActv __asm__("g_7101A8ECCC"),
    gMessageIctv __asm__("g_7101A8ECD0"), gMessageXdel __asm__("g_7101A8ECD4"), gMessageLact __asm__("g_7101A8ECD8"),
    gMessageTact __asm__("g_7101A8ECDC"), gMessageAcmp __asm__("g_7101A8ECE0"), gMessageIcmp __asm__("g_7101A8ECE4");
extern bool gRegistered __asm__("g_7101A8ED24");
extern TypeHashAndId g_7101A8ECE8, g_7101A8ECFC, g_7101A8ED10;
void Make_7100ADBA70(void*) __asm__("Fn_7100ADBA70");
void Layout_7100ADD830(void*) __asm__("Fn_7100ADD830");

// 0x7101305810
void Init_01305810() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A8ECE8.Set(0xF1735348);
    g_7101A8ECFC.Set(0x8E3F9FA5);
    g_7101A8ED10.Set(0x12D934F4);
    gRegistered = RegisterLocalType(0xE6978D8A, Make_7100ADBA70, Layout_7100ADD830);  // hot
}
