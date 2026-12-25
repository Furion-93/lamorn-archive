// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A8F84;  // 0x71019A8F84
extern u64a4 g_71019A8F8C;  // 0x71019A8F8C
extern u32 g_71019A8F94;  // 0x71019A8F94
extern u32 g_71019A8F98;  // 0x71019A8F98
extern u32 g_71019A8F9C;  // 0x71019A8F9C
extern u32 g_71019A8FA0;  // 0x71019A8FA0
extern u32 g_71019A8FA4;  // 0x71019A8FA4
extern u32 g_71019A8FA8;  // 0x71019A8FA8
extern u32 g_71019A8FAC;  // 0x71019A8FAC
extern u32 g_71019A8FB0;  // 0x71019A8FB0
extern u32 g_71019A8FB4;  // 0x71019A8FB4
extern u32 g_71019A8FBC;  // 0x71019A8FBC
extern u32 g_71019A8FC0;  // 0x71019A8FC0
extern u32 g_71019A8FB8;  // 0x71019A8FB8
extern u32 g_71019A8FC4;  // 0x71019A8FC4
extern u32 g_71019A8FC8;  // 0x71019A8FC8
extern u32 g_71019A8FCC;  // 0x71019A8FCC
extern bool g_71019A8FD0;  // 0x71019A8FD0
void F_7100C8C100(void*) __asm__("fn_7100C8C100");
void F_7100C8C210(void*) __asm__("fn_7100C8C210");

// 0x710116A0F0
void Init_0116A0F0() {
    g_71019A8F94 = 0;
    g_71019A8F84 = 0xFFFFFFFFFFFFFFFF;
    g_71019A8F8C = 0xFFFFFFFFFFFFFFFF;
    g_71019A8F98 = 0x54484B41;
    g_71019A8F9C = 0x434F4D50;
    g_71019A8FA0 = 0x54454D50;
    g_71019A8FA4 = 0;
    g_71019A8FA8 = 0x41435456;
    g_71019A8FAC = 0x49435456;
    g_71019A8FB0 = 0;
    g_71019A8FB4 = 0x41435456;
    g_71019A8FBC = 0x5844454C;
    g_71019A8FC0 = 0x4C414354;
    g_71019A8FB8 = 0x49435456;
    g_71019A8FC4 = 0x54414354;
    g_71019A8FC8 = 0x41434D50;
    g_71019A8FCC = 0x49434D50;
    g_71019A8FD0 = RegisterType(0xD7CD8A02, (const void*)&F_7100C8C100,
                                (const void*)&F_7100C8C210);  // hot
}
