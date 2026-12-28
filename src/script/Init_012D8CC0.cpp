// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A79DC8");
extern u32 gLinkNone __asm__("g_7101A79D50"), gLinkThka __asm__("g_7101A79D54"), gLinkComp __asm__("g_7101A79D58"),
    gLinkTemp __asm__("g_7101A79D5C");
extern u32 gStateNone __asm__("g_7101A79D60"), gStateActv __asm__("g_7101A79D64"), gStateIctv __asm__("g_7101A79D68");
extern u32 gMessageNone __asm__("g_7101A79D6C"), gMessageActv __asm__("g_7101A79D70"),
    gMessageIctv __asm__("g_7101A79D74"), gMessageXdel __asm__("g_7101A79D78"), gMessageLact __asm__("g_7101A79D7C"),
    gMessageTact __asm__("g_7101A79D80"), gMessageAcmp __asm__("g_7101A79D84"), gMessageIcmp __asm__("g_7101A79D88");
extern bool gRegistered __asm__("g_7101A7BA24");
extern TypeHashAndId g_7101A79D8C, g_7101A79DA0, g_7101A79DB4, g_7101A79DD8;
extern u64a4 g_7101A79DD0;
extern Guid g_7101A79DF0;
extern u32 g_7101A79E00;
void Make_71009534F0(void*) __asm__("Fn_71009534F0");
void Layout_710099D7D0(void*) __asm__("Fn_710099D7D0");

// 0x71012D8CC0
void Init_012D8CC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A79D8C.Set(0xF1735348);
    g_7101A79DA0.Set(0x8E3F9FA5);
    g_7101A79DB4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A79DD0 = 0xFFFFFFFFFFFFFFFF;
    g_7101A79DD8.Set(0x69D08E75);
    g_7101A79DF0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101A79E00 = 0;
    gRegistered = RegisterLocalType(0xF292F3B5, Make_71009534F0, Layout_710099D7D0);  // hot
}
