// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A28FD4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A28FE8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A28FFC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101A2AC34 {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern u64a4 g_7101A28FCC;  // 0x7101A28FCC
extern Obj_7101A28FD4 g_7101A28FD4;  // 0x7101A28FD4
extern Obj_7101A28FE8 g_7101A28FE8;  // 0x7101A28FE8
extern Obj_7101A28FFC g_7101A28FFC;  // 0x7101A28FFC
extern Obj_7101A2AC34 g_7101A2AC34;  // 0x7101A2AC34
extern u32 g_7101A28F90;  // 0x7101A28F90
extern u32 g_7101A28F94;  // 0x7101A28F94
extern u32 g_7101A28F98;  // 0x7101A28F98
extern u32 g_7101A28F9C;  // 0x7101A28F9C
extern u32 g_7101A28FA0;  // 0x7101A28FA0
extern u32 g_7101A28FA4;  // 0x7101A28FA4
extern u32 g_7101A28FA8;  // 0x7101A28FA8
extern u32 g_7101A28FAC;  // 0x7101A28FAC
extern u32 g_7101A28FB0;  // 0x7101A28FB0
extern u32 g_7101A28FB4;  // 0x7101A28FB4
extern u32 g_7101A28FB8;  // 0x7101A28FB8
extern u32 g_7101A28FBC;  // 0x7101A28FBC
extern u32 g_7101A28FC0;  // 0x7101A28FC0
extern u32 g_7101A28FC4;  // 0x7101A28FC4
extern u32 g_7101A28FC8;  // 0x7101A28FC8
extern u32 g_7101A29010;  // 0x7101A29010
extern u32 g_7101A2AC4C;  // 0x7101A2AC4C
extern u32 g_7101A2AC50;  // 0x7101A2AC50
extern u32 g_7101A2AC54;  // 0x7101A2AC54
extern u32 g_7101A2AC58;  // 0x7101A2AC58
extern u32 g_7101A2AC5C;  // 0x7101A2AC5C
extern f32 g_7101A2AC60;  // 0x7101A2AC60
extern u32 g_7101A2AC64;  // 0x7101A2AC64
extern u32 g_7101A2AC68;  // 0x7101A2AC68
extern u32 g_7101A2AC6C;  // 0x7101A2AC6C
extern u32 g_7101A2AC70;  // 0x7101A2AC70
extern u32 g_7101A2AC74;  // 0x7101A2AC74
extern u32 g_7101A2AC78;  // 0x7101A2AC78
extern u32 g_7101A2AC7C;  // 0x7101A2AC7C
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern const u8 g_71013CB294[];  // 0x71013CB294
void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_012642D0() {  // 0x71012642D0
    g_7101A28F90 = 0;
    g_7101A28F94 = 0x54484B41;
    g_7101A28F98 = 0x434F4D50;
    g_7101A28F9C = 0x54454D50;
    g_7101A28FA0 = 0;
    g_7101A28FA4 = 0x41435456;
    g_7101A28FA8 = 0x49435456;
    g_7101A28FAC = 0;
    g_7101A28FB0 = 0x41435456;
    g_7101A28FB4 = 0x49435456;
    g_7101A28FB8 = 0x5844454C;
    g_7101A28FBC = 0x4C414354;
    g_7101A28FC0 = 0x54414354;
    g_7101A28FC4 = 0x41434D50;
    g_7101A28FC8 = 0x49434D50;
    g_7101A28FCC = 0xFFFFFFFFFFFFFFFF;
    g_7101A28FD4.f_0 = 0xF1735348;
    g_7101A28FD4.f_4 = 0;
    g_7101A28FD4.f_C = 0;
    g_7101A28FE8.f_0 = 0x8E3F9FA5;
    g_7101A28FE8.f_4 = 0;
    g_7101A28FE8.f_C = 0;
    g_7101A28FFC.f_C = 0;
    g_7101A28FFC.f_0 = 0x12D934F4;
    g_7101A29010 = 0;
    g_7101A28FFC.f_4 = 0;
    __builtin_memcpy(&g_7101A2AC34, g_71013CB294, 20);
    g_7101A2AC34.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_7101A2AC34, &g_71017725E0);
    g_7101A2AC4C = 0xF5FBDA68;
    g_7101A2AC50 = 0x4EE07CF2;
    g_7101A2AC54 = 0x5A0D2B72;
    g_7101A2AC58 = 0xE403281E;
    g_7101A2AC5C = 0xE109E2FC;
    g_7101A2AC60 = -10940861.0f;
    g_7101A2AC64 = 0xE59B489A;
    g_7101A2AC68 = 0x69207C9A;
    g_7101A2AC6C = 0xE805CBB8;
    g_7101A2AC70 = 0x98ECAEE9;
    g_7101A2AC74 = 0xFCA4D111;
    g_7101A2AC78 = 0xDF691895;
    g_7101A2AC7C = 0x954ED938;
}

