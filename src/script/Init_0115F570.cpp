// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_71019A4FCC;  // 0x71019A4FCC
extern u32 g_71019A4F90;  // 0x71019A4F90
extern u32 g_71019A4F94;  // 0x71019A4F94
extern u32 g_71019A4F98;  // 0x71019A4F98
extern u32 g_71019A4F9C;  // 0x71019A4F9C
extern u32 g_71019A4FA0;  // 0x71019A4FA0
extern u32 g_71019A4FA4;  // 0x71019A4FA4
extern u32 g_71019A4FA8;  // 0x71019A4FA8
extern u32 g_71019A4FAC;  // 0x71019A4FAC
extern u32 g_71019A4FB0;  // 0x71019A4FB0
extern u32 g_71019A4FB4;  // 0x71019A4FB4
extern u32 g_71019A4FB8;  // 0x71019A4FB8
extern u32 g_71019A4FBC;  // 0x71019A4FBC
extern u32 g_71019A4FC0;  // 0x71019A4FC0
extern u32 g_71019A4FC4;  // 0x71019A4FC4
extern u32 g_71019A4FC8;  // 0x71019A4FC8
extern bool g_71019A4FD4;  // 0x71019A4FD4
void F_71006339D0(void*) __asm__("Fn_71006339D0");
void F_71007871A0(void*) __asm__("Fn_71007871A0");

// 0x710115F570
void Init_0115F570() {
    g_71019A4F90 = 0;
    g_71019A4F94 = 0x54484B41;
    g_71019A4F98 = 0x434F4D50;
    g_71019A4F9C = 0x54454D50;
    g_71019A4FA0 = 0;
    g_71019A4FA4 = 0x41435456;
    g_71019A4FA8 = 0x49435456;
    g_71019A4FAC = 0;
    g_71019A4FB0 = 0x41435456;
    g_71019A4FB4 = 0x49435456;
    g_71019A4FB8 = 0x5844454C;
    g_71019A4FBC = 0x4C414354;
    g_71019A4FC0 = 0x54414354;
    g_71019A4FC4 = 0x41434D50;
    g_71019A4FC8 = 0x49434D50;
    g_71019A4FCC = 0xFFFFFFFFFFFFFFFF;
    g_71019A4FD4 = RegisterType(0xC615D269, (const void*)&F_71006339D0,
                                (const void*)&F_71007871A0);  // hot
}
