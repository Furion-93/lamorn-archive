// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u32 gLinkNone __asm__("g_7101978FC8"), gLinkThka __asm__("g_7101978FCC"), gLinkComp __asm__("g_7101978FD0"),
    gLinkTemp __asm__("g_7101978FD4");
extern u32 gStateNone __asm__("g_7101978FD8"), gStateActv __asm__("g_7101978FDC"), gStateIctv __asm__("g_7101978FE0");
extern u32 gMessageNone __asm__("g_7101978FE4"), gMessageActv __asm__("g_7101978FE8"),
    gMessageIctv __asm__("g_7101978FEC"), gMessageXdel __asm__("g_7101978FF0"), gMessageLact __asm__("g_7101978FF4"),
    gMessageTact __asm__("g_7101978FF8"), gMessageAcmp __asm__("g_7101978FFC"), gMessageIcmp __asm__("g_7101979000");
extern bool gRegistered __asm__("g_7101979004");
void Make_7100C5A440(void*) __asm__("Fn_7100C5A440");
void SkipPropsSizeAlign1081E40(void*) __asm__("_Z25SkipPropsSizeAlign1081E40R12CInputStream");

// 0x7101082410
void Init_01082410() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gRegistered = RegisterType(0xACA9D3DC, Make_7100C5A440, SkipPropsSizeAlign1081E40);  // hot
}
