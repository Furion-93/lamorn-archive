// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B1504 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B1518 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018B152C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018B14F4;  // 0x71018B14F4
extern u64a4 g_71018B14FC;  // 0x71018B14FC
extern Obj_71018B1504 g_71018B1504;  // 0x71018B1504
extern Obj_71018B1518 g_71018B1518;  // 0x71018B1518
extern Obj_71018B152C g_71018B152C;  // 0x71018B152C
extern Guid g_71018B1540;  // 0x71018B1540
extern u32 g_71018B14B8;  // 0x71018B14B8
extern u32 g_71018B14BC;  // 0x71018B14BC
extern u32 g_71018B14C0;  // 0x71018B14C0
extern u32 g_71018B14C4;  // 0x71018B14C4
extern u32 g_71018B14C8;  // 0x71018B14C8
extern u32 g_71018B14CC;  // 0x71018B14CC
extern u32 g_71018B14D0;  // 0x71018B14D0
extern u32 g_71018B14D4;  // 0x71018B14D4
extern u32 g_71018B14D8;  // 0x71018B14D8
extern u32 g_71018B14DC;  // 0x71018B14DC
extern u32 g_71018B14E0;  // 0x71018B14E0
extern u32 g_71018B14E4;  // 0x71018B14E4
extern u32 g_71018B14E8;  // 0x71018B14E8
extern u32 g_71018B14EC;  // 0x71018B14EC
extern u32 g_71018B14F0;  // 0x71018B14F0
extern u32 g_71018B1550;  // 0x71018B1550
extern u32 g_71018B3174;  // 0x71018B3174
extern u32 g_71018B3178;  // 0x71018B3178
extern u32 g_71018B317C;  // 0x71018B317C

void Init_00F19F40() {  // 0x7100F19F40
    g_71018B14B8 = 0;
    g_71018B14BC = 0x54484B41;
    g_71018B14C0 = 0x434F4D50;
    g_71018B14C4 = 0x54454D50;
    g_71018B14C8 = 0;
    g_71018B14CC = 0x41435456;
    g_71018B14D0 = 0x49435456;
    g_71018B14D4 = 0;
    g_71018B14D8 = 0x41435456;
    g_71018B14DC = 0x49435456;
    g_71018B14E0 = 0x5844454C;
    g_71018B14E4 = 0x4C414354;
    g_71018B14E8 = 0x54414354;
    g_71018B14EC = 0x41434D50;
    g_71018B14F0 = 0x49434D50;
    g_71018B14F4 = 0xFFFFFFFFFFFFFFFF;
    g_71018B14FC = 0xFFFFFFFFFFFFFFFF;
    g_71018B1504.f_C = 0;
    g_71018B1504.f_0 = 0xF1735348;
    g_71018B1504.f_4 = 0;
    g_71018B1518.f_C = 0;
    g_71018B1518.f_0 = 0x8E3F9FA5;
    g_71018B1518.f_4 = 0;
    g_71018B152C.f_C = 0;
    g_71018B152C.f_0 = 0x12D934F4;
    g_71018B152C.f_4 = 0;
    g_71018B1540 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018B1550 = 0;
    g_71018B3174 = 0x287CDAC;
    g_71018B3178 = 0x89CD523E;
    g_71018B317C = 0x385677;
}
