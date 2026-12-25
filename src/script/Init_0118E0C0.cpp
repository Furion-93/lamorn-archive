// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019AB938;  // 0x71019AB938
extern u32 g_71019AB93C;  // 0x71019AB93C
extern u32 g_71019AB940;  // 0x71019AB940
extern u32 g_71019AB944;  // 0x71019AB944
extern u32 g_71019AB948;  // 0x71019AB948
extern u32 g_71019AB94C;  // 0x71019AB94C
extern u32 g_71019AB950;  // 0x71019AB950
extern u32 g_71019AB954;  // 0x71019AB954
extern u32 g_71019AB958;  // 0x71019AB958
extern u32 g_71019AB95C;  // 0x71019AB95C
extern u32 g_71019AB960;  // 0x71019AB960
extern u32 g_71019AB964;  // 0x71019AB964
extern u32 g_71019AB968;  // 0x71019AB968
extern u32 g_71019AB96C;  // 0x71019AB96C
extern u32 g_71019AB970;  // 0x71019AB970
extern bool g_71019AB974;  // 0x71019AB974
void F_710118D610(void*) __asm__("Fn_710118D610");
void F_710118D6B0(void*) __asm__("Fn_710118D6B0");

// 0x710118E0C0
void Init_0118E0C0() {
    g_71019AB938 = 0;
    g_71019AB93C = 0x54484B41;
    g_71019AB940 = 0x434F4D50;
    g_71019AB944 = 0x54454D50;
    g_71019AB948 = 0;
    g_71019AB94C = 0x41435456;
    g_71019AB950 = 0x49435456;
    g_71019AB954 = 0;
    g_71019AB958 = 0x41435456;
    g_71019AB95C = 0x49435456;
    g_71019AB960 = 0x5844454C;
    g_71019AB964 = 0x4C414354;
    g_71019AB968 = 0x54414354;
    g_71019AB96C = 0x41434D50;
    g_71019AB970 = 0x49434D50;
    g_71019AB974 = RegisterType(0xEDE2B536, (const void*)&F_710118D610,
                                (const void*)&F_710118D6B0);  // hot
}
