// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_710198F874 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_710198F828;  // 0x710198F828
extern u64a4 g_710198F830;  // 0x710198F830
extern Obj_710198F874 g_710198F874;  // 0x710198F874
extern u32 g_710198F838;  // 0x710198F838
extern u32 g_710198F83C;  // 0x710198F83C
extern u32 g_710198F840;  // 0x710198F840
extern u32 g_710198F844;  // 0x710198F844
extern u32 g_710198F848;  // 0x710198F848
extern u32 g_710198F84C;  // 0x710198F84C
extern u32 g_710198F850;  // 0x710198F850
extern u32 g_710198F854;  // 0x710198F854
extern u32 g_710198F858;  // 0x710198F858
extern u32 g_710198F85C;  // 0x710198F85C
extern u32 g_710198F860;  // 0x710198F860
extern u32 g_710198F864;  // 0x710198F864
extern u32 g_710198F868;  // 0x710198F868
extern u32 g_710198F86C;  // 0x710198F86C
extern u32 g_710198F870;  // 0x710198F870
extern bool g_710198F888;  // 0x710198F888
void F_7100C78410(void*) __asm__("fn_7100C78410");
void F_7100832680(void*) __asm__("fn_7100832680");

// 0x710111E260
void Init_0111E260() {
    g_710198F838 = 0;
    g_710198F828 = 0xFFFFFFFFFFFFFFFF;
    g_710198F830 = 0xFFFFFFFFFFFFFFFF;
    g_710198F83C = 0x54484B41;
    g_710198F840 = 0x434F4D50;
    g_710198F844 = 0x54454D50;
    g_710198F848 = 0;
    g_710198F84C = 0x41435456;
    g_710198F850 = 0x49435456;
    g_710198F854 = 0;
    g_710198F858 = 0x41435456;
    g_710198F85C = 0x49435456;
    g_710198F860 = 0x5844454C;
    g_710198F864 = 0x4C414354;
    g_710198F868 = 0x54414354;
    g_710198F86C = 0x41434D50;
    g_710198F870 = 0x49434D50;
    g_710198F874.f_0 = 0x69D08E75;
    g_710198F874.f_4 = 0;
    g_710198F874.f_C = 0;
    g_710198F888 = RegisterType(0xA17046EF, (const void*)&F_7100C78410,
                                (const void*)&F_7100832680);  // hot
}
