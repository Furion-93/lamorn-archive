// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB0930 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101AB0948 {
    const void* f_0;
    u64 f_8;
    u64 f_10;
};

extern u64a4 gInvalid __asm__("g_7101AAECB4");
extern u32 gLinkNone __asm__("g_7101AAEC78"), gLinkThka __asm__("g_7101AAEC7C"), gLinkComp __asm__("g_7101AAEC80"),
    gLinkTemp __asm__("g_7101AAEC84");
extern u32 gStateNone __asm__("g_7101AAEC88"), gStateActv __asm__("g_7101AAEC8C"), gStateIctv __asm__("g_7101AAEC90");
extern u32 gMessageNone __asm__("g_7101AAEC94"), gMessageActv __asm__("g_7101AAEC98"),
    gMessageIctv __asm__("g_7101AAEC9C"), gMessageXdel __asm__("g_7101AAECA0"), gMessageLact __asm__("g_7101AAECA4"),
    gMessageTact __asm__("g_7101AAECA8"), gMessageAcmp __asm__("g_7101AAECAC"), gMessageIcmp __asm__("g_7101AAECB0");
extern TypeHashAndId g_7101AAECBC, g_7101AAECD0, g_7101AAECE4, g_7101AAECF8;
extern u32 g_7101AAED0C, g_7101AB0960;
extern Obj_7101AB0930 g_7101AB0930;  // 0x7101AB0930
extern Obj_7101AB0948 g_7101AB0948;  // 0x7101AB0948
void DestroyString_710097F080(void*) __asm__("_ZN6StringD2Ev");

void Init_0134A110() {  // 0x710134A110
    SetLinkKinds(gLinkNone, gLinkThka, gLinkComp, gLinkTemp);
    SetStates(gStateNone, gStateActv, gStateIctv);
    SetMessages(gMessageNone, gMessageActv, gMessageIctv, gMessageXdel, gMessageLact, gMessageTact, gMessageAcmp,
                gMessageIcmp);
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101AAECBC.Set(0xF1735348);
    g_7101AAECD0.Set(0x8E3F9FA5);
    g_7101AAECE4.Set(0x12D934F4);
    g_7101AAECF8.Set(0x69D08E75);
    g_7101AAED0C = 0;
    g_7101AB0930 = Obj_7101AB0930{"fps_gun_bind", 0, 0xC};
    DestroyAtExit(DestroyString_710097F080, &g_7101AB0930);
    g_7101AB0948 = Obj_7101AB0948{"fps_l_grid_aim_bind", 0, 0x13};
    DestroyAtExit(DestroyString_710097F080, &g_7101AB0948);
    g_7101AB0960 = 0xFE6985EB;
}
