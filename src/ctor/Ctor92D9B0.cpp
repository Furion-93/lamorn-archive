// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
f32 Fn_710092DBB0(f32, f32) __asm__("Fn_710092DBB0");
Floats2f Fn_CopyRotation92DB64(void*, void*) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
u64 Fn_RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");

struct Obj92D9B0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_710092D9B0(Obj92D9B0* self, u8* a1, u8* a2) __asm__("Fn_710092D9B0");

// 0x710092D9B0
u64 Fn_710092D9B0(Obj92D9B0* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[0x4];
    u64 v0 = self->mUnk10;
    u32 v1 = (u32)At<u8>((void*)v0, 0x1E);
    u64 m22;
    void* m21;
    void* m20;
    u64 m18;
    if (v1 == 0) {
        m22 = v0;
        m21 = a1;
        m20 = a2;
        m18 = (u64)(u64)self;
    } else {
        Floats2f r0 = Fn_CopyRotation92DB64((u8*)a2 + 0x48, (u8*)a1 + 0x48);
        u64 xj0_0 = JUNK_X(0);
        u64 v2 = self->mUnk10;
        u32 v3 = (u32)At<u8>((void*)v2, 0x1F);
        u64 m13;
        u64 m11;
        if (v3 != 0) {
            f32 v4 = At<f32>(a2, 0x60);
            f32 t0 = __builtin_fabsf(v4);
            f32 r1 = Fn_710092DBB0(t0, r0.f1);
            u64 xj1_0 = JUNK_X(0);
            u64 v5 = self->mUnk10;
            f32 t1 = -(r1);
            f32 t2 = (v4 >= 0.0f) ? t1 : r1;
            f32 v6 = G_71013BEF24;
            f32 v7 = At<f32>((void*)v5, 0x14);
            f32 v8 = At<f32>((void*)v5, 0x18);
            f32 t3 = v7 * v6;
            f32 t4 = v8 * v6;
            f32 t5 = t3 - t2;
            f32 t6 = (t5 >= 0.0f) ? t3 : t2;
            f32 t7 = t6 - t4;
            f32 v9 = G_71013BEEAC;
            f32 t8 = (t7 >= 0.0f) ? t4 : t6;
            f32 t9 = __builtin_fabsf(t8 - t2);
            u64 m6;
            u64 m4;
            if (t9 < v9) {
                m6 = v5;
                m4 = xj1_0;
            } else {
                f32 t10 = t8 - t2;
                At<f32>(locC, 0x0) = t10;
                u64 r2 = Fn_RotateX75EF6C((u8*)a2 + 0x48, (locC + 0x0));
                u64 v10 = self->mUnk10;
                m6 = v10;
                m4 = r2;
            }
            m13 = m6;
            m11 = m4;
        } else {
            m13 = v2;
            m11 = xj0_0;
        }
        m22 = m13;
        m21 = a1;
        m20 = a2;
        m18 = m11;
    }
    u32 v11 = (u32)At<u8>((void*)m22, 0x1C);
    u64 m37;
    u64 m35;
    if (v11 == 0) {
        m37 = m22;
        m35 = m18;
    } else {
        f32 v12 = At<f32>((void*)m21, 0x54);
        f32 v13 = At<f32>((void*)m21, 0x64);
        f32 v14 = At<f32>((void*)m21, 0x74);
        At<f32>((void*)m20, 0x54) = v12;
        At<f32>((void*)m20, 0x64) = v13;
        At<f32>((void*)m20, 0x74) = v14;
        u64 v15 = self->mUnk10;
        u32 v16 = (u32)At<u8>((void*)v15, 0x1D);
        f32 m28;
        f32 m23;
        f32 m27;
        f32 m24;
        f32 m26;
        f32 m25;
        u64 m29;
        if (v16 != 0) {
            Floats3f r3 = Fn_RotateVector((u8*)m20 + 0x48, (u8*)v15 + 0x8);
            u64 xj3_0 = JUNK_X(0);
            f32 v17 = At<f32>((void*)m20, 0x54);
            f32 v18 = At<f32>((void*)m20, 0x64);
            f32 v19 = At<f32>((void*)m20, 0x74);
            m28 = v17;
            m23 = r3.f0;
            m27 = v18;
            m24 = r3.f1;
            m26 = v19;
            m25 = r3.f2;
            m29 = xj3_0;
        } else {
            f32 v20 = At<f32>((void*)v15, 0x8);
            f32 v21 = At<f32>((void*)v15, 0xC);
            f32 v22 = At<f32>((void*)v15, 0x10);
            m28 = v12;
            m23 = v20;
            m27 = v13;
            m24 = v21;
            m26 = v14;
            m25 = v22;
            m29 = m18;
        }
        f32 t11 = m28 + m23;
        At<f32>((void*)m20, 0x54) = t11;
        f32 t12 = m27 + m24;
        At<f32>((void*)m20, 0x64) = t12;
        f32 t13 = m26 + m25;
        At<f32>((void*)m20, 0x74) = t13;
        u64 v23 = self->mUnk10;
        m37 = v23;
        m35 = m29;
    }
    u32 v24 = (u32)At<u8>((void*)m37, 0x20);
    u64 m38;
    if (v24 == 0) {
        m38 = m37;
    } else {
        u32 v25 = At<u32>((void*)m21, 0x78);
        At<u32>((void*)m20, 0x78) = v25;
        u64 v26 = self->mUnk10;
        m38 = v26;
    }
    u32 v27 = (u32)At<u8>((void*)m38, 0x21);
    if (!(v27 == 0)) {
        if (!((u64)(u64)m20 == (u64)(u64)m21)) {
            u32 v28 = (u32)At<u8>((void*)m21, 0x34);
            if (v28 != 0) {
                u32 v29 = At<u32>((void*)m21, 0x30);
                u64 v30 = At<u64>((void*)m21, 0x28);
                At<u64>((void*)m20, 0x28) = v30;
                u32 v31 = (u32)At<u8>((void*)m20, 0x34);
                At<u32>((void*)m20, 0x30) = v29;
                if (!(v31 != 0)) {
                    At<u8>((void*)m20, 0x34) = 0x1;
                }
            } else {
                At<u8>((void*)m20, 0x34) = (u8)v28;
            }
        }
    }
    u64 v32 = self->mUnk10;
    u32 v33 = (u32)At<u8>((void*)v32, 0x22);
    if (!(v33 == 0)) {
        f32 v34 = At<f32>((void*)m21, 0x80);
        At<f32>((void*)m20, 0x80) = v34;
        f32 v35 = At<f32>((void*)m21, 0x7C);
        At<f32>((void*)m20, 0x7C) = v35;
    }
    return m35;
}
