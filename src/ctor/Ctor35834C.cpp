// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100358504(void*, u64, void*, void*, f32, f32, f32, f32, f32) __asm__("Fn_7100358504");
Floats4f Fn_7100358BC0(void*, void*, f32, f32) __asm__("Fn_7100358BC0");
f32 Fn_7100358E38(void*, u64, void*) __asm__("Fn_7100358E38");
Floats3f Fn_71003590E0(void*, void*, u32, f32, f32, f32) __asm__("Fn_71003590E0");
Floats3f Fn_7100359B40(u64, void*, u64, f32, f32, f32) __asm__("Fn_7100359B40");
Floats3f Fn_7100359C98(u64, void*, f32) __asm__("Fn_7100359C98");

struct Obj35834C {
    u8 mPad0[0xEF8];
    u32 mUnkEF8;  // 0xEF8
};

Floats3f Fn_710035834C(f32 f0, f32 f1, f32 f2, Obj35834C* self, u64 a1, u8* a2, u8* a3, u32 a4) __asm__("Fn_710035834C");

// 0x710035834C
Floats3f Fn_710035834C(f32 f0, f32 f1, f32 f2, Obj35834C* self, u64 a1, u8* a2, u8* a3, u32 a4) {
    alignas(8) u8 loc18[0x28];
    alignas(8) u8 loc8[0x10];
    u64 v0 = At<u64>(a2, 0x0);
    At<u64>(loc8, 0x0) = v0;
    u32 v1 = At<u32>(a2, 0x8);
    At<u32>(loc8, 0x8) = v1;
    u64 t0 = (u64)((u64)(u64)self + 0x1420ull);
    u32 v2 = (u32)At<u8>((void*)t0, 0xA0);
    if (v2 != 0) {
        f32 v3 = At<f32>(a2, 0x0);
        f32 v4 = At<f32>(a2, 0x4);
        f32 v5 = At<f32>(a2, 0x8);
        u64 t1 = (u64)((u64)(u64)self + 0x106Cull);
        Floats3f r0 = Fn_7100359B40(t0, a3, t1, v3, v4, v5);
        At<f32>(loc8, 0x0) = r0.f0;
        At<f32>(loc8, 0x4) = r0.f1;
        At<f32>(loc8, 0x8) = r0.f2;
    }
    u64 v6 = At<u64>(a3, 0x84);
    At<u64>(loc18, 0x18) = v6;
    u32 v7 = self->mUnkEF8;
    u32 v8 = At<u32>(a3, 0x8C);
    At<u32>(loc18, 0x20) = v8;
    f32 m27;
    f32 m29;
    f32 m30;
    if (v7 != 0x5u) {
        f32 v9 = At<f32>(loc18, 0x18);
        f32 v10 = At<f32>(loc18, 0x1C);
        f32 v11 = At<f32>(loc18, 0x20);
        f32 m20;
        f32 m22;
        f32 m23;
        if (v7 > 0x6u) {
            m20 = v9;
            m22 = v10;
            m23 = v11;
        } else {
            u32 t2 = (u32)(0x1u << (v7 & 31));
            f32 m13;
            f32 m15;
            f32 m16;
            if ((u32)(t2 & 0x5Au) == 0) {
                f32 m6;
                f32 m8;
                f32 m9;
                if ((u32)(t2 & 0x5u) != 0) {
                    Floats3f r1 = Fn_71003590E0((loc8 + 0x0), (loc18 + 0x18), (u64)(u32)a4, f0, f1, f2);
                    m6 = r1.f0;
                    m8 = r1.f1;
                    m9 = r1.f2;
                } else {
                    m6 = v9;
                    m8 = v10;
                    m9 = v11;
                }
                m13 = m6;
                m15 = m8;
                m16 = m9;
            } else {
                At<f32>(loc18, 0xC) = v9;
                At<f32>(loc18, 0x14) = v11;
                At<u32>(loc18, 0x10) = 0x0;
                Floats3f r2 = Fn_71003590E0((loc8 + 0x0), (loc18 + 0xC), (u64)(u32)a4, f0, f1, f2);
                m13 = r2.f0;
                m15 = v10;
                m16 = r2.f2;
            }
            m20 = m13;
            m22 = m15;
            m23 = m16;
        }
        m27 = m20;
        m29 = m22;
        m30 = m23;
    } else {
        Floats3f r3 = Fn_71003590E0((loc8 + 0x0), (loc18 + 0x18), (u64)(u32)a4, f0, f1, f2);
        m27 = r3.f0;
        m29 = r3.f1;
        m30 = r3.f2;
    }
    u32 v12 = (u32)At<u8>((void*)t0, 0xA0);
    At<f32>(loc18, 0x0) = m27;
    At<f32>(loc18, 0x4) = m29;
    At<f32>(loc18, 0x8) = m30;
    if (v12 != 0) {
        Floats3f r4 = Fn_7100359C98(t0, (loc18 + 0x0), f0);
        At<f32>(loc18, 0x0) = r4.f0;
        At<f32>(loc18, 0x4) = r4.f1;
        At<f32>(loc18, 0x8) = r4.f2;
    }
    f32 r5 = Fn_7100358E38(self, a1, (loc18 + 0x0));
    Floats4f r6 = Fn_7100358BC0(self, (loc18 + 0x0), r5, f0);
    Fn_7100358504(self, a1, a3, (loc18 + 0x0), f1, f0, r6.f2, r6.f3, 0.0f);
    f32 v13 = At<f32>(loc18, 0x0);
    f32 v14 = At<f32>(loc18, 0x4);
    f32 v15 = At<f32>(loc18, 0x8);
    return {v13, v14, v15};
}
