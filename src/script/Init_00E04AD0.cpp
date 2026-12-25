// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101874670 {
    u64 f_0;
    u64 f_8;
    u64 f_10;
    u32 f_18;
};

extern Obj_7101874670 g_7101874670;  // 0x7101874670
extern const u8 g_71013CE3CC[];  // 0x71013CE3CC

void Init_00E04AD0() {  // 0x7100E04AD0
    __builtin_memcpy(&g_7101874670, g_71013CE3CC, 16);
    g_7101874670.f_10 = 0;
    g_7101874670.f_18 = 0;
}

