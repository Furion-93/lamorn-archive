// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "game/TypeRegistry.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

extern u64a4 g_710199BBF8;  // 0x710199BBF8
extern u64a4 g_710199BC00;  // 0x710199BC00
extern u32 g_710199BBBC;  // 0x710199BBBC
extern u32 g_710199BBC0;  // 0x710199BBC0
extern u32 g_710199BBC4;  // 0x710199BBC4
extern u32 g_710199BBC8;  // 0x710199BBC8
extern u32 g_710199BBCC;  // 0x710199BBCC
extern u32 g_710199BBD0;  // 0x710199BBD0
extern u32 g_710199BBD4;  // 0x710199BBD4
extern u32 g_710199BBD8;  // 0x710199BBD8
extern u32 g_710199BBDC;  // 0x710199BBDC
extern u32 g_710199BBE0;  // 0x710199BBE0
extern u32 g_710199BBE4;  // 0x710199BBE4
extern u32 g_710199BBE8;  // 0x710199BBE8
extern u32 g_710199BBEC;  // 0x710199BBEC
extern u32 g_710199BBF0;  // 0x710199BBF0
extern u32 g_710199BBF4;  // 0x710199BBF4
extern bool g_710199BC08;  // 0x710199BC08
void F_71006C1A60(void*) __asm__("Fn_71006C1A60");
void F_71007EEB90(void*) __asm__("Fn_71007EEB90");

// 0x7101152870
void Init_01152870() {
    g_710199BBBC = 0;
    g_710199BBC0 = 0x54484B41;
    g_710199BBC4 = 0x434F4D50;
    g_710199BBC8 = 0x54454D50;
    g_710199BBCC = 0;
    g_710199BBD0 = 0x41435456;
    g_710199BBD4 = 0x49435456;
    g_710199BBD8 = 0;
    g_710199BBDC = 0x41435456;
    g_710199BBE0 = 0x49435456;
    g_710199BBE4 = 0x5844454C;
    g_710199BBE8 = 0x4C414354;
    g_710199BBEC = 0x54414354;
    g_710199BBF0 = 0x41434D50;
    g_710199BBF4 = 0x49434D50;
    g_710199BBF8 = 0xFFFFFFFFFFFFFFFF;
    g_710199BC00 = 0xFFFFFFFFFFFFFFFF;
    g_710199BC08 = RegisterType(0x26BE03FA, (const void*)&F_71006C1A60,
                                (const void*)&F_71007EEB90);  // hot
}
