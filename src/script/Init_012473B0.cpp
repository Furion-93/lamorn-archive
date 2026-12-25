// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A0DE8C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A0DE84;  // 0x7101A0DE84
extern Obj_7101A0DE8C g_7101A0DE8C;  // 0x7101A0DE8C
extern Guid g_7101A0DEA0;  // 0x7101A0DEA0
extern u32 g_7101A0DE48;  // 0x7101A0DE48
extern u32 g_7101A0DE4C;  // 0x7101A0DE4C
extern u32 g_7101A0DE50;  // 0x7101A0DE50
extern u32 g_7101A0DE54;  // 0x7101A0DE54
extern u32 g_7101A0DE58;  // 0x7101A0DE58
extern u32 g_7101A0DE5C;  // 0x7101A0DE5C
extern u32 g_7101A0DE60;  // 0x7101A0DE60
extern u32 g_7101A0DE64;  // 0x7101A0DE64
extern u32 g_7101A0DE68;  // 0x7101A0DE68
extern u32 g_7101A0DE6C;  // 0x7101A0DE6C
extern u32 g_7101A0DE70;  // 0x7101A0DE70
extern u32 g_7101A0DE74;  // 0x7101A0DE74
extern u32 g_7101A0DE78;  // 0x7101A0DE78
extern u32 g_7101A0DE7C;  // 0x7101A0DE7C
extern u32 g_7101A0DE80;  // 0x7101A0DE80
extern u32 g_7101A0DEB0;  // 0x7101A0DEB0
extern u32 g_7101A0FAD4;  // 0x7101A0FAD4
extern u32 g_7101A0FAD8;  // 0x7101A0FAD8
extern u32 g_7101A0FADC;  // 0x7101A0FADC

void Init_012473B0() {  // 0x71012473B0
    g_7101A0DE48 = 0;
    g_7101A0DE4C = 0x54484B41;
    g_7101A0DE50 = 0x434F4D50;
    g_7101A0DE54 = 0x54454D50;
    g_7101A0DE58 = 0;
    g_7101A0DE5C = 0x41435456;
    g_7101A0DE60 = 0x49435456;
    g_7101A0DE64 = 0;
    g_7101A0DE68 = 0x41435456;
    g_7101A0DE6C = 0x49435456;
    g_7101A0DE70 = 0x5844454C;
    g_7101A0DE74 = 0x4C414354;
    g_7101A0DE78 = 0x54414354;
    g_7101A0DE7C = 0x41434D50;
    g_7101A0DE80 = 0x49434D50;
    g_7101A0DE84 = 0xFFFFFFFFFFFFFFFF;
    g_7101A0DE8C.f_0 = 0x69D08E75;
    g_7101A0DE8C.f_4 = 0;
    g_7101A0DE8C.f_C = 0;
    g_7101A0DEA0 = ParseGuid("44405b91-f65a-43aa-9afa-be3f3f838011", 0x24);
    g_7101A0DEB0 = 0;
    g_7101A0FAD4 = 0xE2DB011D;
    g_7101A0FAD8 = 0x1D8EDA54;
    g_7101A0FADC = 0xCF3BC57C;
}
