// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD8A4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD8B8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019BD8CC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};

extern u64a4 g_71019BD89C;  // 0x71019BD89C
extern Obj_71019BD8A4 g_71019BD8A4;  // 0x71019BD8A4
extern Obj_71019BD8B8 g_71019BD8B8;  // 0x71019BD8B8
extern Obj_71019BD8CC g_71019BD8CC;  // 0x71019BD8CC
extern u32 g_71019BD860;  // 0x71019BD860
extern u32 g_71019BD864;  // 0x71019BD864
extern u32 g_71019BD868;  // 0x71019BD868
extern u32 g_71019BD86C;  // 0x71019BD86C
extern u32 g_71019BD870;  // 0x71019BD870
extern u32 g_71019BD874;  // 0x71019BD874
extern u32 g_71019BD878;  // 0x71019BD878
extern u32 g_71019BD87C;  // 0x71019BD87C
extern u32 g_71019BD880;  // 0x71019BD880
extern u32 g_71019BD884;  // 0x71019BD884
extern u32 g_71019BD888;  // 0x71019BD888
extern u32 g_71019BD88C;  // 0x71019BD88C
extern u32 g_71019BD890;  // 0x71019BD890
extern u32 g_71019BD894;  // 0x71019BD894
extern u32 g_71019BD898;  // 0x71019BD898
extern bool g_71019BD8E0;  // 0x71019BD8E0
void F_71011BE700(void*) __asm__("Fn_71011BE700");
void F_71011BE7A0(void*) __asm__("Fn_71011BE7A0");

// 0x71011BF510
void Init_011BF510() {
    g_71019BD860 = 0;
    g_71019BD864 = 0x54484B41;
    g_71019BD868 = 0x434F4D50;
    g_71019BD86C = 0x54454D50;
    g_71019BD870 = 0;
    g_71019BD874 = 0x41435456;
    g_71019BD878 = 0x49435456;
    g_71019BD87C = 0;
    g_71019BD880 = 0x41435456;
    g_71019BD884 = 0x49435456;
    g_71019BD888 = 0x5844454C;
    g_71019BD88C = 0x4C414354;
    g_71019BD890 = 0x54414354;
    g_71019BD894 = 0x41434D50;
    g_71019BD898 = 0x49434D50;
    g_71019BD89C = 0xFFFFFFFFFFFFFFFF;
    g_71019BD8A4.f_0 = 0xF1735348;
    g_71019BD8A4.f_4 = 0;
    g_71019BD8A4.f_C = 0;
    g_71019BD8B8.f_0 = 0x8E3F9FA5;
    g_71019BD8B8.f_4 = 0;
    g_71019BD8B8.f_C = 0;
    g_71019BD8CC.f_0 = 0x12D934F4;
    g_71019BD8CC.f_4 = 0;
    g_71019BD8CC.f_C = 0;
    g_71019BD8E0 = RegisterType(0x31DA90FD, (const void*)&F_71011BE700,
                                (const void*)&F_71011BE7A0);  // hot
}
