// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_71019ABDF8"), gLinkThka __asm__("g_71019ABDFC"), gLinkComp __asm__("g_71019ABE00"),
    gLinkTemp __asm__("g_71019ABE04");
extern u32 gStateNone __asm__("g_71019ABE08"), gStateActv __asm__("g_71019ABE0C"), gStateIctv __asm__("g_71019ABE10");
extern u32 gMessageNone __asm__("g_71019ABE14"), gMessageActv __asm__("g_71019ABE18"),
    gMessageIctv __asm__("g_71019ABE1C"), gMessageXdel __asm__("g_71019ABE20"), gMessageLact __asm__("g_71019ABE24"),
    gMessageTact __asm__("g_71019ABE28"), gMessageAcmp __asm__("g_71019ABE2C"), gMessageIcmp __asm__("g_71019ABE30");
extern bool gRegistered __asm__("g_71019ABE34");
void Make_7100C92130(void*) __asm__("Fn_7100C92130");
void MeasurePropsC92260(void*) __asm__("_Z18MeasurePropsC92260R12CInputStream");

// 0x710119D880
void Init_0119D880() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0x4574F9FE, Make_7100C92130, MeasurePropsC92260);  // hot
}
