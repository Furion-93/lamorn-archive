// Static initializer: the constants and ids of one source file and the types it registers.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "game/TypeRegistry.h"

extern u64a4 gInvalid __asm__("g_71019A3144");
extern u32 gLinkNone __asm__("g_71019A3108"), gLinkThka __asm__("g_71019A310C"), gLinkComp __asm__("g_71019A3110"),
    gLinkTemp __asm__("g_71019A3114");
extern u32 gStateNone __asm__("g_71019A3118"), gStateActv __asm__("g_71019A311C"), gStateIctv __asm__("g_71019A3120");
extern u32 gMessageNone __asm__("g_71019A3124"), gMessageActv __asm__("g_71019A3128"),
    gMessageIctv __asm__("g_71019A312C"), gMessageXdel __asm__("g_71019A3130"), gMessageLact __asm__("g_71019A3134"),
    gMessageTact __asm__("g_71019A3138"), gMessageAcmp __asm__("g_71019A313C"), gMessageIcmp __asm__("g_71019A3140");
extern bool gRegistered __asm__("g_71019A4DC4");
extern u64a4 g_71019A314C;
extern TypeHashAndId g_71019A3154, g_71019A3168, g_71019A317C;
extern Guid g_71019A3190;
extern u32 g_71019A31A0;
void Make_710085F8C0(void*) __asm__("Fn_710085F8C0");
void Layout_710079CC90(void*) __asm__("Fn_710079CC90");

// 0x710115B7F0
void Init_0115B7F0() {
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019A314C = 0xFFFFFFFFFFFFFFFF;
    g_71019A3154.SetIdFirst(0xF1735348);
    g_71019A3168.Set(0x8E3F9FA5);
    g_71019A317C.Set(0x12D934F4);
    g_71019A3190 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019A31A0 = 0;
    gRegistered = RegisterType(0xA8E624EB, Make_710085F8C0, Layout_710079CC90);  // hot
}
