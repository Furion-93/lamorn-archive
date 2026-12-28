// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101989E50");
extern u32 gLinkNone __asm__("g_7101989E14"), gLinkThka __asm__("g_7101989E18"), gLinkComp __asm__("g_7101989E1C"),
    gLinkTemp __asm__("g_7101989E20");
extern u32 gStateNone __asm__("g_7101989E24"), gStateActv __asm__("g_7101989E28"), gStateIctv __asm__("g_7101989E2C");
extern u32 gMessageNone __asm__("g_7101989E30"), gMessageActv __asm__("g_7101989E34"),
    gMessageIctv __asm__("g_7101989E38"), gMessageXdel __asm__("g_7101989E3C"), gMessageLact __asm__("g_7101989E40"),
    gMessageTact __asm__("g_7101989E44"), gMessageAcmp __asm__("g_7101989E48"), gMessageIcmp __asm__("g_7101989E4C");
extern bool gRegistered __asm__("g_710198BAD4");
extern u64a4 g_7101989E58;
extern TypeHashAndId g_7101989E60, g_7101989E74, g_7101989E88;
extern Guid g_7101989EA0;
extern u32 g_7101989EB0;
void Make_7100C6BFC0(void*) __asm__("Fn_7100C6BFC0");
void MeasureProps6E3A30(void*) __asm__("_Z18MeasureProps6E3A30R12CInputStream");

// 0x71010DB2F0
void Init_010DB2F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101989E58 = 0xFFFFFFFFFFFFFFFF;
    g_7101989E60.SetIdFirst(0xF1735348);
    g_7101989E74.Set(0x8E3F9FA5);
    g_7101989E88.Set(0x12D934F4);
    g_7101989EA0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101989EB0 = 0;
    gRegistered = RegisterType(0x2EB3CB6C, Make_7100C6BFC0, MeasureProps6E3A30);  // hot
}
