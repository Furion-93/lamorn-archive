// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101999C08");
extern u32 gLinkNone __asm__("g_7101999B90"), gLinkThka __asm__("g_7101999B94"), gLinkComp __asm__("g_7101999B98"),
    gLinkTemp __asm__("g_7101999B9C");
extern u32 gStateNone __asm__("g_7101999BA0"), gStateActv __asm__("g_7101999BA4"), gStateIctv __asm__("g_7101999BA8");
extern u32 gMessageNone __asm__("g_7101999BAC"), gMessageActv __asm__("g_7101999BB0"),
    gMessageIctv __asm__("g_7101999BB4"), gMessageXdel __asm__("g_7101999BB8"), gMessageLact __asm__("g_7101999BBC"),
    gMessageTact __asm__("g_7101999BC0"), gMessageAcmp __asm__("g_7101999BC4"), gMessageIcmp __asm__("g_7101999BC8");
extern bool gRegistered __asm__("g_710199B84C");
extern TypeHashAndId g_7101999BCC, g_7101999BE0, g_7101999BF4;
extern u64a4 g_7101999C10;
extern Guid g_7101999C18;
extern u32 g_7101999C28;
void Make_7100596890(void*) __asm__("Fn_7100596890");
void Layout_710073C2E0(void*) __asm__("Fn_710073C2E0");

// 0x7101149A10
void Init_01149A10() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101999BCC.Set(0xF1735348);
    g_7101999BE0.Set(0x8E3F9FA5);
    g_7101999BF4.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101999C10 = 0xFFFFFFFFFFFFFFFF;
    g_7101999C18 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101999C28 = 0;
    gRegistered = RegisterType(0x346ED8EF, Make_7100596890, Layout_710073C2E0);  // hot
}
