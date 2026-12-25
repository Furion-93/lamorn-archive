// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D03C0 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern Obj_71019D03C0 g_71019D03C0;  // 0x71019D03C0
extern const u8 g_71013CB294[];  // 0x71013CB294

void Init_011F1350() {  // 0x71011F1350
    __builtin_memcpy(&g_71019D03C0, g_71013CB294, 20);
}

