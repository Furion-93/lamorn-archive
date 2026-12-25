// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

extern u32 g_71019874E8;  // 0x71019874E8
extern u32 g_71019874EC;  // 0x71019874EC
extern u32 g_71019874F0;  // 0x71019874F0
extern u32 g_71019874F4;  // 0x71019874F4
extern u32 g_71019874F8;  // 0x71019874F8
extern u32 g_71019874FC;  // 0x71019874FC
extern u32 g_7101987500;  // 0x7101987500
extern u32 g_7101987504;  // 0x7101987504
extern u32 g_7101987508;  // 0x7101987508
extern u32 g_710198750C;  // 0x710198750C
extern u32 g_7101987510;  // 0x7101987510
extern u32 g_7101987514;  // 0x7101987514
extern u32 g_7101987518;  // 0x7101987518
extern u32 g_710198751C;  // 0x710198751C
extern u32 g_7101987520;  // 0x7101987520
extern bool g_7101987524;  // 0x7101987524
void F_71010BAE50(void*) __asm__("Fn_71010BAE50");
void F_71010BAEF0(void*) __asm__("Fn_71010BAEF0");

// 0x71010BB5C0
void Init_010BB5C0() {
    g_71019874E8 = 0;
    g_71019874EC = 0x54484B41;
    g_71019874F0 = 0x434F4D50;
    g_71019874F4 = 0x54454D50;
    g_71019874F8 = 0;
    g_71019874FC = 0x41435456;
    g_7101987500 = 0x49435456;
    g_7101987504 = 0;
    g_7101987508 = 0x41435456;
    g_710198750C = 0x49435456;
    g_7101987510 = 0x5844454C;
    g_7101987514 = 0x4C414354;
    g_7101987518 = 0x54414354;
    g_710198751C = 0x41434D50;
    g_7101987520 = 0x49434D50;
    g_7101987524 = RegisterType(0x9B395543, (const void*)&F_71010BAE50,
                                (const void*)&F_71010BAEF0);  // hot
}
