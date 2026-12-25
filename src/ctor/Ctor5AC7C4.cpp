// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
// s0/s1: what the caller leaves there (the callee passes them on to its own calls)
f32 Fn_7100252810(u64, void*, void*) __asm__("Fn_7100252810");
Floats2f Fn_Mtx34_598838_MultiplyTransposed(u64, void*) __asm__("_ZNK12Mtx34_59883818MultiplyTransposedERK11Vec3_598838");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
Floats2f Fn_SafeNormalized2D(void*) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
u64 Fn_WithinAngle2D(void*, void*, void*) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

struct Obj5AC7C4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
};

Floats2f Get5AC7C4(Obj5AC7C4* self, u8* a1, u8* a2);

// 0x71005AC7C4
Floats2f Get5AC7C4(Obj5AC7C4* self, u8* a1, u8* a2) {
    alignas(4) u8 loc14[0x6C];
    alignas(8) u8 loc8[0xC];
    u64 v0 = At<u64>(a2, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m124;
    f32 m115;
    u64 m97;
    u64 m126;
    if ((u32)(v5 + 0x1u) == 0) {
        m97 = (u64)(u64)self;  // warm 1
        goto tail2;  // warm 1
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            m97 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            m97 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            m97 = (u64)(u64)self;  // warm 1
            goto tail2;  // warm 1
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xCDF88CA0u) {
            m97 = r0;  // warm 1
            goto tail2;  // warm 1
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        f32 sj1 = JUNK_S(1);
        f32 m80;
        f32 m75;
        u64 m82;
        if ((u32)r1 != 0xCDF88CA0u) {
            m80 = 0.0f;
            m75 = 0.0f;
            m82 = r1;
        } else {
            u64 v13 = self->mUnk08;
            f32 r2 = Fn_7100252810(v6, a1, (u8*)v13 + 0x290);
            f32 sj2 = JUNK_S(1);
            u64 v14 = self->mUnk08;
            f32 r3 = Fn_7100252810(v6, a1, (u8*)v14 + 0x27C);
            u64 xj3_0 = JUNK_X(0);
            u64 v15 = self->mUnk08;
            At<f32>(loc14, 0x14) = r2;
            At<f32>(loc14, 0x18) = r3;
            u32 v16 = (u32)At<u8>((void*)v15, 0x340);
            f32 m41;
            f32 m40;
            u64 m42;
            if (v16 == 0) {
                m41 = r3;
                m40 = r2;
                m42 = xj3_0;
            } else {
                f32 v17 = self->mUnk30;
                f32 v18 = self->mUnk34;
                f32 t9 = v18 * v18;
                f32 v19 = At<f32>(G_71013BE600, 0);
                f32 t10 = __builtin_elementwise_fma(v17, v17, t9);
                f32 m32;
                f32 m31;
                u64 m33;
                if (t10 > v19) {
                    u64 v20 = At<u64>(a2, 0x0);  // warm 1
                    u64 v21 = At<u64>((void*)v20, 0x120);  // warm 1
                    f32 r4 = ((f32 (*)(void*, f32, f32, f32))v21)(a2, t10, v19, t9);  // warm 1
                    u64 xj4_0 = JUNK_X(0);  // warm 1
                    u64 v22 = self->mUnk08;  // warm 1
                    f32 v23 = At<f32>((void*)v22, 0x324);  // warm 1
                    f32 m23;  // warm 1
                    f32 m22;  // warm 1
                    u64 m24;  // warm 1
                    if (!(r4 <= v23)) {  // warm 1
                        m23 = r3;  // warm 1
                        m22 = r2;  // warm 1
                        m24 = xj4_0;  // warm 1
                    } else {
                        f32 v24 = At<f32>((void*)v22, 0x320);  // warm 1
                        f32 v25 = At<f32>(G_71013BEF24, 0);  // warm 1
                        f32 t11 = v24 * v25;  // warm 1
                        At<f32>(loc14, 0x0) = t11;  // warm 1
                        u64 r5 = Fn_WithinAngle2D((u8*)self + 0x30, (loc14 + 0x14), (loc14 + 0x0));  // warm 1
                        f32 m17;  // warm 1
                        f32 m16;  // warm 1
                        if ((((u32)r5 >> 0) & 1) != 0) {  // warm 1
                            At<u64>(loc14, 0x14) = 0x0;  // warm 1
                            m17 = 0.0f;  // warm 1
                            m16 = 0.0f;  // warm 1
                        } else {
                            f32 v26 = At<f32>(loc14, 0x14);  // warm 1
                            f32 v27 = At<f32>(loc14, 0x18);  // warm 1
                            m17 = v27;  // warm 1
                            m16 = v26;  // warm 1
                        }
                        m23 = m17;  // warm 1
                        m22 = m16;  // warm 1
                        m24 = r5;  // warm 1
                    }
                    m32 = m23;  // warm 1
                    m31 = m22;  // warm 1
                    m33 = m24;  // warm 1
                } else {
                    m32 = r3;
                    m31 = r2;
                    m33 = xj3_0;
                }
                m41 = m32;
                m40 = m31;
                m42 = m33;
            }
            f32 t12 = m41 * m41;
            f32 t13 = __builtin_elementwise_fma(m40, m40, t12);
            f32 m51;
            f32 m50;
            u64 m52;
            if (t13 > 1.0f) {
                Floats2f r6 = Fn_SafeNormalized2D((loc14 + 0x14));  // warm 1
                u64 xj6_0 = JUNK_X(0);  // warm 1
                At<f32>(loc14, 0x14) = r6.f0;  // warm 1
                At<f32>(loc14, 0x18) = r6.f1;  // warm 1
                m51 = r6.f1;  // warm 1
                m50 = r6.f0;  // warm 1
                m52 = xj6_0;  // warm 1
            } else {
                m51 = m41;
                m50 = m40;
                m52 = m42;
            }
            u64 v28 = self->mUnk08;
            u32 v29 = (u32)At<u8>((void*)v28, 0x33D);
            f32 m69;
            f32 m70;
            u64 m71;
            if (v29 != 0) {
                f32 t14 = m51 * m51;  // warm 1
                f32 t15 = __builtin_elementwise_fma(m50, m50, t14);  // warm 1
                f32 v30 = At<f32>(G_71013BE600, 0);  // warm 1
                f32 m59;  // warm 1
                f32 m60;  // warm 1
                u64 m61;  // warm 1
                if (!(t15 > v30)) {  // warm 1
                    m59 = m50;  // warm 1
                    m60 = m51;  // warm 1
                    m61 = m52;  // warm 1
                } else {
                    u64 t16 = (u64)(a1) + 0x6F0298ull;  // warm 1
                    u64 v31 = At<u64>((void*)t16, 0x0);  // warm 1
                    u64 v32 = At<u64>((void*)v31, 0x8);  // warm 1
                    u32 v33 = At<u32>((void*)v32, 0x8);  // warm 1
                    u64 t17 = (u64)((u64)v33 & 0x1FFFFull);  // warm 1
                    u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];  // warm 1
                    u64 v34 = At<u64>((void*)t19, 0x0);  // warm 1
                    u64 v35 = At<u64>((void*)v34, 0x38);  // warm 1
                    f32 v36 = At<f32>((void*)v35, 0x0);  // warm 1
                    At<u32>(loc14, 0x4) = 0x0;  // warm 1
                    At<f32>(loc14, 0x0) = v36;  // warm 1
                    f32 v37 = At<f32>((void*)v35, 0x20);  // warm 1
                    At<f32>(loc14, 0x8) = v37;  // warm 1
                    Fn_NormalizeInPlace66BAEC((loc14 + 0x0));  // warm 1
                    f32 v38 = At<f32>(loc14, 0x0);  // warm 1
                    f32 v39 = At<f32>(loc14, 0x4);  // warm 1
                    f32 v40 = At<f32>(loc14, 0x8);  // warm 1
                    f32 t20 = m50 * v39;  // warm 1
                    f32 v41 = At<f32>((void*)v35, 0x4);  // warm 1
                    f32 v42 = At<f32>((void*)v35, 0x14);  // warm 1
                    f32 v43 = At<f32>((void*)v35, 0x24);  // warm 1
                    f32 t21 = m50 * v38;  // warm 1
                    f32 t22 = m50 * v40;  // warm 1
                    f32 t23 = m51 * v41;  // warm 1
                    f32 t24 = m51 * v42;  // warm 1
                    f32 t25 = m51 * v43;  // warm 1
                    u64 v44 = At<u64>(a2, 0x20);  // warm 1
                    f32 t26 = t21 + t23;  // warm 1
                    f32 t27 = t20 + t24;  // warm 1
                    f32 t28 = t22 + t25;  // warm 1
                    u64 v45 = At<u64>((void*)v44, 0x38);  // warm 1
                    At<f32>(loc8, 0x0) = t26;  // warm 1
                    At<f32>(loc8, 0x4) = t27;  // warm 1
                    At<f32>(loc8, 0x8) = t28;  // warm 1
                    Floats2f r8 = Fn_Mtx34_598838_MultiplyTransposed(v45, (loc8 + 0x0));  // warm 1
                    u64 xj8_0 = JUNK_X(0);  // warm 1
                    m59 = r8.f0;  // warm 1
                    m60 = r8.f1;  // warm 1
                    m61 = xj8_0;  // warm 1
                }
                m69 = m59;  // warm 1
                m70 = m60;  // warm 1
                m71 = m61;  // warm 1
            } else {
                m69 = m50;
                m70 = m51;
                m71 = m52;
            }
            f32 t29 = -1.0f - m69;
            f32 t30 = (t29 >= 0.0f) ? -1.0f : m69;
            f32 t31 = t30 + -1.0f;
            f32 t32 = -1.0f - m70;
            f32 t33 = (t31 >= 0.0f) ? 1.0f : t30;
            f32 t34 = (t32 >= 0.0f) ? -1.0f : m70;
            f32 t35 = t34 + -1.0f;
            f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
            m80 = t36;
            m75 = t33;
            m82 = m71;
        }
        m124 = m80;
        m115 = m75;
        m126 = m82;
        goto tail4;
    }
    tail2:;
    {
        m124 = 0.0f;
        m115 = 0.0f;
        m126 = m97;
    }
    tail4:;
    return Floats2f{m115, m124};
}
