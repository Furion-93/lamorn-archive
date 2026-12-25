// Static initializer: constant tables and ids of one translation unit.
// Layout and order follow the original (tools/gen_init.py).
#include "types.h"
#include "util/Opaque.h"

struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875B08 {
    u32 f_0;
    u8 pad_4[4];
    const void* f_8;
    const void* f_10;
    u64 f_18;
    u64 f_20;
    u32 f_28;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875B38 {
    u32 f_0;
    u8 pad_4[4];
    const void* f_8;
    const void* f_10;
    u64 f_18;
    u64 f_20;
    u32 f_28;
};
struct [[gnu::packed, gnu::aligned(4)]] Obj_7101875B68 {
    u32 f_0;
    u8 pad_4[4];
    const void* f_8;
    const void* f_10;
    u64 f_18;
    u64 f_20;
    u32 f_28;
};

extern Obj_7101875B08 g_7101875B08;  // 0x7101875B08
extern Obj_7101875B38 g_7101875B38;  // 0x7101875B38
extern Obj_7101875B68 g_7101875B68;  // 0x7101875B68
s32 RegisterExitHandler(void (*func)(void*), void* arg, void* owner) __asm__("Fn_7100015B50");
extern u8 g_71013CF1D8;  // 0x71013CF1D8
void F_7100E533AC(void*) __asm__("Fn_7100E533AC");
extern u8 g_71017725E0;  // 0x71017725E0

void Init_00E532C0() {  // 0x7100E532C0
    const void* k0 = Opaque<const void*>(&g_71013CF1D8);
    g_7101875B08.f_8 = k0;
    g_7101875B08.f_10 = "CRotationConstEval";
    u32 k1 = Opaque<u32>(0x10000);
    g_7101875B08.f_0 = k1;
    g_7101875B08.f_18 = 0;
    u64 k2 = Opaque<u64>(0x12);
    g_7101875B08.f_20 = k2;
    g_7101875B08.f_28 = 0x1B03C2B1;
    RegisterExitHandler(F_7100E533AC, &g_7101875B08, &g_71017725E0);
    g_7101875B38.f_0 = k1;
    g_7101875B38.f_8 = k0;
    g_7101875B38.f_10 = "CRotationRefEval";
    g_7101875B38.f_28 = 0x4D569577;
    g_7101875B38.f_18 = 0;
    g_7101875B38.f_20 = 0x10;
    RegisterExitHandler(F_7100E533AC, &g_7101875B38, &g_71017725E0);
    g_7101875B68.f_0 = 0x10003;
    g_7101875B68.f_8 = k0;
    g_7101875B68.f_10 = "CRotationEulerEval";
    g_7101875B68.f_18 = 0;
    g_7101875B68.f_20 = k2;
    g_7101875B68.f_28 = 0xDC6FED63;
    RegisterExitHandler(F_7100E533AC, &g_7101875B68, &g_71017725E0);
}

