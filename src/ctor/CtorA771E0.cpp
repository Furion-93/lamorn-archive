// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100837AD0(u64, u64) __asm__("Fn_7100837AD0");
void Fn_7100A77308(u64, u64, u64) __asm__("Fn_7100A77308");
void Fn_7100A77344(void*, void*) __asm__("Fn_7100A77344");
void Fn_7100A773C4(void*, void*) __asm__("Fn_7100A773C4");
void Fn_7100A77510(u64, u64) __asm__("Fn_7100A77510");

struct ObjA771E0 {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
};

u32 Fn_7100A771E0(ObjA771E0* self, u64 a1, u8* a2, u32 a3) __asm__("Fn_7100A771E0");

// 0x7100A771E0
u32 Fn_7100A771E0(ObjA771E0* self, u64 a1, u8* a2, u32 a3) {
    u32 v0 = At<u32>(a2, 0x7C);
    u64 r0 = Fn_7100837AD0(a1, (u64)v0);
    if (!(r0 == 0)) {
        u32 v1 = (u32)At<u8>(a2, 0x88);
        Fn_7100A77308(r0, a1, (u64)v1);
        u64 v2 = self->mUnkAB0;
        u64 v3 = (u64)(s32)self->mUnkAA8;
        u64 t0 = (u64)&((f32*)(v2))[v3];
        u64 m4;
        if ((u32)v3 == 0) {
            m4 = v2;
        } else {
            u32 v4 = At<u32>(a2, 0x7C);
            u64 t1 = (u64)(v3 << 2);
            u64 v5 = self->mUnkAA0;
            u64 m2;
            u64 l0 = t1;
            u64 l1 = v2;
            for (;;) {
                u64 v6 = (u64)(s32)At<u32>((void*)l1, 0x0);
                u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x8Cu);
                u32 v7 = At<u32>((void*)t2, 0x7C);
                if (v7 == v4) {
                    m2 = l1;
                    break;
                } else {
                    u64 t3 = (u64)(l0 - 0x4ull);
                    if (l0 != 0x4ull) {
                        u64 nl0 = t3;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = t0;
                        break;
                    }
                }
            }
            m4 = m2;
        }
        if ((((u32)a3 >> 0) & 1) == 0) {
            if (m4 == t0) {
                Fn_7100A77344(self, a2);
            } else {
                Fn_7100A773C4(self, a2);
            }
        } else {
            if (m4 != t0) {
                u64 v8 = (u64)(s32)At<u32>((void*)m4, 0x0);
                u64 v9 = self->mUnkAA0;
                u64 t4 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x8Cu);
                u32 v10 = At<u32>(a2, 0x74);
                f32 v11 = At<f32>(a2, 0x60);
                u32 t5 = (u32)(v10 & 0x2u);
                At<u64>((void*)t4, 0x64) = 0x3F80000000000000;
                u32 v12 = At<u32>((void*)t4, 0x74);
                At<f32>((void*)t4, 0x60) = v11;
                At<u8>((void*)t4, 0x88) = 0x0;
                u32 t6 = (u32)(v12 & 0xFFFFFFFCu);
                u32 t7 = (u32)(t6 | t5);
                At<u32>((void*)t4, 0x74) = t7;
            } else {
                Fn_7100A77344(self, a2);
            }
        }
        u64 v13 = self->mUnkAB0;
        u64 v14 = (u64)(s32)self->mUnkAA8;
        u64 t8 = (u64)&((f32*)(v13))[v14];
        Fn_7100A77510(v13, t8);
    }
    u32 t9 = (u32)((r0 != 0x0ull) ? 1 : 0);
    return t9;
}
