// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_7101A08920");
extern u32 gLinkNone __asm__("g_7101A088A0"), gLinkThka __asm__("g_7101A088A4"), gLinkComp __asm__("g_7101A088A8"),
    gLinkTemp __asm__("g_7101A088AC");
extern u32 gStateNone __asm__("g_7101A088B0"), gStateActv __asm__("g_7101A088B4"), gStateIctv __asm__("g_7101A088B8");
extern u32 gMessageNone __asm__("g_7101A088BC"), gMessageActv __asm__("g_7101A088C0"),
    gMessageIctv __asm__("g_7101A088C4"), gMessageXdel __asm__("g_7101A088C8"), gMessageLact __asm__("g_7101A088CC"),
    gMessageTact __asm__("g_7101A088D0"), gMessageAcmp __asm__("g_7101A088D4"), gMessageIcmp __asm__("g_7101A088D8");
extern TypeHashAndId g_7101A088E4, g_7101A088F8, g_7101A0890C, g_7101A08928;
extern Guid g_7101A08940;
extern f32 g_7101A088DC, g_7101A088E0, g_7101A0A58C;
extern u32 g_7101A08950, g_7101A0A574, g_7101A0A578, g_7101A0A57C, g_7101A0A580, g_7101A0A584, g_7101A0A588;

void Init_01240B20() {  // 0x7101240B20
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_7101A088DC = 0.17453292f;  // 10 degrees
    g_7101A088E0 = 0.0872664601f;  // 5 degrees
    g_7101A088E4.Set(0xF1735348);
    g_7101A088F8.Set(0x8E3F9FA5);
    g_7101A0890C.Set(0x12D934F4);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101A08928.Set(0x69D08E75);
    g_7101A08940 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011");
    g_7101A08950 = 0;
    g_7101A0A574 = 0xD60E3917;
    g_7101A0A578 = 0x812A51A5;
    g_7101A0A57C = 0x05BA0E21;
    g_7101A0A580 = 0x2C3CCF9F;
    g_7101A0A584 = 0x1C6C8D37;
    g_7101A0A588 = 0xD07B2614;
    g_7101A0A58C = HashAsFloat(0xC5E26D2F);
}
