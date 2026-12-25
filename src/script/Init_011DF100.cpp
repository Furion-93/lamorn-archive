// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C352C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C3540 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019C3554 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019C351C;  // 0x71019C351C
extern u64a4 g_71019C3524;  // 0x71019C3524
extern Obj_71019C352C g_71019C352C;  // 0x71019C352C
extern Obj_71019C3540 g_71019C3540;  // 0x71019C3540
extern Obj_71019C3554 g_71019C3554;  // 0x71019C3554
extern u64a4 g_71019C3568;  // 0x71019C3568
extern Guid g_71019C3570;  // 0x71019C3570
extern u32 g_71019C34D8;  // 0x71019C34D8
extern u32 g_71019C34DC;  // 0x71019C34DC
extern u32 g_71019C34E0;  // 0x71019C34E0
extern u32 g_71019C34E4;  // 0x71019C34E4
extern u32 g_71019C34E8;  // 0x71019C34E8
extern u32 g_71019C34EC;  // 0x71019C34EC
extern u32 g_71019C34F0;  // 0x71019C34F0
extern u32 g_71019C34F4;  // 0x71019C34F4
extern u32 g_71019C34F8;  // 0x71019C34F8
extern u32 g_71019C34FC;  // 0x71019C34FC
extern u32 g_71019C3500;  // 0x71019C3500
extern u32 g_71019C3504;  // 0x71019C3504
extern u32 g_71019C3508;  // 0x71019C3508
extern u32 g_71019C350C;  // 0x71019C350C
extern u32 g_71019C3510;  // 0x71019C3510
extern f32 g_71019C3514;  // 0x71019C3514
extern f32 g_71019C3518;  // 0x71019C3518
extern u32 g_71019C3580;  // 0x71019C3580

void Init_011DF100() {  // 0x71011DF100
    g_71019C34D8 = 0;
    g_71019C34DC = 0x54484B41;
    g_71019C34E0 = 0x434F4D50;
    g_71019C34E4 = 0x54454D50;
    g_71019C34E8 = 0;
    g_71019C34EC = 0x41435456;
    g_71019C34F0 = 0x49435456;
    g_71019C34F4 = 0;
    g_71019C34F8 = 0x41435456;
    g_71019C34FC = 0x49435456;
    g_71019C3500 = 0x5844454C;
    g_71019C3504 = 0x4C414354;
    g_71019C3508 = 0x54414354;
    g_71019C350C = 0x41434D50;
    g_71019C3510 = 0x49434D50;
    g_71019C3514 = 0.1745329201221466f;
    g_71019C3518 = 0.0872664600610733f;
    g_71019C351C = 0xFFFFFFFFFFFFFFFF;
    g_71019C3524 = 0xFFFFFFFFFFFFFFFF;
    g_71019C352C.f_0 = 0xF1735348;
    g_71019C352C.f_4 = 0;
    g_71019C352C.f_C = 0;
    g_71019C3540.f_0 = 0x8E3F9FA5;
    g_71019C3540.f_4 = 0;
    g_71019C3540.f_C = 0;
    g_71019C3554.f_0 = 0x12D934F4;
    g_71019C3554.f_4 = 0;
    g_71019C3554.f_C = 0;
    g_71019C3568 = 0xFFFFFFFFFFFFFFFF;
    g_71019C3570 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019C3580 = 0;
}
