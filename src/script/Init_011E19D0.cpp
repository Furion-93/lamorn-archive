// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C8E20 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern u64a4 gInvalid __asm__("g_71019C719C");
extern u32 gLinkNone __asm__("g_71019C7158"), gLinkThka __asm__("g_71019C715C"), gLinkComp __asm__("g_71019C7160"),
    gLinkTemp __asm__("g_71019C7164");
extern u32 gStateNone __asm__("g_71019C7168"), gStateActv __asm__("g_71019C716C"), gStateIctv __asm__("g_71019C7170");
extern u32 gMessageNone __asm__("g_71019C7174"), gMessageActv __asm__("g_71019C7178"),
    gMessageIctv __asm__("g_71019C717C"), gMessageXdel __asm__("g_71019C7180"), gMessageLact __asm__("g_71019C7184"),
    gMessageTact __asm__("g_71019C7188"), gMessageAcmp __asm__("g_71019C718C"), gMessageIcmp __asm__("g_71019C7190");
extern u64a4 g_71019C71A4;
extern TypeHashAndId g_71019C71AC, g_71019C71C0, g_71019C71D4;
extern Guid g_71019C71E8;
extern f32 g_71019C7194, g_71019C7198;
extern u32 g_71019C71F8;
extern Obj_71019C8E20 g_71019C8E20;  // 0x71019C8E20

void Init_011E19D0() {  // 0x71011E19D0
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_71019C7194 = 0.17453292f;  // 10 degrees
    g_71019C7198 = 0.0872664601f;  // 5 degrees
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019C71A4 = 0xFFFFFFFFFFFFFFFF;
    g_71019C71AC.Set(0xF1735348);
    g_71019C71C0.Set(0x8E3F9FA5);
    g_71019C71D4.Set(0x12D934F4);
    g_71019C71E8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019C71F8 = 0;
    g_71019C8E20 = Obj_71019C8E20{0, 1, 0};
}
