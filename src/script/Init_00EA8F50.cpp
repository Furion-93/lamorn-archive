// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018825E0 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
};

extern Obj_71018825E0 g_71018825E0;  // 0x71018825E0
extern u32 g_71018822C8;  // 0x71018822C8
extern u32 g_71018822CC;  // 0x71018822CC
extern u32 g_71018822D0;  // 0x71018822D0
extern u32 g_71018822D4;  // 0x71018822D4
extern u32 g_71018822D8;  // 0x71018822D8
extern u32 g_71018822DC;  // 0x71018822DC
extern u32 g_71018822E0;  // 0x71018822E0
extern u32 g_71018822E4;  // 0x71018822E4
extern u32 g_71018822E8;  // 0x71018822E8
extern u32 g_71018822EC;  // 0x71018822EC
extern u32 g_71018822F0;  // 0x71018822F0
extern u32 g_71018822F4;  // 0x71018822F4
extern u32 g_71018822F8;  // 0x71018822F8
extern u32 g_71018822FC;  // 0x71018822FC
extern u32 g_7101882300;  // 0x7101882300
extern const u8 g_71013CB294[];  // 0x71013CB294

void Init_00EA8F50() {  // 0x7100EA8F50
    g_71018822C8 = 0;
    g_71018822CC = 0x54484B41;
    g_71018822D0 = 0x434F4D50;
    g_71018822D4 = 0x54454D50;
    g_71018822D8 = 0;
    g_71018822DC = 0x41435456;
    g_71018822E0 = 0x49435456;
    g_71018822E4 = 0;
    g_71018822E8 = 0x41435456;
    g_71018822EC = 0x49435456;
    g_71018822F0 = 0x5844454C;
    g_71018822F4 = 0x4C414354;
    g_71018822F8 = 0x54414354;
    g_71018822FC = 0x41434D50;
    g_7101882300 = 0x49434D50;
    __builtin_memcpy(&g_71018825E0, g_71013CB294, 20);
}

