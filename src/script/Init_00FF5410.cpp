// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_710194DE60 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_710194DE08");
extern u32 gLinkNone __asm__("g_710194DDB8"), gLinkThka __asm__("g_710194DDBC"), gLinkComp __asm__("g_710194DDC0"),
    gLinkTemp __asm__("g_710194DDC4");
extern u32 gStateNone __asm__("g_710194DDC8"), gStateActv __asm__("g_710194DDCC"), gStateIctv __asm__("g_710194DDD0");
extern u32 gMessageNone __asm__("g_710194DDD4"), gMessageActv __asm__("g_710194DDD8"),
    gMessageIctv __asm__("g_710194DDDC"), gMessageXdel __asm__("g_710194DDE0"), gMessageLact __asm__("g_710194DDE4"),
    gMessageTact __asm__("g_710194DDE8"), gMessageAcmp __asm__("g_710194DDEC"), gMessageIcmp __asm__("g_710194DDF0");
extern TypeHashAndId g_710194DDF4, g_710194DE10, g_710194DE24, g_710194DE38;
extern u32 g_710194DE4C, g_710194DE50, g_710194DE54, g_710194DE58, g_710194DE5C, g_710194DE98;
extern Obj_710194DE60 g_710194DE60;  // 0x710194DE60
void Destroy_7100FF5400(void*) __asm__("Fn_7100FF5400");
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_00FF5410() {  // 0x7100FF5410
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    g_710194DDF4.Set(0x69D08E75);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_710194DE10.Set(0xF1735348);
    g_710194DE24.Set(0x8E3F9FA5);
    g_710194DE38.Set(0x12D934F4);
    g_710194DE4C = 0x3311F904;
    g_710194DE50 = 0x64C6F032;
    g_710194DE54 = 0x17665F10;
    g_710194DE58 = 0x2A80A7F1;
    g_710194DE5C = 0x96B10AF0;
    DestroyAtExit(Destroy_7100FF5400, nullptr);
    g_710194DE60 = Obj_710194DE60{"SkinnedModel", 0, 0xC};
    DestroyAtExit(DestroyString_710097F080, &g_710194DE60);
    g_710194DE98 = 3;
}
