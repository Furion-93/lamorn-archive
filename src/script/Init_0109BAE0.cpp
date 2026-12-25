// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986604 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101986618 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_710198662C {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern Obj_7101986604 g_7101986604;  // 0x7101986604
extern Obj_7101986618 g_7101986618;  // 0x7101986618
extern Obj_710198662C g_710198662C;  // 0x710198662C
extern u64a4 g_7101986640;  // 0x7101986640
extern u32 g_71019865C8;  // 0x71019865C8
extern u32 g_71019865CC;  // 0x71019865CC
extern u32 g_71019865D0;  // 0x71019865D0
extern u32 g_71019865D4;  // 0x71019865D4
extern u32 g_71019865D8;  // 0x71019865D8
extern u32 g_71019865DC;  // 0x71019865DC
extern u32 g_71019865E0;  // 0x71019865E0
extern u32 g_71019865E4;  // 0x71019865E4
extern u32 g_71019865E8;  // 0x71019865E8
extern u32 g_71019865EC;  // 0x71019865EC
extern u32 g_71019865F0;  // 0x71019865F0
extern u32 g_71019865F4;  // 0x71019865F4
extern u32 g_71019865F8;  // 0x71019865F8
extern u32 g_71019865FC;  // 0x71019865FC
extern u32 g_7101986600;  // 0x7101986600
extern bool g_7101986648;  // 0x7101986648
void F_7100A59350(void*) __asm__("Fn_7100A59350");
void F_71009F3030(void*) __asm__("Fn_71009F3030");

// 0x710109BAE0
void Init_0109BAE0() {
    g_71019865C8 = 0;
    g_71019865CC = 0x54484B41;
    g_71019865D0 = 0x434F4D50;
    g_71019865D4 = 0x54454D50;
    g_71019865D8 = 0;
    g_71019865DC = 0x41435456;
    g_71019865E0 = 0x49435456;
    g_71019865E4 = 0;
    g_71019865E8 = 0x41435456;
    g_71019865EC = 0x49435456;
    g_71019865F0 = 0x5844454C;
    g_71019865F4 = 0x4C414354;
    g_71019865F8 = 0x54414354;
    g_71019865FC = 0x41434D50;
    g_7101986600 = 0x49434D50;
    g_7101986604.f_0 = 0xF1735348;
    g_7101986604.f_4 = 0;
    g_7101986604.f_C = 0;
    g_7101986618.f_0 = 0x8E3F9FA5;
    g_7101986618.f_4 = 0;
    g_7101986618.f_C = 0;
    g_710198662C.f_0 = 0x12D934F4;
    g_710198662C.f_4 = 0;
    g_710198662C.f_C = 0;
    g_7101986640 = 0xFFFFFFFFFFFFFFFF;
    g_7101986648 = RegisterType(0x7878CE6B, (const void*)&F_7100A59350,
                                (const void*)&F_71009F3030);  // hot
}
