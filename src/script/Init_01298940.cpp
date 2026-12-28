// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"
#include "util/Opaque.h"

extern u64a4 gInvalid __asm__("g_7101A5012C");
extern u32 gLinkNone __asm__("g_7101A500F0"), gLinkThka __asm__("g_7101A500F4"), gLinkComp __asm__("g_7101A500F8"),
    gLinkTemp __asm__("g_7101A500FC");
extern u32 gStateNone __asm__("g_7101A50100"), gStateActv __asm__("g_7101A50104"), gStateIctv __asm__("g_7101A50108");
extern u32 gMessageNone __asm__("g_7101A5010C"), gMessageActv __asm__("g_7101A50110"),
    gMessageIctv __asm__("g_7101A50114"), gMessageXdel __asm__("g_7101A50118"), gMessageLact __asm__("g_7101A5011C"),
    gMessageTact __asm__("g_7101A50120"), gMessageAcmp __asm__("g_7101A50124"), gMessageIcmp __asm__("g_7101A50128");
extern TypeHashAndId g_7101A50134, g_7101A50148, g_7101A5015C;
extern Guid g_7101A50170, g_7101A51DA8;
extern u32 g_7101A50180;

void Init_01298940() {  // 0x7101298940
    // The original keeps the length in a callee-saved register across all calls.
    size_t len = Opaque<size_t>(0x24);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A50134.Set(0xF1735348);
    g_7101A50148.Set(0x8E3F9FA5);
    g_7101A5015C.Set(0x12D934F4);
    g_7101A50170 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", len);
    g_7101A50180 = 0;
    g_7101A51DA8 = ParseGuid("1e85abbf-382f-4f57-883c-4a4d55a031be", len);
}
