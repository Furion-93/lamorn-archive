// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_7101997038");
extern u32 gLinkNone __asm__("g_7101996FFC"), gLinkThka __asm__("g_7101997000"), gLinkComp __asm__("g_7101997004"),
    gLinkTemp __asm__("g_7101997008");
extern u32 gStateNone __asm__("g_710199700C"), gStateActv __asm__("g_7101997010"), gStateIctv __asm__("g_7101997014");
extern u32 gMessageNone __asm__("g_7101997018"), gMessageActv __asm__("g_710199701C"),
    gMessageIctv __asm__("g_7101997020"), gMessageXdel __asm__("g_7101997024"), gMessageLact __asm__("g_7101997028"),
    gMessageTact __asm__("g_710199702C"), gMessageAcmp __asm__("g_7101997030"), gMessageIcmp __asm__("g_7101997034");
extern bool gRegistered __asm__("g_7101997040");
void Make_7100C7A8A0(void*) __asm__("Fn_7100C7A8A0");
void MeasurePropsC7A9E0(void*) __asm__("_Z18MeasurePropsC7A9E0R12CInputStream");

// 0x710112CC20
void Init_0112CC20() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    gRegistered = RegisterType(0x2C408D6B, Make_7100C7A8A0, MeasurePropsC7A9E0);  // hot
}
