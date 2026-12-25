// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D590C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D5920 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71018D5934 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71018D5904;  // 0x71018D5904
extern Obj_71018D590C g_71018D590C;  // 0x71018D590C
extern Obj_71018D5920 g_71018D5920;  // 0x71018D5920
extern Obj_71018D5934 g_71018D5934;  // 0x71018D5934
extern u64a4 g_71018D5948;  // 0x71018D5948
extern Guid g_71018D5950;  // 0x71018D5950
extern u32 g_71018D58C8;  // 0x71018D58C8
extern u32 g_71018D58CC;  // 0x71018D58CC
extern u32 g_71018D58D0;  // 0x71018D58D0
extern u32 g_71018D58D4;  // 0x71018D58D4
extern u32 g_71018D58D8;  // 0x71018D58D8
extern u32 g_71018D58DC;  // 0x71018D58DC
extern u32 g_71018D58E0;  // 0x71018D58E0
extern u32 g_71018D58E4;  // 0x71018D58E4
extern u32 g_71018D58E8;  // 0x71018D58E8
extern u32 g_71018D58EC;  // 0x71018D58EC
extern u32 g_71018D58F0;  // 0x71018D58F0
extern u32 g_71018D58F4;  // 0x71018D58F4
extern u32 g_71018D58F8;  // 0x71018D58F8
extern u32 g_71018D58FC;  // 0x71018D58FC
extern u32 g_71018D5900;  // 0x71018D5900
extern u32 g_71018D5960;  // 0x71018D5960

void Init_00F4D5E0() {  // 0x7100F4D5E0
    g_71018D58C8 = 0;
    g_71018D58CC = 0x54484B41;
    g_71018D58D0 = 0x434F4D50;
    g_71018D58D4 = 0x54454D50;
    g_71018D58D8 = 0;
    g_71018D58DC = 0x41435456;
    g_71018D58E0 = 0x49435456;
    g_71018D58E4 = 0;
    g_71018D58E8 = 0x41435456;
    g_71018D58EC = 0x49435456;
    g_71018D58F0 = 0x5844454C;
    g_71018D58F4 = 0x4C414354;
    g_71018D58F8 = 0x54414354;
    g_71018D58FC = 0x41434D50;
    g_71018D5900 = 0x49434D50;
    g_71018D5904 = 0xFFFFFFFFFFFFFFFF;
    g_71018D590C.f_0 = 0xF1735348;
    g_71018D590C.f_4 = 0;
    g_71018D590C.f_C = 0;
    g_71018D5920.f_0 = 0x8E3F9FA5;
    g_71018D5920.f_4 = 0;
    g_71018D5920.f_C = 0;
    g_71018D5934.f_0 = 0x12D934F4;
    g_71018D5934.f_4 = 0;
    g_71018D5934.f_C = 0;
    g_71018D5948 = 0xFFFFFFFFFFFFFFFF;
    g_71018D5950 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71018D5960 = 0;
}
