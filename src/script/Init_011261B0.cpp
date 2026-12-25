// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Guid.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101991844 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101991858 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710199186C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101991844 g_7101991844;  // 0x7101991844
extern Obj_7101991858 g_7101991858;  // 0x7101991858
extern Obj_710199186C g_710199186C;  // 0x710199186C
extern u64a4 g_7101991880;  // 0x7101991880
extern u64a4 g_7101991888;  // 0x7101991888
extern Guid g_7101991890;  // 0x7101991890
extern u32 g_7101991808;  // 0x7101991808
extern u32 g_710199180C;  // 0x710199180C
extern u32 g_7101991810;  // 0x7101991810
extern u32 g_7101991814;  // 0x7101991814
extern u32 g_7101991818;  // 0x7101991818
extern u32 g_710199181C;  // 0x710199181C
extern u32 g_7101991820;  // 0x7101991820
extern u32 g_7101991824;  // 0x7101991824
extern u32 g_7101991828;  // 0x7101991828
extern u32 g_710199182C;  // 0x710199182C
extern u32 g_7101991830;  // 0x7101991830
extern u32 g_7101991834;  // 0x7101991834
extern u32 g_7101991838;  // 0x7101991838
extern u32 g_710199183C;  // 0x710199183C
extern u32 g_7101991840;  // 0x7101991840
extern u32 g_71019918A0;  // 0x71019918A0
extern bool g_71019934C4;  // 0x71019934C4
void F_7101125190(void*) __asm__("Fn_7101125190");
void F_7101125230(void*) __asm__("Fn_7101125230");

// 0x71011261B0
void Init_011261B0() {
    g_7101991808 = 0;
    g_710199180C = 0x54484B41;
    g_7101991810 = 0x434F4D50;
    g_7101991814 = 0x54454D50;
    g_7101991818 = 0;
    g_710199181C = 0x41435456;
    g_7101991820 = 0x49435456;
    g_7101991824 = 0;
    g_7101991828 = 0x41435456;
    g_710199182C = 0x49435456;
    g_7101991830 = 0x5844454C;
    g_7101991834 = 0x4C414354;
    g_7101991838 = 0x54414354;
    g_710199183C = 0x41434D50;
    g_7101991840 = 0x49434D50;
    g_7101991844.f_0 = 0xF1735348;
    g_7101991844.f_4 = 0;
    g_7101991844.f_C = 0;
    g_7101991858.f_0 = 0x8E3F9FA5;
    g_7101991858.f_4 = 0;
    g_7101991858.f_C = 0;
    g_710199186C.f_0 = 0x12D934F4;
    g_710199186C.f_4 = 0;
    g_710199186C.f_C = 0;
    g_7101991880 = 0xFFFFFFFFFFFFFFFF;
    g_7101991888 = 0xFFFFFFFFFFFFFFFF;
    g_7101991890 = ParseGuid("741D0D2B-2FD9-4A45-90EB-1C96DEEC41CE", 0x24);
    g_71019918A0 = 0;
    g_71019934C4 = RegisterType(0xB9846C71, (const void*)&F_7101125190,
                                (const void*)&F_7101125230);  // hot
}
