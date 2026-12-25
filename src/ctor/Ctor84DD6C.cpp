// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3B0[] __asm__("g_71013CE3B0");

struct Obj84DD6C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u8 mUnk38;  // 0x38
};

void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) __asm__("Fn_710084DD6C");

// 0x710084DD6C
void Fn_710084DD6C(Obj84DD6C* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnk38;
    if ((t0 == 0xD8u) ? v1 != 0x0u : 0) {
        u64 v2 = self->mUnk20;  // cold
        u64 v3 = At<u64>((void*)v2, 0xF0);  // cold
        u64 v4 = (u64)(s32)At<u32>((void*)v2, 0xE8);  // cold
        u64 m11;  // cold
        if ((u32)v4 == 0) {  // cold
            u64 t1 = (u64)(v3 + (v4 << 2));
            u64 m0;
            if (v3 == t1) {
                m0 = (u64)(u64)(G_71013CE3B0 + 0x10);
            } else {
                u64 v5 = At<u64>((void*)v2, 0xB0);
                u64 t2 = (u64)(v3 - v3);
                u64 t3 = (u64)(v5 + t2);
                m0 = t3;
            }
            m11 = m0;
        } else {  // cold
            u64 t4 = (u64)(v4 << 2);
            u64 m4;
            u64 l0 = v3;
            u64 l1 = t4;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0x89066AB4u) {
                    u64 t5 = (u64)&((f32*)(v3))[v4];  // warm 300
                    if (l0 == t5) {  // warm 300
                        m4 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    } else {  // warm 300
                        u64 v7 = At<u64>((void*)v2, 0xB0);
                        u64 t6 = (u64)(l0 - v3);
                        u64 t7 = (u64)(v7 + t6);
                        m4 = t7;
                        break;
                    }
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)(G_71013CE3B0 + 0x10);
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v8 = At<u32>((void*)m11, 0x0);  // cold
        if (!((u32)(v8 + 0x1u) == 0)) {  // cold
            u64 t9 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t10 = (u64)((Stride<16>*)(u64)a1 + t9);
            u64 t11 = (u64)((u8*)t10) + 0x570160ull;
            u64 v9 = At<u64>((void*)t11, 0x0);
            if (!(v9 == 0)) {
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (!(v10 != v8)) {
                    u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                    u32 t12 = (u32)(v11 & 0x6u);
                    if (!(t12 != 0x2u)) {
                        At<f32>((void*)v9, 0xA8) = f0;
                    }
                }
            }
        }
    }
}
