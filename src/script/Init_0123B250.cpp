// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A04CE0");
extern u32 gLinkNone __asm__("g_7101A04CA4"), gLinkThka __asm__("g_7101A04CA8"), gLinkComp __asm__("g_7101A04CAC"),
    gLinkTemp __asm__("g_7101A04CB0");
extern u32 gStateNone __asm__("g_7101A04CB4"), gStateActv __asm__("g_7101A04CB8"), gStateIctv __asm__("g_7101A04CBC");
extern u32 gMessageNone __asm__("g_7101A04CC0"), gMessageActv __asm__("g_7101A04CC4"),
    gMessageIctv __asm__("g_7101A04CC8"), gMessageXdel __asm__("g_7101A04CCC"), gMessageLact __asm__("g_7101A04CD0"),
    gMessageTact __asm__("g_7101A04CD4"), gMessageAcmp __asm__("g_7101A04CD8"), gMessageIcmp __asm__("g_7101A04CDC");
extern TypeHashAndId g_7101A04CE8, g_7101A04CFC, g_7101A04D10;
extern Guid g_7101A04D28;
extern u32 g_7101A04D38, g_7101A04D3C, g_7101A04D40, g_7101A04D44, g_7101A04D4C;
extern f32 g_7101A04D48;

void Init_0123B250() {  // 0x710123B250
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A04CE8.Set(0xF1735348);
    g_7101A04CFC.Set(0x8E3F9FA5);
    g_7101A04D10.Set(0x12D934F4);
    g_7101A04D28 = ParseGuid("8251ceb6-4f38-4400-aa14-343527958a12");
    g_7101A04D38 = 0x14241913;
    g_7101A04D3C = 0x915A0CC0;
    g_7101A04D40 = 0xB3056598;
    g_7101A04D44 = 0xF1904871;
    g_7101A04D48 = HashAsFloat(0xC735812B);
    g_7101A04D4C = 0x16CCC60B;
}
