// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE59C __asm__("g_71013BE59C");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50");
Floats3f Fn_71004AA2F8(u64, void*, void*) __asm__("Fn_71004AA2F8");
Floats4f Fn_71004AD684(void*, void*, void*, f32) __asm__("Fn_71004AD684");
u64 Fn_710093EF4C(u64) __asm__("Fn_710093EF4C");
u64 Fn_CastEntity4AD63C(u64) __asm__("_Z16CastEntity4AD63CP10EntityBase");
u64 Fn_FindKind7AA90231(u64, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
f32 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj4AD264 {
    u8 mPad0[0x1D0];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x4];
    u64 mUnk1D8;  // 0x1D8
};

Floats3f Init4AD264(Obj4AD264* self, u64 a1, u8* a2);

// 0x71004AD264
Floats3f Init4AD264(Obj4AD264* self, u64 a1, u8* a2) {
    alignas(8) u8 loc28[0x28];
    alignas(4) u8 loc1C[0xC];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    alignas(4) u8 loc0[0x4];
    u32 v0 = At<u32>(a2, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    void* m6;
    if (r0 != 0) {
        u64 v1 = At<u64>((void*)r0, 0x0);  // warm 10
        u64 v2 = At<u64>((void*)v1, 0xC8);  // warm 10
        u64 r1 = ((u64 (*)(u64))v2)(r0);  // warm 10
        m6 = (u8*)r1 + 0x30;  // warm 10
    } else {
        m6 = G_71013BFA7C;
    }
    f32 v3 = At<f32>((void*)m6, 0x0);
    f32 v4 = At<f32>((void*)m6, 0x8);
    f32 v5 = At<f32>(a2, 0x54);
    f32 t0 = v3 + v5;
    f32 v6 = At<f32>(a2, 0x74);
    f32 t1 = v4 + v6;
    Floats3f r2 = Fn_71004AA2F8(a1, self, a2);
    u64 xj2_0 = JUNK_X(0);
    f32 t2 = t0 - r2.f0;
    f32 t3 = t1 - r2.f2;
    At<u32>(loc28, 0x20) = 0x0;
    At<f32>(loc28, 0x1C) = t2;
    At<f32>(loc28, 0x24) = t3;
    void* m13;
    u64 m11;
    if (r0 != 0) {
        u64 v7 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v8 = At<u64>((void*)v7, 0xC8);  // warm 1
        u64 r3 = ((u64 (*)(u64))v8)(r0);  // warm 1
        m13 = (u8*)r3 + 0xE8;  // warm 1
        m11 = r3;  // warm 1
    } else {
        m13 = G_71013BFD50;
        m11 = xj2_0;
    }
    u64 v9 = At<u64>((void*)m13, 0x0);
    At<u64>(loc28, 0x10) = v9;
    u32 v10 = At<u32>((void*)m13, 0x8);
    u64 v11 = (u64)(s32)self->mUnk1D0;
    At<u32>(loc28, 0x18) = v10;
    u64 m43;
    if ((u32)v11 == 0) {
        m43 = m11;
    } else {
        u64 v12 = self->mUnk1D8;
        u64 t4 = (u64)(v11 << 4);
        u64 m33;
        u64 l0 = v12;
        u64 l1 = t4;
        for (;;) {
            u64 v13 = At<u64>((void*)l0, 0x0);
            u32 v14 = At<u32>((void*)v13, 0x8);
            if (v14 == 0xCu) {
                u32 v15 = At<u32>((void*)v13, 0x9C);
                u64 m18;
                if ((u32)(v15 + 0x1u) == 0) {
                    goto tail0;  // warm 2
                }
                {
                    EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v15);
                    if (!ent0) {
                        goto tail0;  // warm 3
                    } else {
                        u64 v16 = (u64)ent0;
                        m18 = v16;
                        goto tail2;
                    }
                }
                tail0:;
                {
                    m18 = 0x0;
                }
                tail2:;
                u64 r4 = Fn_CastEntity4AD63C(m18);
                if (r4 != 0) {
                    u64 r5 = Fn_710093EF4C(r4);  // warm 6
                    if ((((u32)r5 >> 0) & 1) == 0) {  // warm 6
                        m33 = r5;  // warm 6
                        break;
                    } else {
                        void* m28;  // warm 7
                        u64 m26;  // warm 7
                        if (r0 != 0) {  // warm 7
                            u64 v19 = At<u64>((void*)r0, 0x0);  // warm 7
                            u64 v20 = At<u64>((void*)v19, 0xC8);  // warm 7
                            u64 r6 = ((u64 (*)(u64))v20)(r0);  // warm 7
                            m28 = (u8*)r6 + 0x60;  // warm 7
                            m26 = r6;  // warm 7
                        } else {
                            m28 = (loc28 + 0x10);  // warm 8
                            m26 = r5;  // warm 8
                        }
                        u64 v21 = At<u64>((void*)m28, 0x0);  // warm 9
                        u32 v22 = At<u32>((void*)m28, 0x8);  // warm 9
                        At<u32>(loc28, 0x18) = v22;  // warm 9
                        At<u64>(loc28, 0x10) = v21;  // warm 9
                        m33 = m26;  // warm 9
                        break;
                    }
                } else {
                    m33 = r4;
                    break;
                }
            } else {
                u64 t9 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t9;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m33 = m11;
                    break;
                }
            }
        }
        m43 = m33;
    }
    u32 t10 = __builtin_bit_cast(u32, t2);
    u32 v23 = At<u32>(loc28, 0x10);
    At<u32>(loc28, 0x14) = 0x0;
    u64 m57;
    if ((u32)(0x7F800000u & (u32)~v23) == 0) {
        goto tail3;  // warm 10
    }
    {
        u32 v24 = At<u32>(loc28, 0x18);
        if ((u32)(0x7F800000u & (u32)~v24) == 0) {
            goto tail3;  // warm 11
        }
        f32 t11 = __builtin_bit_cast(f32, v23);
        f32 t12 = __builtin_elementwise_fma(t11, t11, 0.0f);
        f32 t13 = __builtin_bit_cast(f32, v24);
        f32 t14 = __builtin_elementwise_fma(t13, t13, t12);
        f32 v25 = G_71013BE960;
        if (!(t14 >= v25)) {
            goto tail3;  // warm 12
        }
        u64 r7 = Fn_NormalizeInPlace66BAEC((loc28 + 0x10));
        m57 = r7;
        goto tail5;
    }
    tail3:;
    {
        f32 t15 = -(t2);
        At<u32>(loc28, 0x14) = 0x80000000;
        At<f32>(loc28, 0x10) = t15;
        f32 t16 = -(t3);
        At<f32>(loc28, 0x18) = t16;
        m57 = m43;
    }
    tail5:;
    f32 m112;
    f32 m113;
    f32 m103;
    u64 m114;
    if ((u32)(0x7F800000u & (u32)~t10) == 0) {
        goto tail6;  // warm 13
    }
    {
        u32 t17 = __builtin_bit_cast(u32, t3);
        u32 t18 = (u32)(t17 & 0x7F800000u);
        if (t18 == 0x7F800000u) {
            goto tail6;  // warm 14
        }
        f32 v26 = G_71013BE960;
        f32 t19 = __builtin_elementwise_fma(t2, t2, 0.0f);
        f32 t20 = __builtin_elementwise_fma(t3, t3, t19);
        if (!(t20 >= v26)) {
            goto tail6;  // warm 15
        }
        u64 r8 = Fn_NormalizeInPlace66BAEC((loc28 + 0x1C));
        f32 v27 = At<f32>(loc28, 0x10);
        f32 v28 = At<f32>(loc28, 0x14);
        f32 v29 = At<f32>(loc28, 0x20);
        f32 v30 = At<f32>(loc28, 0x24);
        f32 t21 = -(v28 * v29);
        f32 v31 = At<f32>(loc28, 0x18);
        f32 v32 = At<f32>(loc28, 0x1C);
        f32 t22 = __builtin_elementwise_fma(-(v32), v27, t21);
        f32 v33 = G_71013BE59C;
        f32 t23 = __builtin_elementwise_fma(-(v30), v31, t22);
        f32 t24 = __builtin_fabsf(t23);
        f32 m93;
        f32 m94;
        f32 m84;
        u64 m95;
        if (t24 >= v33) {
            m93 = v32;
            m94 = v29;
            m84 = v30;
            m95 = r8;
        } else {
            f32 t25 = -(v27);
            f32 t26 = -(v28);
            f32 t27 = -(v31);
            f32 t28 = -1.0f - t23;
            f32 t29 = (t28 >= 0.0f) ? -1.0f : t23;
            f32 t30 = t29 + -1.0f;
            f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
            f32 r9 = Fn_acosf(t31);
            u64 xj9_0 = JUNK_X(0);
            f32 v34 = G_71013BEF24;
            f32 m77;
            f32 m78;
            f32 m72;
            u64 m79;
            if (r9 < v34) {
                m77 = t25;
                m78 = t26;
                m72 = t27;
                m79 = xj9_0;
            } else {
                f32 m63;
                if (r0 == 0) {
                    m63 = 0.0f;
                } else {
                    u64 v35 = At<u64>((void*)r0, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0xC8);
                    u64 r10 = ((u64 (*)(u64, f32))v36)(r0, 0.0f);
                    f32 v37 = At<f32>((void*)r10, 0xF8);
                    f32 t32 = v37 / 20.0f;
                    f32 t33 = 0.0f - t32;
                    f32 t34 = (t33 >= 0.0f) ? 0.0f : t32;
                    f32 t35 = t34 + -1.0f;
                    f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
                    m63 = t36;
                }
                f32 t37 = 1.0f - m63;
                f32 t38 = 0.0f - t37;
                f32 t39 = (t38 >= 0.0f) ? 0.0f : t37;
                f32 t40 = t39 + -1.0f;
                f32 t41 = t39 * 60.0f;
                f32 t42 = (t40 >= 0.0f) ? 60.0f : t41;
                f32 t43 = r9 / 90.0f;
                f32 t44 = 0.0f - t43;
                f32 t45 = (t44 >= 0.0f) ? 0.0f : t43;
                f32 t46 = t45 + -1.0f;
                f32 t47 = (t46 >= 0.0f) ? 1.0f : t45;
                Fn_NormalizedSafe((loc1C + 0x0), (loc28 + 0x1C));
                At<f32>(loc4, 0x0) = t25;
                At<f32>(loc4, 0x4) = t26;
                At<f32>(loc4, 0x8) = t27;
                f32 r12 = Fn_NormalizedSafe((loc10 + 0x0), (loc4 + 0x0));
                f32 t48 = t47 * t42;
                At<f32>(loc0, 0x0) = t48;
                Floats4f r13 = Fn_71004AD684((loc1C + 0x0), (loc10 + 0x0), (loc0 + 0x0), r12);
                At<f32>(loc28, 0x0) = r13.f0;
                At<f32>(loc28, 0x4) = r13.f1;
                At<f32>(loc28, 0x8) = r13.f2;
                At<f32>(loc28, 0xC) = r13.f3;
                Floats3f r14 = Fn_QuatRotate((loc28 + 0x0), (loc28 + 0x1C));
                u64 xj14_0 = JUNK_X(0);
                m77 = r14.f0;
                m78 = r14.f1;
                m72 = r14.f2;
                m79 = xj14_0;
            }
            m93 = m77;
            m94 = m78;
            m84 = m72;
            m95 = m79;
        }
        m112 = m93;
        m113 = m94;
        m103 = m84;
        m114 = m95;
        goto tail8;
    }
    tail6:;
    {
        f32 v38 = At<f32>(loc28, 0x10);
        f32 v39 = At<f32>(loc28, 0x14);
        f32 t49 = -(v39);
        f32 t50 = -(v38);
        f32 v40 = At<f32>(loc28, 0x18);
        f32 t51 = -(v40);
        m112 = t50;
        m113 = t49;
        m103 = t51;
        m114 = m57;
    }
    tail8:;
    return {m112, m113, m103};
}
