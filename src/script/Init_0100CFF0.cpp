// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710195A8A0");
extern u32 gLinkNone __asm__("g_710195A864"), gLinkThka __asm__("g_710195A868"), gLinkComp __asm__("g_710195A86C"),
    gLinkTemp __asm__("g_710195A870");
extern u32 gStateNone __asm__("g_710195A874"), gStateActv __asm__("g_710195A878"), gStateIctv __asm__("g_710195A87C");
extern u32 gMessageNone __asm__("g_710195A880"), gMessageActv __asm__("g_710195A884"),
    gMessageIctv __asm__("g_710195A888"), gMessageXdel __asm__("g_710195A88C"), gMessageLact __asm__("g_710195A890"),
    gMessageTact __asm__("g_710195A894"), gMessageAcmp __asm__("g_710195A898"), gMessageIcmp __asm__("g_710195A89C");
extern u64a4 g_710195A8A8;
extern TypeHashAndId g_710195A8B0, g_710195A8C4, g_710195A8D8;
extern Guid g_710195A8F0;
extern u32 g_710195A900, g_710195C528, g_710195C52C, g_710195C530, g_710195C534, g_710195C53C;
extern f32 g_710195C524, g_710195C538;

void Init_0100CFF0() {  // 0x710100CFF0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710195A8A8 = 0xFFFFFFFFFFFFFFFF;
    g_710195A8B0.SetIdFirst(0xF1735348);
    g_710195A8C4.SetIdFirst(0x8E3F9FA5);
    g_710195A8D8.SetIdFirst(0x12D934F4);
    g_710195A8F0 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710195A900 = 0;
    g_710195C524 = HashAsFloat(0xC31CB7C5);  // message roomref.activate
    g_710195C528 = 0x934A4B98;
    g_710195C52C = 0x757FFE45;
    g_710195C530 = 0x5DC30E70;
    g_710195C534 = 0xAE8298E9;
    g_710195C538 = HashAsFloat(0x483589BF);
    g_710195C53C = 0x74437C0B;
}
