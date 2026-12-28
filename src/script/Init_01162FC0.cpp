// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019A6DF0"), gLinkThka __asm__("g_71019A6DF4"), gLinkComp __asm__("g_71019A6DF8"),
    gLinkTemp __asm__("g_71019A6DFC");
extern u32 gStateNone __asm__("g_71019A6E00"), gStateActv __asm__("g_71019A6E04"), gStateIctv __asm__("g_71019A6E08");
extern u32 gMessageNone __asm__("g_71019A6E0C"), gMessageActv __asm__("g_71019A6E10"),
    gMessageIctv __asm__("g_71019A6E14"), gMessageXdel __asm__("g_71019A6E18"), gMessageLact __asm__("g_71019A6E1C"),
    gMessageTact __asm__("g_71019A6E20"), gMessageAcmp __asm__("g_71019A6E24"), gMessageIcmp __asm__("g_71019A6E28");
extern bool gRegistered __asm__("g_71019A6E68");
extern TypeHashAndId g_71019A6E2C, g_71019A6E40, g_71019A6E54;
void Make_7100C89760(void*) __asm__("Fn_7100C89760");
void MeasurePropsC89880(void*) __asm__("_Z18MeasurePropsC89880R12CInputStream");

// 0x7101162FC0
void Init_01162FC0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019A6E2C.Set(0xF1735348);
    g_71019A6E40.Set(0x8E3F9FA5);
    g_71019A6E54.Set(0x12D934F4);
    gRegistered = RegisterType(0xBA3DC77C, Make_7100C89760, MeasurePropsC89880);  // hot
}
