// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882BB0[] __asm__("g_7101882BB0");
void Fn_710064D1E0() __asm__("Fn_710064D1E0");

struct Obj644198 {
    u8 mData[1];
};

u64 Fn_7100644198(Obj644198* self, u8* a1) __asm__("Fn_7100644198");

// 0x7100644198
u64 Fn_7100644198(Obj644198* self, u8* a1) {
    u64 v0 = At<u64>(G_7101882BB0, 0x8);
    u64 t0 = (u64)((u64)(u64)self - v0);
    u64 t1 = (u64)((s64)t0 >> 3);
    u32 v1 = At<u32>(G_7101882BB0, 0);
    u32 v2 = At<u32>(G_7101882BB0, 0x4);
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)((u32)t2 + 0x1u);
    if (t3 > v2) {
        Fn_710064D1E0();  // cold
    }
    u64 t4 = (u64)(~t1);
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 l0 = t2;
        for (;;) {
            u64 v3 = At<u64>(G_7101882BB0, 0x8);
            u64 t5 = (u64)&((u64*)(v3))[l0];
            u64 v4 = At<u64>((void*)t5, -0x8);
            At<u64>((void*)t5, 0x0) = v4;
            if (t1 == (u64)(u64)((u8*)l0 - 0x1)) {
                break;
            } else {
                l0 = (u64)(u64)(u8*)l0 - 0x1;  // cold
                continue;  // cold
            }
        }
    }
    u64 v5 = At<u64>(G_7101882BB0, 0x8);
    u64 v6 = At<u64>(a1, 0x0);
    u64 t6 = (u64)&((u64*)(v5))[t1];
    At<u64>((void*)t6, 0x0) = v6;
    u32 v7 = At<u32>(G_7101882BB0, 0);
    u32 t7 = (u32)(v7 + 0x1u);
    At<u32>(G_7101882BB0, 0) = t7;
    u64 v8 = At<u64>(G_7101882BB0, 0x8);
    u64 t8 = (u64)&((u64*)(v8))[t1];
    return t8;
}
