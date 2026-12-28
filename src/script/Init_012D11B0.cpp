// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101A76088");
extern u32 gLinkNone __asm__("g_7101A7604C"), gLinkThka __asm__("g_7101A76050"), gLinkComp __asm__("g_7101A76054"),
    gLinkTemp __asm__("g_7101A76058");
extern u32 gStateNone __asm__("g_7101A7605C"), gStateActv __asm__("g_7101A76060"), gStateIctv __asm__("g_7101A76064");
extern u32 gMessageNone __asm__("g_7101A76068"), gMessageActv __asm__("g_7101A7606C"),
    gMessageIctv __asm__("g_7101A76070"), gMessageXdel __asm__("g_7101A76074"), gMessageLact __asm__("g_7101A76078"),
    gMessageTact __asm__("g_7101A7607C"), gMessageAcmp __asm__("g_7101A76080"), gMessageIcmp __asm__("g_7101A76084");
extern bool gRegistered __asm__("g_7101A76098");
extern u64a4 g_7101A76090;
void Make_71012CEC20(void*) __asm__("Fn_71012CEC20");
void Layout_71012CECC0(void*) __asm__("Fn_71012CECC0");

// 0x71012D11B0
void Init_012D11B0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A76090 = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterLocalType(0x59AAD610, Make_71012CEC20, Layout_71012CECC0);  // hot
}
