// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

extern u64a4 gInvalid __asm__("g_710194FBDC");
extern u32 gLinkNone __asm__("g_710194FB98"), gLinkThka __asm__("g_710194FB9C"), gLinkComp __asm__("g_710194FBA0"),
    gLinkTemp __asm__("g_710194FBA4");
extern u32 gStateNone __asm__("g_710194FBA8"), gStateActv __asm__("g_710194FBAC"), gStateIctv __asm__("g_710194FBB0");
extern u32 gMessageNone __asm__("g_710194FBB4"), gMessageActv __asm__("g_710194FBB8"),
    gMessageIctv __asm__("g_710194FBBC"), gMessageXdel __asm__("g_710194FBC0"), gMessageLact __asm__("g_710194FBC4"),
    gMessageTact __asm__("g_710194FBC8"), gMessageAcmp __asm__("g_710194FBCC"), gMessageIcmp __asm__("g_710194FBD0");
extern TypeHashAndId g_710194FBE4, g_710194FBF8, g_710194FC0C;
extern u64a4 g_7101951844;
extern Guid g_7101951850;
extern f32 g_710194FBD4, g_710194FBD8, g_7101951868, g_7101951874, g_7101951890;
extern u32 g_710194FC20, g_7101951860, g_7101951864, g_710195186C, g_7101951870, g_7101951878, g_710195187C,
    g_7101951880, g_7101951884, g_7101951888, g_710195188C;

void Init_00FFA950() {  // 0x7100FFA950
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710194FBD4 = 0.17453292f;  // 10 degrees
    g_710194FBD8 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194FBE4.Set(0xF1735348);
    g_710194FBF8.Set(0x8E3F9FA5);
    g_710194FC0C.Set(0x12D934F4);
    g_710194FC20 = 0;
    g_7101951844 = 0xFFFFFFFFFFFFFFFF;
    g_7101951850 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_7101951860 = 0x7F9BD55B;
    g_7101951864 = 0x204DE2B4;
    g_7101951868 = HashAsFloat(0xBB10F044);
    g_710195186C = 0x1E23BFB7;
    g_7101951870 = 0xEED43E7B;
    g_7101951874 = HashAsFloat(0xC3C60019);
    g_7101951878 = 0x4FBBD24F;
    g_710195187C = 0xD7BAD36E;
    g_7101951880 = 0x755270B4;
    g_7101951884 = 0xDA5ED82B;
    g_7101951888 = 0xE6F7A0B5;
    g_710195188C = 0x78A09430;
    g_7101951890 = HashAsFloat(0x3F344FC3);
}
