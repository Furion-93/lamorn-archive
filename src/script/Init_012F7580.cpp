// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AC08 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AC1C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A8AC30 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_7101A8ABF8;  // 0x7101A8ABF8
extern u64a4 g_7101A8AC00;  // 0x7101A8AC00
extern Obj_7101A8AC08 g_7101A8AC08;  // 0x7101A8AC08
extern Obj_7101A8AC1C g_7101A8AC1C;  // 0x7101A8AC1C
extern Obj_7101A8AC30 g_7101A8AC30;  // 0x7101A8AC30
extern u32 g_7101A8ABBC;  // 0x7101A8ABBC
extern u32 g_7101A8ABC0;  // 0x7101A8ABC0
extern u32 g_7101A8ABC4;  // 0x7101A8ABC4
extern u32 g_7101A8ABC8;  // 0x7101A8ABC8
extern u32 g_7101A8ABCC;  // 0x7101A8ABCC
extern u32 g_7101A8ABD0;  // 0x7101A8ABD0
extern u32 g_7101A8ABD4;  // 0x7101A8ABD4
extern u32 g_7101A8ABD8;  // 0x7101A8ABD8
extern u32 g_7101A8ABDC;  // 0x7101A8ABDC
extern u32 g_7101A8ABE0;  // 0x7101A8ABE0
extern u32 g_7101A8ABE4;  // 0x7101A8ABE4
extern u32 g_7101A8ABE8;  // 0x7101A8ABE8
extern u32 g_7101A8ABEC;  // 0x7101A8ABEC
extern u32 g_7101A8ABF0;  // 0x7101A8ABF0
extern u32 g_7101A8ABF4;  // 0x7101A8ABF4
extern bool g_7101A8AC44;  // 0x7101A8AC44
void F_7100A95010(void*) __asm__("Fn_7100A95010");
void F_7100AC6500(void*) __asm__("Fn_7100AC6500");

// 0x71012F7580
void Init_012F7580() {
    g_7101A8ABBC = 0;
    g_7101A8ABC0 = 0x54484B41;
    g_7101A8ABC4 = 0x434F4D50;
    g_7101A8ABC8 = 0x54454D50;
    g_7101A8ABCC = 0;
    g_7101A8ABD0 = 0x41435456;
    g_7101A8ABD4 = 0x49435456;
    g_7101A8ABD8 = 0;
    g_7101A8ABDC = 0x41435456;
    g_7101A8ABE0 = 0x49435456;
    g_7101A8ABE4 = 0x5844454C;
    g_7101A8ABE8 = 0x4C414354;
    g_7101A8ABEC = 0x54414354;
    g_7101A8ABF0 = 0x41434D50;
    g_7101A8ABF4 = 0x49434D50;
    g_7101A8ABF8 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AC00 = 0xFFFFFFFFFFFFFFFF;
    g_7101A8AC08.f_C = 0;
    g_7101A8AC08.f_0 = 0xF1735348;
    g_7101A8AC08.f_4 = 0;
    g_7101A8AC1C.f_0 = 0x8E3F9FA5;
    g_7101A8AC1C.f_4 = 0;
    g_7101A8AC1C.f_C = 0;
    g_7101A8AC30.f_0 = 0x12D934F4;
    g_7101A8AC30.f_4 = 0;
    g_7101A8AC30.f_C = 0;
    g_7101A8AC44 = RegisterLocalType(0x67D42A5D, (const void*)&F_7100A95010,
                                     (const void*)&F_7100AC6500);  // hot
}
