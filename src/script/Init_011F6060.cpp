// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"

typedef u64 u64a4 [[gnu::aligned(4)]];

struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D3DC4 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D3DD8 {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D3DEC {
    u32 f_0;
    u64 f_4;
    u64 f_C;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_71019D5A2C {
    u64 f_0;
    u64 f_8;
    u32 f_10;
    u32 f_14;
};

extern Obj_71019D3DC4 g_71019D3DC4;  // 0x71019D3DC4
extern Obj_71019D3DD8 g_71019D3DD8;  // 0x71019D3DD8
extern Obj_71019D3DEC g_71019D3DEC;  // 0x71019D3DEC
extern u64a4 g_71019D3E00;  // 0x71019D3E00
extern Obj_71019D5A2C g_71019D5A2C;  // 0x71019D5A2C
extern u32 g_71019D3D88;  // 0x71019D3D88
extern u32 g_71019D3D8C;  // 0x71019D3D8C
extern u32 g_71019D3D90;  // 0x71019D3D90
extern u32 g_71019D3D94;  // 0x71019D3D94
extern u32 g_71019D3D98;  // 0x71019D3D98
extern u32 g_71019D3D9C;  // 0x71019D3D9C
extern u32 g_71019D3DA0;  // 0x71019D3DA0
extern u32 g_71019D3DA4;  // 0x71019D3DA4
extern u32 g_71019D3DA8;  // 0x71019D3DA8
extern u32 g_71019D3DAC;  // 0x71019D3DAC
extern u32 g_71019D3DB0;  // 0x71019D3DB0
extern u32 g_71019D3DB4;  // 0x71019D3DB4
extern u32 g_71019D3DB8;  // 0x71019D3DB8
extern u32 g_71019D3DBC;  // 0x71019D3DBC
extern u32 g_71019D3DC0;  // 0x71019D3DC0
extern u32 g_71019D3E08;  // 0x71019D3E08
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
const void* F_71001CFE90() __asm__("Fn_71001CFE90");
ENGINE_API void F_71009FC994(void*) __asm__("Fn_71009FC994");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_011F6060() {  // 0x71011F6060
    g_71019D3D88 = 0;
    g_71019D3D8C = 0x54484B41;
    g_71019D3D90 = 0x434F4D50;
    g_71019D3D94 = 0x54454D50;
    g_71019D3D98 = 0;
    g_71019D3D9C = 0x41435456;
    g_71019D3DA0 = 0x49435456;
    g_71019D3DA4 = 0;
    g_71019D3DA8 = 0x41435456;
    g_71019D3DAC = 0x49435456;
    g_71019D3DB0 = 0x5844454C;
    g_71019D3DB4 = 0x4C414354;
    g_71019D3DB8 = 0x54414354;
    g_71019D3DBC = 0x41434D50;
    g_71019D3DC0 = 0x49434D50;
    g_71019D3DC4.f_0 = 0xF1735348;
    g_71019D3DC4.f_4 = 0;
    g_71019D3DC4.f_C = 0;
    g_71019D3DD8.f_0 = 0x8E3F9FA5;
    g_71019D3DD8.f_4 = 0;
    g_71019D3DD8.f_C = 0;
    g_71019D3DEC.f_0 = 0x12D934F4;
    g_71019D3DEC.f_4 = 0;
    g_71019D3DEC.f_C = 0;
    g_71019D3E00 = 0xFFFFFFFFFFFFFFFF;
    g_71019D3E08 = 0;
    const u8* r_71001CFE90 = (const u8*)F_71001CFE90();
    __builtin_memcpy(&g_71019D5A2C, r_71001CFE90, 20);
    g_71019D5A2C.f_14 = 0;
    RegisterExitHandler(F_71009FC994, &g_71019D5A2C, &g_71017725E0);
}

