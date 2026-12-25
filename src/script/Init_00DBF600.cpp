// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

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

extern u64a4 g_7101832DF8;  // 0x7101832DF8
extern Obj_7101832E00 g_7101832E00;  // 0x7101832E00

void Init_00DBF600() {  // 0x7100DBF600
    g_7101832DF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101832E00 = Obj_7101832E00{0, 0x3F8000003F800000, 0x3F80000000000000, 0x3F80000000000000, 0x3F8000003F800000, 0x3F80000000000000, 0x3F800000, 0x3F80000000000000};
}
