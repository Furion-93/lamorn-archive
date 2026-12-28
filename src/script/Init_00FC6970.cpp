// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101942E30 {
    u64 f_0;
    u64 f_8;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101942E40 {
    u64 f_0;
    u64 f_8;
};

extern u64a4 gInvalid __asm__("g_710194117C");
extern u32 gLinkNone __asm__("g_7101941140"), gLinkThka __asm__("g_7101941144"), gLinkComp __asm__("g_7101941148"),
    gLinkTemp __asm__("g_710194114C");
extern u32 gStateNone __asm__("g_7101941150"), gStateActv __asm__("g_7101941154"), gStateIctv __asm__("g_7101941158");
extern u32 gMessageNone __asm__("g_710194115C"), gMessageActv __asm__("g_7101941160"),
    gMessageIctv __asm__("g_7101941164"), gMessageXdel __asm__("g_7101941168"), gMessageLact __asm__("g_710194116C"),
    gMessageTact __asm__("g_7101941170"), gMessageAcmp __asm__("g_7101941174"), gMessageIcmp __asm__("g_7101941178");
extern u64a4 g_7101941184;
extern TypeHashAndId g_710194118C, g_71019411A0, g_71019411B4;
extern Guid g_71019411C8;
extern u32 g_71019411D8, g_7101942DFC, g_7101942E00, g_7101942E04, g_7101942E08, g_7101942E0C, g_7101942E10,
    g_7101942E14, g_7101942E18, g_7101942E1C, g_7101942E20, g_7101942E24, g_7101942E28, g_7101942E2C;
extern Obj_7101942E30 g_7101942E30;  // 0x7101942E30
extern Obj_7101942E40 g_7101942E40;  // 0x7101942E40

void Init_00FC6970() {  // 0x7100FC6970
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101941184 = 0xFFFFFFFFFFFFFFFF;
    g_710194118C.SetIdFirst(0xF1735348);
    g_71019411A0.SetIdFirst(0x8E3F9FA5);
    g_71019411B4.SetIdFirst(0x12D934F4);
    g_71019411C8 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE");
    g_71019411D8 = 0;
    g_7101942DFC = 0x1D8FC8A5;
    g_7101942E00 = 0x2E588791;
    g_7101942E04 = 0x93121450;
    g_7101942E08 = 0x4D2376C8;
    g_7101942E0C = 0xA1B2BC34;
    g_7101942E10 = 0xE997281B;
    g_7101942E14 = 0x4C660D22;
    g_7101942E18 = 0x8D942347;
    g_7101942E1C = 0x8D5DA24E;
    g_7101942E20 = 0xCFD28B86;
    g_7101942E24 = 0x8217F976;
    g_7101942E28 = 0x53DB6563;
    g_7101942E2C = 0x2C77F996;
    g_7101942E30 = Obj_7101942E30{0x3F800000, 0x3F80000000000000};
    g_7101942E40 = Obj_7101942E40{0, 0x3F8000003F800000};
}
