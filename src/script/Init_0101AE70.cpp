// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710195E74C");
extern u32 gLinkNone __asm__("g_710195E710"), gLinkThka __asm__("g_710195E714"), gLinkComp __asm__("g_710195E718"),
    gLinkTemp __asm__("g_710195E71C");
extern u32 gStateNone __asm__("g_710195E720"), gStateActv __asm__("g_710195E724"), gStateIctv __asm__("g_710195E728");
extern u32 gMessageNone __asm__("g_710195E72C"), gMessageActv __asm__("g_710195E730"),
    gMessageIctv __asm__("g_710195E734"), gMessageXdel __asm__("g_710195E738"), gMessageLact __asm__("g_710195E73C"),
    gMessageTact __asm__("g_710195E740"), gMessageAcmp __asm__("g_710195E744"), gMessageIcmp __asm__("g_710195E748");
extern TypeHashAndId g_710195E754, g_710195E768, g_710195E77C;
extern u64a4 g_710195E790;
extern Guid g_710195E798;
extern u32 g_710195E7A8, g_71019603D0;
extern f32 g_71019603CC;

void Init_0101AE70() {  // 0x710101AE70
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710195E754.Set(0xF1735348);
    g_710195E768.Set(0x8E3F9FA5);
    g_710195E77C.Set(0x12D934F4);
    g_710195E790 = 0xFFFFFFFFFFFFFFFF;
    g_710195E798 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_710195E7A8 = 0;
    g_71019603CC = HashAsFloat(0xBEDA8587);
    g_71019603D0 = 0xE11DC593;
}
