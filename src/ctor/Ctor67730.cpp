// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEE60 __asm__("g_71013BEE60");
extern u8 G_71017DDBE0[] __asm__("g_71017DDBE0");
extern u8 G_71017DDC08[] __asm__("g_71017DDC08");
f32 Fn_EvaluateCurveRaw(void*, u64, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");

struct Obj67730 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

void Fn_7100067730(Obj67730* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100067730");

// 0x7100067730
void Fn_7100067730(Obj67730* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>((void*)v0, 0x68);
    if (v1 != 0) {
        if (!(v1 != 0x1u)) {
            f32 r0 = Fn_EvaluateCurveRaw((u8*)v0 + 0x38, 0x0, f0);
            u32 v2 = (u32)(s8)At<u8>((void*)v0, 0x62);
            f32 m22;
            if (v2 == 0x1u) {
                f32 v3 = At<f32>((void*)v0, 0x58);
                f32 v4 = At<f32>((void*)v0, 0x5C);
                f32 t0 = v3 - r0;
                f32 t1 = (t0 >= 0.0f) ? v3 : r0;
                f32 t2 = t1 - v4;
                f32 t3 = (t2 >= 0.0f) ? v4 : t1;
                m22 = t3;
            } else {
                f32 m16;  // warm 10
                if (v2 == 0x2u) {  // warm 10
                    f32 v5 = At<f32>((void*)v0, 0x58);  // warm 10
                    f32 v6 = At<f32>((void*)v0, 0x5C);  // warm 10
                    f32 t4 = v6 - v5;  // warm 10
                    f32 m10;  // warm 10
                    if (!(t4 > 0.0f)) {  // warm 10
                        m10 = v5;  // warm 10
                    } else {  // warm 10
                        f32 t5 = v6 + 1.1920928955078125e-07f;  // warm 10
                        f32 m5;  // warm 10
                        if (r0 > t5) {  // warm 10
                            f32 t6 = r0 - v6;  // warm 10
                            f32 t7 = t6 / t4;  // warm 10
                            u32 t8 = (u32)(t7 != t7 ? 0 : t7 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t7 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t7);  // warm 10
                            u32 t9 = (u32)(t8 + 0x1u);  // warm 10
                            f32 t10 = (f32)(s32)t9;  // warm 10
                            f32 t11 = __builtin_elementwise_fma(-(t4), t10, r0);  // warm 10
                            m5 = t11;  // warm 10
                        } else {  // warm 10
                            f32 t12 = v5 + -1.1920928955078125e-07f;  // warm 10
                            f32 m1;  // warm 10
                            if (!(r0 < t12)) {  // warm 10
                                m1 = r0;  // warm 10
                            } else {  // warm 10
                                f32 t13 = r0 - v5;  // warm 10
                                f32 t14 = t13 / t4;  // warm 10
                                u32 t15 = (u32)(t14 != t14 ? 0 : t14 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t14 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t14);  // warm 10
                                u32 t16 = (u32)(((s32)(t15 - 0x0u) < 0) ? -t15 : t15);  // warm 10
                                u32 t17 = (u32)(t16 + 0x1u);  // warm 10
                                f32 t18 = (f32)(s32)t17;  // warm 10
                                f32 t19 = __builtin_elementwise_fma(t4, t18, r0);  // warm 10
                                m1 = t19;  // warm 10
                            }
                            m5 = m1;  // warm 10
                        }
                        m10 = m5;  // warm 10
                    }
                    m16 = m10;  // warm 10
                } else {  // warm 10
                    m16 = r0;  // warm 10
                }
                m22 = m16;  // warm 10
            }
            u64 v7 = (u64)(s32)self->mUnk80;
            if (!((u32)v7 == 0)) {
                u64 v8 = self->mUnk88;
                u64 t20 = (u64)(v8 + (v7 << 2));
                u64 l0 = v8;
                for (;;) {
                    u32 v9 = At<u32>((void*)l0, 0x0);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v9);
                    if (ent0) {
                        u64 v10 = (u64)ent0;
                        u64 v13 = At<u64>((void*)v10, 0x20);
                        if (!(v13 == 0)) {
                            u64 v14 = (u64)(s32)At<u32>((void*)v13, 0xF8);
                            At<void*>(frame, 0x0) = G_71017DDC08;
                            At<f32>(frame, 0x8) = m22;
                            if (!((u32)v14 == 0)) {
                                u64 v15 = At<u64>((void*)v13, 0x120);
                                u64 t25 = (u64)(v14 << 3);
                                u64 l1 = v15;
                                u64 l2 = t25;
                                for (;;) {
                                    u64 v16 = At<u64>(frame, 0x0);
                                    u64 v17 = At<u64>((void*)l1, 0x0);
                                    u64 v18 = At<u64>((void*)v16, 0x10);
                                    ((void (*)(void*, void*, u64, f32, f32, f32, f32))v18)((frame + 0x0), a1, v17, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                                    u64 t26 = (u64)(l2 - 0x8ull);
                                    if (l2 != 0x8ull) {
                                        u64 nl1 = (u64)((u64)l1 + 0x8);
                                        u64 nl2 = t26;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    if ((u64)((u64)l0 + 0x4) != t20) {
                        l0 = (u64)((u64)l0 + 0x4);
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        f32 r2 = Fn_EvaluateCurveRaw((u8*)v0 + 0x8, 0x0, f0);
        u32 v19 = (u32)(s8)At<u8>((void*)v0, 0x32);
        f32 m53;
        if (v19 == 0x1u) {
            f32 v20 = At<f32>((void*)v0, 0x28);
            f32 v21 = At<f32>((void*)v0, 0x2C);
            f32 t27 = v20 - r2;
            f32 t28 = (t27 >= 0.0f) ? v20 : r2;
            f32 t29 = t28 - v21;
            f32 t30 = (t29 >= 0.0f) ? v21 : t28;
            m53 = t30;
        } else {
            f32 m48;
            if (v19 == 0x2u) {
                f32 v22 = At<f32>((void*)v0, 0x28);
                f32 v23 = At<f32>((void*)v0, 0x2C);
                f32 t31 = v23 - v22;
                f32 m44;
                if (!(t31 > 0.0f)) {
                    m44 = v22;
                } else {
                    f32 t32 = v23 + 1.1920928955078125e-07f;
                    f32 m40;
                    if (r2 > t32) {
                        f32 t33 = r2 - v23;
                        f32 t34 = t33 / t31;
                        u32 t35 = (u32)(t34 != t34 ? 0 : t34 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t34 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t34);
                        u32 t36 = (u32)(t35 + 0x1u);
                        f32 t37 = (f32)(s32)t36;
                        f32 t38 = __builtin_elementwise_fma(-(t31), t37, r2);
                        m40 = t38;
                    } else {
                        f32 t39 = v22 + -1.1920928955078125e-07f;
                        f32 m37;
                        if (!(r2 < t39)) {
                            m37 = r2;
                        } else {
                            f32 t40 = r2 - v22;
                            f32 t41 = t40 / t31;
                            u32 t42 = (u32)(t41 != t41 ? 0 : t41 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t41 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t41);
                            u32 t43 = (u32)(((s32)(t42 - 0x0u) < 0) ? -t42 : t42);
                            u32 t44 = (u32)(t43 + 0x1u);
                            f32 t45 = (f32)(s32)t44;
                            f32 t46 = __builtin_elementwise_fma(t31, t45, r2);
                            m37 = t46;
                        }
                        m40 = m37;
                    }
                    m44 = m40;
                }
                m48 = m44;
            } else {
                m48 = r2;
            }
            m53 = m48;
        }
        u64 v24 = (u64)(s32)self->mUnk80;
        if (!((u32)v24 == 0)) {
            u64 v25 = self->mUnk88;
            f32 v26 = G_71013BEE60;
            u64 t47 = (u64)(v25 + (v24 << 2));
            u64 v27 = self->mUnk30;
            f32 t48 = __builtin_fminf(m53, v26);
            u32 v28 = (u32)At<u8>((void*)v27, 0x76);
            f32 t49 = (v28 == 0x0u) ? t48 : m53;
            f32 t50 = 0.0f - t49;
            f32 t51 = (t50 >= 0.0f) ? 0.0f : t49;
            f32 t52 = t51 + -1.0f;
            f32 t53 = (t52 >= 0.0f) ? 1.0f : t51;
            f32 l3 = t51;
            f32 l4 = 1.0f;
            f32 l5 = t50;
            u64 l6 = v25;
            for (;;) {
                u32 v29 = At<u32>((void*)l6, 0x0);
                if (!((u32)(v29 + 0x1u) == 0)) {
                    u64 t54 = (u64)((u64)v29 & 0x1FFFFull);
                    u64 t56 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t54];
                    u64 v30 = At<u64>((void*)t56, 0x0);
                    if (!(v30 == 0)) {
                        u32 v31 = At<u32>((void*)v30, 0x18);
                        if (!(v31 != v29)) {
                            u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                            u32 t57 = (u32)(v32 & 0x6u);
                            if (!(t57 != 0x2u)) {
                                u64 v33 = At<u64>((void*)v30, 0x20);
                                if (!(v33 == 0)) {
                                    u64 v34 = (u64)(s32)At<u32>((void*)v33, 0xF8);
                                    At<void*>(frame, 0x0) = G_71017DDBE0;
                                    At<f32>(frame, 0x8) = t53;
                                    if (!((u32)v34 == 0)) {
                                        u64 v35 = At<u64>((void*)v33, 0x120);
                                        u64 t58 = (u64)(v34 << 3);
                                        f32 l7 = l3;
                                        f32 l8 = l4;
                                        f32 l9 = l5;
                                        u64 l10 = v35;
                                        u64 l11 = t58;
                                        for (;;) {
                                            u64 v36 = At<u64>(frame, 0x0);
                                            u64 v37 = At<u64>((void*)l10, 0x0);
                                            u64 v38 = At<u64>((void*)v36, 0x10);
                                            Floats3f r3 = ((Floats3f (*)(void*, void*, u64, f32, f32, f32, f32, f32))v38)((frame + 0x0), a1, v37, l7, l8, l9, JUNK_S(3), JUNK_S(4));
                                            u64 t59 = (u64)(l11 - 0x8ull);
                                            if (l11 != 0x8ull) {
                                                f32 nl7 = r3.f0;
                                                f32 nl8 = r3.f1;
                                                f32 nl9 = r3.f2;
                                                u64 nl10 = (u64)((u64)l10 + 0x8);
                                                u64 nl11 = t59;
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                if ((u64)((u64)l6 + 0x4) != t47) {
                    l6 = (u64)((u64)l6 + 0x4);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
