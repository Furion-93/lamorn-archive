// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101904818 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_71019047D0");
extern u32 gLinkNone __asm__("g_7101904794"), gLinkThka __asm__("g_7101904798"), gLinkComp __asm__("g_710190479C"),
    gLinkTemp __asm__("g_71019047A0");
extern u32 gStateNone __asm__("g_71019047A4"), gStateActv __asm__("g_71019047A8"), gStateIctv __asm__("g_71019047AC");
extern u32 gMessageNone __asm__("g_71019047B0"), gMessageActv __asm__("g_71019047B4"),
    gMessageIctv __asm__("g_71019047B8"), gMessageXdel __asm__("g_71019047BC"), gMessageLact __asm__("g_71019047C0"),
    gMessageTact __asm__("g_71019047C4"), gMessageAcmp __asm__("g_71019047C8"), gMessageIcmp __asm__("g_71019047CC");
extern TypeHashAndId g_7101904780, g_71019047D8, g_71019047EC, g_7101904800;
extern Obj_7101904818 g_7101904818;  // 0x7101904818
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00F8C1F0() {  // 0x7100F8C1F0
    g_7101904780.Set(0x69D08E75);
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_71019047D8.Set(0xF1735348);
    g_71019047EC.Set(0x8E3F9FA5);
    g_7101904800.Set(0x12D934F4);
    g_7101904818 = Obj_7101904818{"UserState.EnableSecondaryFSM", 0, 0x1C};
    DestroyAtExit(DestroyString_710097F080, &g_7101904818);
}
