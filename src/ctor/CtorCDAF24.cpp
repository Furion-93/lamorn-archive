// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE6A4 __asm__("g_71013BE6A4");
u64 Fn_7100191968(u64, u64, u32, u64, u32, f32) __asm__("Fn_7100191968");
void Fn_71001ED608(u64, u64, void*, f32, f32) __asm__("Fn_71001ED608");

struct ObjCDAF24 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x118];
    u32 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    u8 mPad148[0xAC];
    u8 mUnk1F4;  // 0x1F4
    u8 mPad1F5[0x13];
    u32 mUnk208;  // 0x208
};

u64 Fn_7100CDAF24(ObjCDAF24* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100CDAF24");

// 0x7100CDAF24
u64 Fn_7100CDAF24(ObjCDAF24* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk140;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m31 = 0x0;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m23;
        if (v1 == 0) {
            m23 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m15;
            if (v2 != v0) {
                m15 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m7;
                if (t3 != 0x2u) {
                    m7 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0xBCA078F7u) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    m7 = m0;
                }
                m15 = m7;
            }
            m23 = m15;
        }
        m31 = m23;
    }
    if ((u32)a2 != 0x1u) {
        if (!((u32)a2 != 0x2u)) {
            self->mUnk208 = 0x0;
        }
    } else {
        u32 v6 = (u32)self->mUnk1F4;
        if (!(v6 == 0)) {
            u32 v7 = self->mUnk144;
            u64 t4 = (u64)((u64)v7 & 0x1FFFFull);
            u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);
            u64 t6 = (u64)((u8*)t5) + 0x570160ull;
            u64 v8 = At<u64>((void*)t6, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x10);
            ((void (*)(u64))v10)(v8);
            u32 v11 = At<u32>((void*)v8, 0xD8);
            if (v11 != 0x5u) {
                u64 v12 = At<u64>((void*)m31, 0x2E8);
                u64 v13 = At<u64>((void*)v12, 0x0);
                Fn_71001ED608(v13, a1, (u8*)self + 0x1E8, f0, f0);
            } else {
                u64 v14 = self->mUnk20;
                u64 v15 = At<u64>((void*)v14, 0x38);
                f32 v16 = At<f32>((void*)v15, 0x14);
                f32 v17 = G_71013BE6A4;
                f32 t7 = __builtin_fabsf(v16);
                if (!(t7 <= v17)) {
                    u64 v18 = At<u64>((void*)m31, 0x2E8);
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    Fn_71001ED608(v19, a1, (u8*)self + 0x1E8, f0, f0);
                }
            }
        }
    }
    u64 v20 = At<u64>((void*)m31, 0x2E8);
    u64 v21 = At<u64>((void*)v20, 0x0);
    return Fn_7100191968(v21, a1, (u64)(u32)a2, a3, 0xFFFFFFFF, f0);
}
