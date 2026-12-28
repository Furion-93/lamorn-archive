// Static initializer: the constants and ids of one source file.
// Written by tools/gen_init.py, in the original's order.
#include "InitTags.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101832E00 {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u64 f_18;
    u64 f_20;
    u64 f_28;
    u64 f_30;
    u64 f_38;
};

extern u64a4 gInvalid __asm__("g_7101832DF8");
extern Obj_7101832E00 g_7101832E00;  // 0x7101832E00

void Init_00DBF600() {  // 0x7100DBF600
    gInvalid = 0xFFFFFFFFFFFFFFFF;
    g_7101832E00 = Obj_7101832E00{0, 0x3F8000003F800000, 0x3F80000000000000, 0x3F80000000000000, 0x3F8000003F800000,
        0x3F80000000000000, 0x3F800000, 0x3F80000000000000};
}
