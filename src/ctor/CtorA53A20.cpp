// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_Init8FCD44(void*, u64, void*) __asm__("_Z10Init8FCD44P9Obj8FCD44mPh");

struct ObjA53A20 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

void Fn_7100A53A20(ObjA53A20* self, u64 a1) __asm__("Fn_7100A53A20");

// 0x7100A53A20
void Fn_7100A53A20(ObjA53A20* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnkAA8;
    if (!((u32)v0 == 0)) {
        u64 t0 = (u64)(v0 << 2);  // cold
        u64 t1 = (u64)(t0 + 0xFull);  // cold
        u64 t2 = (u64)(t1 & 0xFFFFFFFFFFFFFFF0ull);  // cold
        u8* vla0 = (u8*)__builtin_alloca(t2);  // cold
        Pair2 p0 = Fn_Init8FCD44(self, a1, vla0);  // cold
        u64 r0 = p0.x;  // cold
        u64 y0 = p0.y;  // cold
        if (!(y0 == 0)) {  // cold
            u64 t3 = (u64)(y0 << 2);
            u8* l0 = (u8*)r0;
            u8* e1 = (u8*)((u64)(l0 + (t3)));
            for (;;) {
                u64 v1 = (u64)(s32)At<u32>(l0, 0x0);
                u64 v2 = self->mUnkAB0;
                u64 t4 = (u64)((u8*)v2) + (v1 << 2);
                u64 v3 = (u64)(s32)At<u32>((void*)t4, 0x0);
                u64 v4 = self->mUnkAA0;
                u64 t5 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);
                u32 v5 = At<u32>((void*)t5, 0x28);
                if (v5 != 0x1344B4AAu) {
                    u64 t6 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x8Cu);  // cold
                    u32 v6 = At<u32>((void*)t6, 0x70);  // cold
                    u32 t7 = (u32)(v6 | 0x2u);  // cold
                    At<u32>((void*)t6, 0x70) = t7;  // cold
                }
                u8* nl0 = l0 + 0x4;
                if (nl0 != e1) {
                    l0 = nl0;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
