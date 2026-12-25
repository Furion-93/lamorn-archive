// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB878;  // 0x71019AB878
extern u32 g_71019AB87C;  // 0x71019AB87C
extern u32 g_71019AB880;  // 0x71019AB880
extern u32 g_71019AB884;  // 0x71019AB884
extern u32 g_71019AB888;  // 0x71019AB888
extern u32 g_71019AB88C;  // 0x71019AB88C
extern u32 g_71019AB890;  // 0x71019AB890
extern u32 g_71019AB894;  // 0x71019AB894
extern u32 g_71019AB898;  // 0x71019AB898
extern u32 g_71019AB89C;  // 0x71019AB89C
extern u32 g_71019AB8A0;  // 0x71019AB8A0
extern u32 g_71019AB8A4;  // 0x71019AB8A4
extern u32 g_71019AB8A8;  // 0x71019AB8A8
extern u32 g_71019AB8AC;  // 0x71019AB8AC
extern u32 g_71019AB8B0;  // 0x71019AB8B0
extern bool g_71019AB8B4;  // 0x71019AB8B4
void F_7100766A40(void*) __asm__("Fn_7100766A40");
void F_710088C3D0(void*) __asm__("Fn_710088C3D0");

// 0x710118AB70
void Init_0118AB70() {
    g_71019AB878 = 0;
    g_71019AB87C = 0x54484B41;
    g_71019AB880 = 0x434F4D50;
    g_71019AB884 = 0x54454D50;
    g_71019AB888 = 0;
    g_71019AB88C = 0x41435456;
    g_71019AB890 = 0x49435456;
    g_71019AB894 = 0;
    g_71019AB898 = 0x41435456;
    g_71019AB89C = 0x49435456;
    g_71019AB8A0 = 0x5844454C;
    g_71019AB8A4 = 0x4C414354;
    g_71019AB8A8 = 0x54414354;
    g_71019AB8AC = 0x41434D50;
    g_71019AB8B0 = 0x49434D50;
    g_71019AB8B4 = RegisterType(0xF8EDC18B, (const void*)&F_7100766A40,
                                (const void*)&F_710088C3D0);  // hot
}
