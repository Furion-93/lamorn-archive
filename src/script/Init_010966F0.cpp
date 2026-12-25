// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_7101984678;  // 0x7101984678
extern u32 g_710198467C;  // 0x710198467C
extern u32 g_7101984680;  // 0x7101984680
extern u32 g_7101984684;  // 0x7101984684
extern u32 g_7101984688;  // 0x7101984688
extern u32 g_710198468C;  // 0x710198468C
extern u32 g_7101984690;  // 0x7101984690
extern u32 g_7101984694;  // 0x7101984694
extern u32 g_7101984698;  // 0x7101984698
extern u32 g_710198469C;  // 0x710198469C
extern u32 g_71019846A0;  // 0x71019846A0
extern u32 g_71019846A4;  // 0x71019846A4
extern u32 g_71019846A8;  // 0x71019846A8
extern u32 g_71019846AC;  // 0x71019846AC
extern u32 g_71019846B0;  // 0x71019846B0
extern bool g_71019846B4;  // 0x71019846B4
void F_71006A02B0(void*) __asm__("Fn_71006A02B0");
void F_710077C180(void*) __asm__("Fn_710077C180");

// 0x71010966F0
void Init_010966F0() {
    g_7101984678 = 0;
    g_710198467C = 0x54484B41;
    g_7101984680 = 0x434F4D50;
    g_7101984684 = 0x54454D50;
    g_7101984688 = 0;
    g_710198468C = 0x41435456;
    g_7101984690 = 0x49435456;
    g_7101984694 = 0;
    g_7101984698 = 0x41435456;
    g_710198469C = 0x49435456;
    g_71019846A0 = 0x5844454C;
    g_71019846A4 = 0x4C414354;
    g_71019846A8 = 0x54414354;
    g_71019846AC = 0x41434D50;
    g_71019846B0 = 0x49434D50;
    g_71019846B4 = RegisterType(0x30978088, (const void*)&F_71006A02B0,
                                (const void*)&F_710077C180);  // hot
}
