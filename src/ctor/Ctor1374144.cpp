// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE640 __asm__("g_71013BE640");
extern const f32 G_71013BEA10 __asm__("g_71013BEA10");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
void Fn_7100345C28(void*, void*, void*, u32, u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100345C28");
f32 Fn_710060A8B0(f32, f32, f32) __asm__("Fn_710060A8B0");
void Fn_7100650920(void*) __asm__("Fn_7100650920");
f32 Fn_710069F440(void*) __asm__("Fn_710069F440");
f32 Fn_71006D9AA0(f32, f32) __asm__("Fn_71006D9AA0");
Floats3f Fn_71007BED40(void*) __asm__("Fn_71007BED40");
Floats3f Fn_71013750BC(void*, void*, void*, void*, void*, f32, f32) __asm__("Fn_71013750BC");
f32 Fn_71013753F0(void*, void*, f32, f32) __asm__("Fn_71013753F0");
void Fn_7101375530(void*, f32, f32, f32) __asm__("Fn_7101375530");
void Fn_7101375708(void*, void*, void*, f32) __asm__("Fn_7101375708");
void Fn_71013758C0(void*, u32, void*, void*, f32) __asm__("Fn_71013758C0");
void Fn_71013759E4(void*, f32, f32) __asm__("Fn_71013759E4");
u64 Fn_710137613C(void*, f32, f32) __asm__("Fn_710137613C");
u64 Fn_CastEntity64F548(u64) __asm__("_Z16CastEntity64F548P10EntityBase");
u64 Fn_FindKind7AA90231(u64, u32) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u32 Fn_Get13757B8(void*, void*, void*) __asm__("_Z10Get13757B8P10Obj13757B8mPh");
f32 Fn_Init11EECA8(void*, f32) __asm__("_Z11Init11EECA8P10Obj11EECA8f");
Result Fn_Init1375A44(void*, void*, void*, u32, u32, void*, f32, f32) __asm__("_Z11Init1375A44P10Obj1375A44PhffmmmS1_");
Floats3f Fn_Init1375FB4(void*, u64, void*, void*) __asm__("_Z11Init1375FB4P10Obj1375FB4PhS1_S1_");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_SafeNormalized(void*, u64, u64, u32) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj1374144 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0xF];
    f32 mUnk30;  // 0x30
    u8 mPad34[0x254];
    f32 mUnk288;  // 0x288
    u8 mPad28C[0x1C];
    f32 mUnk2A8;  // 0x2A8
    u8 mPad2AC[0x4];
    f32 mUnk2B0;  // 0x2B0
    u8 mPad2B4[0x4];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x8];
    f32 mUnk2C4;  // 0x2C4
    u8 mPad2C8[0x48];
    u64 mUnk310;  // 0x310
    u32 mUnk318;  // 0x318
    f32 mUnk31C;  // 0x31C
    f32 mUnk320;  // 0x320
    u8 mPad324[0xC4];
    f32 mUnk3E8;  // 0x3E8
    u8 mPad3EC[0x10];
    f32 mUnk3FC;  // 0x3FC
    f32 mUnk400;  // 0x400
    u8 mPad404[0x24];
    u8 mUnk428;  // 0x428
    u8 mPad429[0x3];
    f32 mUnk42C;  // 0x42C
    f32 mUnk430;  // 0x430
    u8 mPad434[0x194];
    f32 mUnk5C8;  // 0x5C8
    f32 mUnk5CC;  // 0x5CC
    f32 mUnk5D0;  // 0x5D0
    u8 mPad5D4[0x25C];
    f32 mUnk830;  // 0x830
    f32 mUnk834;  // 0x834
    f32 mUnk838;  // 0x838
    u8 mPad83C[0x10];
    f32 mUnk84C;  // 0x84C
    u8 mPad850[0x4];
    f32 mUnk854;  // 0x854
    f32 mUnk858;  // 0x858
};

u64 Fn_7101374144(f32 f0, Obj1374144* self, u64 a1, u64 a2, u8* a3) __asm__("Fn_7101374144");

// 0x7101374144
u64 Fn_7101374144(f32 f0, Obj1374144* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 loc4[0x4];
    alignas(8) u8 loc8[0xC];
    alignas(4) u8 loc14[0xC];
    alignas(16) u8 loc20[0x140];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    void* m153;
    u64 m151;
    if (r0 == 0) {
        m153 = self;
        m151 = r0;
    } else {
        u64 r1 = Fn_CastEntity64F548(r0);
        void* m147;
        u64 m145;
        if (r1 == 0) {
            m147 = self;
            m145 = r1;
        } else {
            u64 v1 = At<u64>((void*)r0, 0x0);
            u64 v2 = At<u64>((void*)v1, 0xA8);
            u64 r2 = ((u64 (*)(u64, u64))v2)(r0, a1);
            Fn_memcpy((u8*)self + 0x2D4, r2, 0x30);
            u64 v3 = At<u64>((void*)r0, 0x20);
            u64 v4 = At<u64>((void*)v3, 0x38);
            u64 v5 = At<u64>((void*)v4, 0x3C);
            u32 v6 = At<u32>((void*)v4, 0x44);
            At<u32>(loc20, 0x98) = v6;
            u64 v7 = At<u64>((void*)r0, 0x0);
            At<u64>(loc20, 0x90) = v5;
            u64 v8 = At<u64>((void*)v7, 0x88);
            Floats3f r4 = ((Floats3f (*)(u64, u64, u64))v8)(r0, a1, a2);
            At<f32>(loc20, 0x84) = r4.f0;
            At<f32>(loc20, 0x88) = r4.f1;
            At<f32>(loc20, 0x8C) = r4.f2;
            u64 v9 = At<u64>((void*)r0, 0x0);
            u64 v10 = At<u64>((void*)v9, 0xA8);
            u64 r5 = ((u64 (*)(u64, u64))v10)(r0, a1);
            Fn_memcpy((loc20 + 0x54), r5, 0x30);
            f32 v11 = self->mUnk288;
            At<u32>(loc20, 0x4) = 0x0;
            At<f32>(loc20, 0x0) = v11;
            f32 v12 = self->mUnk2A8;
            At<f32>(loc20, 0x8) = v12;
            Floats3f r7 = Fn_SafeNormalized((loc20 + 0x0), (u32)0x0, (u32)0x0, 0x0);
            At<f32>(loc20, 0x48) = r7.f0;
            At<f32>(loc20, 0x4C) = r7.f1;
            At<f32>(loc20, 0x50) = r7.f2;
            Fn_NormalizedSafe((loc20 + 0x0), (loc20 + 0x48));
            f32 r9 = Fn_710069F440((loc20 + 0x0));
            self->mUnk30 = r9;
            f32 t0 = __builtin_fabsf(f0);
            f32 v13 = G_71013BEEAC;
            At<f32>(loc20, 0xF8) = t0;
            At<f32>(loc20, 0xFC) = v13;
            f32 m1;
            f32 m3;
            f32 m2;
            if (t0 < v13) {
                m1 = 0.0f;
                m3 = 0.0f;
                m2 = 0.0f;
            } else {
                f32 v14 = At<f32>(self, 0x304);
                f32 t1 = r4.f0 - v14;
                f32 v15 = At<f32>(self, 0x308);
                f32 t2 = r4.f1 - v15;
                f32 v16 = At<f32>(self, 0x30C);
                f32 t3 = r4.f2 - v16;
                m1 = t1;
                m3 = t2;
                m2 = t3;
            }
            f32 m8;
            if (!(f0 > 0.0f)) {
                m8 = 0.0f;
            } else {
                f32 v17 = At<f32>(self, 0x304);
                f32 t4 = r4.f0 - v17;
                f32 v18 = At<f32>(self, 0x308);
                f32 v19 = At<f32>(self, 0x30C);
                f32 t5 = r4.f1 - v18;
                At<f32>(loc20, 0x0) = t4;
                At<f32>(loc20, 0x4) = t5;
                f32 t6 = r4.f2 - v19;
                At<f32>(loc20, 0x8) = t6;
                f32 r10 = Fn_Vec3Length((loc20 + 0x0));
                f32 t7 = r10 / f0;
                m8 = t7;
            }
            u32 v20 = (u32)self->mUnk20;
            u64 v21 = self->mUnk18;
            u64 t8 = (u64)((v20 == 0x0u) ? 0x0ull : v21);
            At<u64>(loc20, 0x40) = t8;
            Fn_7101375708(self, (loc20 + 0x48), (loc20 + 0x40), f0);
            u32 r12 = Fn_Get13757B8(self, (loc20 + 0x40), (loc20 + 0x48));
            Fn_71013758C0(self, (u64)r12, (loc20 + 0x48), (loc20 + 0x40), f0);
            f32 m90;
            if (!(f0 > 0.0f)) {
                m90 = m1;
            } else {
                u32 v22 = At<u32>((void*)r1, 0x518);
                u32 t9 = (u32)(((s32)v22 < (s32)0x0u) ? v22 + 1 : v22);
                u32 t10 = (u32)((s32)t9 >> 1);
                f32 m32;
                f32 m37;
                f32 m33;
                f32 m38;
                f32 m36;
                f32 m31;
                f32 m34;
                f32 m35;
                if (v22 == 0) {
                    goto tail0;
                }
                {
                    u64 v23 = At<u64>((void*)r1, 0x580);
                    if (v23 == 0) {
                        goto tail0;
                    }
                    u64 v24 = At<u64>((void*)r1, 0x588);
                    f32 v25 = At<f32>((void*)v23, 0x0);
                    f32 v26 = At<f32>((void*)v23, 0x8);
                    u64 t11 = (u64)(((u64)((u64)v23 + 0xC) == (u64)((u64)r1 + 0x57C)) ? (u64)((u64)r1 + 0x51C) : (u64)((u64)v23 + 0xC));
                    f32 m28;
                    f32 m29;
                    f32 m27;
                    f32 m24;
                    f32 m25;
                    f32 m26;
                    if (t11 == v24) {
                        m28 = 0.0f;
                        m29 = 0.0f;
                        m27 = 0.0f;
                        m24 = 0.0f;
                        m25 = 0.0f;
                        m26 = 0.0f;
                    } else {
                        u32 t12 = (u32)(v22 - 0x2u);
                        u32 t13 = (u32)(t10 - 0x1u);
                        f32 m20;
                        f32 m18;
                        f32 m17;
                        f32 m19;
                        f32 l0 = 0.0f;
                        f32 l1 = 0.0f;
                        f32 l2 = 0.0f;
                        f32 l3 = 0.0f;
                        u64 l4 = t11;
                        u64 l5 = (u64)t12;
                        u64 l6 = (u64)t13;
                        for (;;) {
                            f32 m13;
                            f32 m14;
                            f32 m15;
                            f32 m16;
                            if ((u32)l6 == 0) {
                                f32 v27 = At<f32>((void*)l4, 0x0);
                                f32 v28 = At<f32>((void*)l4, 0x8);
                                m13 = l0;
                                m14 = v28;
                                m15 = l2;
                                m16 = v27;
                            } else {
                                f32 m11;
                                f32 m12;
                                if ((u32)l5 != 0) {
                                    m11 = l0;
                                    m12 = l2;
                                } else {
                                    f32 v29 = At<f32>((void*)l4, 0x0);
                                    f32 v30 = At<f32>((void*)l4, 0x8);
                                    m11 = v29;
                                    m12 = v30;
                                }
                                m13 = m11;
                                m14 = l1;
                                m15 = m12;
                                m16 = l3;
                            }
                            u32 t14 = (u32)((u32)l5 - 0x1u);
                            u32 t15 = (u32)((u32)l6 - 0x1u);
                            u64 t16 = (u64)(((u64)((u64)l4 + 0xC) == (u64)((u64)r1 + 0x57C)) ? (u64)((u64)r1 + 0x51C) : (u64)((u64)l4 + 0xC));
                            if (t16 != v24) {
                                f32 nl0 = m13;
                                f32 nl1 = m14;
                                f32 nl2 = m15;
                                f32 nl3 = m16;
                                u64 nl4 = t16;
                                u64 nl5 = (u64)t14;
                                u64 nl6 = (u64)t15;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m20 = m16;
                                m18 = m14;
                                m17 = m13;
                                m19 = m15;
                                break;
                            }
                        }
                        m28 = m20;
                        m29 = m18;
                        m27 = m20;
                        m24 = m17;
                        m25 = m18;
                        m26 = m19;
                    }
                    m32 = v25;
                    m37 = m28;
                    m33 = v26;
                    m38 = m29;
                    m36 = m27;
                    m31 = m24;
                    m34 = m25;
                    m35 = m26;
                    goto tail1;
                }
                tail0:;
                {
                    m32 = 0.0f;
                    m37 = 0.0f;
                    m33 = 0.0f;
                    m38 = 0.0f;
                    m36 = 0.0f;
                    m31 = 0.0f;
                    m34 = 0.0f;
                    m35 = 0.0f;
                }
                tail1:;
                f32 t17 = m32 - m37;
                f32 t18 = m33 - m38;
                f32 t19 = m36 - m31;
                At<u32>(loc20, 0x4) = 0x0;
                At<u32>(loc20, 0x34) = 0x0;
                At<f32>(loc20, 0x0) = t17;
                f32 t20 = m34 - m35;
                At<f32>(loc20, 0x8) = t18;
                At<f32>(loc20, 0x30) = t19;
                At<f32>(loc20, 0x38) = t20;
                Floats3f r14 = Fn_SafeNormalized((loc20 + 0x0), (u32)0x0, (u32)0x0, 0x0);
                Floats3f r15 = Fn_SafeNormalized((loc20 + 0x30), (u32)0x0, (u32)0x0, 0x0);
                f32 m80;
                if (!(r14.f0 == 0.0f)) {
                    goto tail2;
                }
                {
                    if (!(r14.f1 == 0.0f)) {
                        goto tail2;
                    }
                    if (!(r14.f2 == 0.0f)) {
                        goto tail2;
                    }
                    m80 = m1;
                    goto tail4;
                }
                tail2:;
                {
                    u32 t21 = (u32)((!(r15.f0 == 0.0f)) ? 1 : 0);
                    u32 t22 = (u32)((r15.f1 == 0.0f) ? t21 : 0x0u + 1);
                    u32 t23 = (u32)((r15.f2 == 0.0f) ? t22 : 0x0u + 1);
                    f32 m70;
                    if ((s32)v22 < (s32)0x2u) {
                        m70 = m1;
                    } else {
                        f32 m60;
                        if (t23 == 0) {
                            m60 = m1;
                        } else {
                            f32 t24 = -(r14.f2 * r15.f0);
                            f32 t25 = r14.f1 * r15.f1;
                            At<f32>(loc4, 0x0) = m1;
                            f32 t26 = __builtin_elementwise_fma(r15.f0, r14.f0, t25);
                            f32 t27 = __builtin_elementwise_fma(r15.f2, r14.f0, t24);
                            f32 t28 = __builtin_elementwise_fma(r15.f2, r14.f2, t26);
                            f32 r16 = Fn_71006D9AA0(t28, t25);
                            f32 t29 = -(r16);
                            f32 t30 = (f32)(s32)t10;
                            f32 t31 = (t27 < 0.0f) ? t29 : r16;
                            f32 v31 = G_71013BE4D4;
                            [[gnu::nodebug]] f32 t32 = t31 * v31;
                            f32 t33 = t32 / t30;
                            f32 t34 = t33 / f0;
                            f32 r17 = Fn_Vec3Length((loc20 + 0x0));
                            f32 t35 = r17 / t30;
                            f32 r18 = Fn_Vec3Length((loc20 + 0x30));
                            u32 v32 = At<u32>((void*)r1, 0x518);
                            u32 t36 = (u32)(~t10);
                            u32 t37 = (u32)(v32 + t36);
                            f32 t38 = (f32)(s32)t37;
                            f32 t39 = r18 / t38;
                            f32 m40;
                            if (!(t35 < t39)) {
                                f32 t40 = t39 / t35;
                                m40 = t40;
                            } else {
                                f32 t41 = t35 / t39;
                                m40 = t41;
                            }
                            f32 t42 = t34 * m40;
                            f32 t43 = t35 - t39;
                            f32 t44 = (t43 >= 0.0f) ? t39 : t35;
                            f32 r19 = Fn_710060A8B0(0.0f, t44, 0.25f);
                            f32 t45 = t42 * r19;
                            f32 v33 = self->mUnk42C;
                            f32 t46 = t45 - v33;
                            f32 v34 = At<f32>(loc4, 0x0);
                            f32 t47 = t46 / f0;
                            f32 t48 = __builtin_fabsf(t47);
                            if (!(t48 < 500.0f)) {
                                f32 v35 = self->mUnk430;
                                f32 t49 = v35 + v35;
                                f32 m45;
                                if (!(t47 < v35)) {
                                    f32 t50 = 0.0f - t49;
                                    f32 v36 = At<f32>(loc20, 0xFC);
                                    f32 t51 = (t50 >= 0.0f) ? 0.0f : t49;
                                    f32 t52 = t51 + -500.0f;
                                    f32 t53 = v35 + 500.0f;
                                    f32 t54 = (t52 >= 0.0f) ? 500.0f : t51;
                                    f32 t55 = t53 * 0.5f;
                                    f32 t56 = __builtin_fabsf(t54);
                                    f32 m41;
                                    if (t56 < v36) {
                                        m41 = t55;
                                    } else {
                                        f32 t57 = t54 - t55;
                                        f32 t58 = (t57 >= 0.0f) ? t55 : t54;
                                        m41 = t58;
                                    }
                                    m45 = m41;
                                } else {
                                    f32 t59 = -500.0f - t49;
                                    f32 t60 = v35 + -500.0f;
                                    f32 t61 = (t59 >= 0.0f) ? -500.0f : t49;
                                    f32 t62 = t60 * 0.5f;
                                    f32 t63 = (t61 >= 0.0f) ? 0.0f : t61;
                                    f32 v37 = At<f32>(loc20, 0xFC);
                                    f32 t64 = __builtin_fabsf(t63);
                                    f32 m43;
                                    if (t64 < v37) {
                                        m43 = t62;
                                    } else {
                                        f32 t65 = t63 - t62;
                                        f32 t66 = (t65 >= 0.0f) ? t63 : t62;
                                        m43 = t66;
                                    }
                                    m45 = m43;
                                }
                                f32 t67 = __builtin_elementwise_fma(m45, f0, v33);
                                self->mUnk430 = m45;
                                self->mUnk42C = t67;
                            } else {
                                self->mUnk42C = t45;
                                self->mUnk430 = t47;
                            }
                            m60 = v34;
                        }
                        m70 = m60;
                    }
                    m80 = m70;
                }
                tail4:;
                m90 = m80;
            }
            Fn_NormalizedSafe((loc20 + 0x0), (u8*)self + 0x5C8);
            f32 r21 = Fn_710069F440((loc20 + 0x0));
            At<f32>(loc20, 0x30) = r21;
            f32 r22 = Fn_71013753F0((u8*)self + 0x2B8, (loc20 + 0x30), m8, f0);
            self->mUnk2B8 = r22;
            f32 m104;
            f32 m105;
            if (!(f0 > 0.0f)) {
                m104 = f0;
                m105 = m8;
            } else {
                Floats3f r23 = Fn_71007BED40((u8*)self + 0x2B8);
                At<f32>(loc4, 0x0) = f0;
                f32 t68 = r23.f1 * -0.0f;
                f32 t69 = r23.f2 * -0.0f;
                f32 t70 = __builtin_elementwise_fma(r23.f0, 0.0f, t69);
                f32 t71 = r23.f2 + t68;
                At<f32>(loc20, 0x0) = t71;
                At<f32>(loc20, 0x4) = t70;
                [[gnu::nodebug]] f32 t72 = __builtin_elementwise_fma(r23.f1, 0.0f, -(r23.f0));
                At<f32>(loc20, 0x8) = t72;
                Floats3f r24 = Fn_SafeNormalized((loc20 + 0x0), (u32)0x0, (u32)0x0, 0x0);
                f32 t73 = __builtin_elementwise_fma(m90, 0.0f, m3);
                f32 t74 = m3 * r24.f1;
                f32 t75 = m3 * r23.f1;
                f32 t76 = __builtin_elementwise_fma(m90, r23.f0, t75);
                f32 t77 = __builtin_elementwise_fma(m90, r24.f0, t74);
                f32 t78 = __builtin_elementwise_fma(m2, 0.0f, t73);
                f32 t79 = __builtin_elementwise_fma(m2, r24.f2, t77);
                f32 v38 = At<f32>(loc4, 0x0);
                self->mUnk834 = t78;
                f32 t80 = __builtin_elementwise_fma(m2, r23.f2, t76);
                self->mUnk830 = t79;
                self->mUnk838 = t80;
                Fn_71013759E4((u8*)self + 0x620, t79, v38);
                f32 v39 = self->mUnk834;
                Fn_71013759E4((u8*)self + 0x688, v39, v38);
                f32 v40 = self->mUnk838;
                Fn_71013759E4((u8*)self + 0x6F0, v40, v38);
                m104 = v38;
                m105 = m8;
            }
            u32 v41 = (u32)self->mUnk428;
            if (!(v41 == 0)) {
                Fn_7100650920((u8*)self + 0x28);
            }
            Fn_NormalizedSafe((loc20 + 0x0), (loc20 + 0x48));
            f32 v42 = At<f32>(loc20, 0x40);
            f32 v43 = At<f32>(loc20, 0x44);
            Fn_7100345C28((u8*)self + 0x28, (loc20 + 0x84), (loc20 + 0x0), 0x1, 0x1, v42, v43, 0.0f, 0.0f, 1.0f, m104);
            Floats3f r31 = Fn_71013750BC(self, (u8*)r1 + 0x518, (loc20 + 0x48), (loc20 + 0x54), (loc20 + 0x90), m105, m104);
            self->mUnk5C8 = r31.f0;
            f32 v44 = At<f32>(loc20, 0x5C);
            self->mUnk5CC = r31.f1;
            f32 v45 = At<f32>(loc20, 0x7C);
            self->mUnk5D0 = r31.f2;
            At<u32>(loc20, 0x4) = 0x0;
            At<f32>(loc20, 0x0) = v44;
            At<f32>(loc20, 0x8) = v45;
            Floats3f r32 = Fn_SafeNormalized((loc20 + 0x0), (u32)0x0, (u32)0x0, 0x0);
            f32 v46 = self->mUnk288;
            At<u32>(loc20, 0x4) = 0x0;
            At<f32>(loc20, 0x0) = v46;
            f32 v47 = self->mUnk2A8;
            At<f32>(loc20, 0x8) = v47;
            Floats3f r33 = Fn_SafeNormalized((loc20 + 0x0), (u32)0x0, (u32)0x0, 0x0);
            [[gnu::nodebug]] f32 t81 = r32.f1 * r33.f1;
            f32 t82 = __builtin_elementwise_fma(r32.f0, r33.f0, t81);
            f32 t83 = __builtin_elementwise_fma(r32.f2, r33.f2, t82);
            Fn_7101375530(self, t83, m105, r33.f2);
            f32 v48 = self->mUnk2B0;
            f32 m114;
            if (v48 >= 0.5f) {
                f32 v49 = self->mUnk31C;
                self->mUnk3FC = v49;
                f32 v50 = self->mUnk320;
                f32 t84 = v49 + v50;
                m114 = t84;
            } else {
                f32 v51 = self->mUnk31C;
                self->mUnk400 = v51;
                f32 v52 = self->mUnk320;
                f32 r35 = Fn_Init11EECA8((u8*)self + 0x3F0, m104);
                f32 t85 = v52 + r35;
                m114 = t85;
            }
            self->mUnk3E8 = m114;
            f32 v53 = At<f32>(loc20, 0xF8);
            f32 v54 = At<f32>(loc20, 0xFC);
            f32 v55 = self->mUnk858;
            f32 m131;
            u32 m138;
            if (!(v53 < v54)) {
                f32 v56 = self->mUnk84C;  // cold
                At<u32>(loc20, 0x4) = 0x0;  // cold
                f32 v57 = At<f32>(loc20, 0x90);  // cold
                f32 t86 = v57 - v56;  // cold
                f32 v58 = At<f32>(loc20, 0x98);  // cold
                f32 v59 = self->mUnk854;  // cold
                f32 t87 = v58 - v59;  // cold
                At<f32>(loc20, 0x0) = t86;  // cold
                At<f32>(loc20, 0x8) = t87;  // cold
                f32 r36 = Fn_Vec3Length((loc20 + 0x0));  // cold
                u64 xj36_1 = JUNK_X(1);  // cold
                f32 t88 = r36 / m104;  // cold
                f32 m123;  // cold
                u32 m128;  // cold
                if (!(t88 >= 2.0f)) {  // cold
                    m123 = v55;  // cold
                    m128 = 0x0;  // cold
                } else {
                    At<f32>(loc20, 0x0) = t86;  // warm 1
                    At<u32>(loc20, 0x4) = 0x0;  // warm 1
                    At<f32>(loc20, 0x8) = t87;  // warm 1
                    Floats3f r37 = Fn_SafeNormalized((loc20 + 0x0), xj36_1, (JUNK_X(2)), 0x0);  // warm 1
                    At<f32>(loc20, 0x30) = r37.f0;  // warm 1
                    At<f32>(loc20, 0x34) = r37.f1;  // warm 1
                    At<f32>(loc20, 0x38) = r37.f2;  // warm 1
                    Fn_NormalizedSafe((loc20 + 0x0), (loc20 + 0x30));  // warm 1
                    f32 r39 = Fn_710069F440((loc20 + 0x0));  // warm 1
                    m123 = r39;  // warm 1
                    m128 = 0x1;  // warm 1
                }
                m131 = m123;  // warm 1
                m138 = m128;  // warm 1
            } else {
                m131 = v55;
                m138 = 0x0;
            }
            f32 v60 = self->mUnk858;
            f32 v61 = G_71013BED30;
            f32 t89 = __builtin_fabsf(m131 - v60);
            f32 t90 = (m131 < v60) ? -1.0f : 1.0f;
            f32 m139;
            f32 m140;
            if (t89 > v61) {
                f32 v62 = G_71013BE478;  // warm 1
                f32 t91 = -(t90);  // warm 1
                f32 t92 = v62 - t89;  // warm 1
                m139 = t91;  // warm 1
                m140 = t92;  // warm 1
            } else {
                m139 = t90;
                m140 = t89;
            }
            f32 t93 = m139 * m140;
            f32 v63 = G_71013BE4D4;
            self->mUnk858 = m131;
            f32 t94 = t93 * v63;
            f32 v64 = G_71013BEA10;
            f32 v65 = G_71013BE640;
            u32 t95 = (u32)((!(t94 > v64)) ? 1 : 0);
            u32 t96 = (u32)((t94 < v65) ? 0x2u : t95);
            u64 v66 = At<u64>(loc20, 0x84);
            At<u64>(loc20, 0x30) = v66;
            u32 v67 = At<u32>(loc20, 0x8C);
            At<u32>(loc20, 0x38) = v67;
            new ((loc20 + 0x0)) Result(Fn_Init1375A44(self, (loc20 + 0x84), (u8*)self + 0x5C8, (u64)m138, (u64)t96, (loc20 + 0x30), m104, m105));
            u64 v68 = At<u64>(loc20, 0x84);
            u32 v69 = At<u32>(loc20, 0x8C);
            u64 v70 = At<u64>(loc20, 0x30);
            u32 v71 = At<u32>(loc20, 0x38);
            At<u64>(self, 0x304) = v68;
            u64 v72 = self->mUnk10;
            At<u32>(self, 0x30C) = v69;
            self->mUnk310 = v70;
            self->mUnk318 = v71;
            f32 v73 = At<f32>(loc20, 0x84);
            f32 v74 = At<f32>(loc20, 0x88);
            f32 v75 = At<f32>(loc20, 0x8C);
            u64 v76 = At<u64>(loc20, 0x0);
            f32 v77 = At<f32>(loc20, 0x8);
            f32 v78 = At<f32>(loc20, 0xC);
            f32 v79 = At<f32>(loc20, 0x28);
            f32 v80 = At<f32>(loc20, 0x2C);
            u64 v81 = At<u64>(loc20, 0x10);
            f32 v82 = At<f32>((void*)v72, 0x7C);
            f32 t97 = v82 * 0.5f;
            u64 v83 = At<u64>(loc20, 0x20);
            f32 v84 = At<f32>(loc20, 0x18);
            f32 v85 = At<f32>(loc20, 0x1C);
            f32 t98 = t97 * 0.0f;
            f32 t99 = t97 + v74;
            f32 t100 = v73 + t98;
            At<f32>(loc20, 0x0) = t100;
            At<f32>(loc20, 0x4) = t99;
            f32 t101 = t98 + v75;
            At<f32>(loc20, 0x8) = t101;
            Floats3f r41 = Fn_Init1375FB4(self, a1, (loc20 + 0x84), (loc20 + 0x0));
            At<f32>(loc14, 0x0) = r41.f0;
            At<f32>(loc14, 0x4) = r41.f1;
            At<f32>(loc14, 0x8) = r41.f2;
            At<f32>(loc8, 0x0) = v78;
            At<f32>(loc8, 0x4) = v85;
            At<f32>(loc8, 0x8) = v80;
            Floats3f r42 = Fn_Init1375FB4(self, a1, (loc14 + 0x0), (loc8 + 0x0));
            u32 v86 = (u32)At<u8>(a3, 0x24);
            At<u64>(a3, 0x48) = v76;
            At<f32>(a3, 0x50) = v77;
            At<f32>(a3, 0x54) = r42.f0;
            At<u64>(a3, 0x58) = v81;
            At<f32>(a3, 0x60) = v84;
            At<f32>(a3, 0x64) = r42.f1;
            At<u64>(a3, 0x68) = v83;
            At<f32>(a3, 0x70) = v79;
            At<f32>(a3, 0x74) = r42.f2;
            At<f32>(a3, 0x18) = r42.f0;
            At<f32>(a3, 0x1C) = r42.f1;
            At<f32>(a3, 0x20) = r42.f2;
            if (!(v86 != 0)) {
                At<u8>(a3, 0x24) = 0x1;
            }
            f32 v87 = self->mUnk3E8;
            f32 t102 = v77 * v87;
            f32 t103 = v84 * v87;
            f32 t104 = v79 * v87;
            u32 v88 = (u32)At<u8>(a3, 0x34);
            f32 t105 = r42.f0 + t102;
            f32 t106 = r42.f1 + t103;
            f32 t107 = r42.f2 + t104;
            At<f32>(a3, 0x28) = t105;
            At<f32>(a3, 0x2C) = t106;
            At<f32>(a3, 0x30) = t107;
            if (!(v88 != 0)) {
                At<u8>(a3, 0x34) = 0x1;
            }
            u64 r43 = Fn_710137613C(self, m104, m105);
            f32 v89 = At<f32>((void*)r1, 0x4F0);
            f32 v90 = G_71013BE478;
            f32 t108 = v89 * 15.0f;
            f32 v91 = self->mUnk2C4;
            f32 t109 = v91 + t108;
            f32 v92 = G_71013BEF24;
            f32 t110 = t109 * v92;
            f32 v93 = G_71013BEE04;
            f32 t111 = t110 * v93;
            f32 t112 = __builtin_bit_cast(f32, (u32)(t111 != t111 ? 0 : t111 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t111 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t111));
            f32 t113 = (f32)__builtin_bit_cast(s32, t112);
            f32 t114 = __builtin_elementwise_fma(-(t113), v90, t110);
            f32 t115 = t114 + v90;
            f32 t116 = (t114 < 0.0f) ? t115 : t114;
            At<f32>(a3, 0x78) = t116;
            m147 = self;
            m145 = r43;
        }
        m153 = m147;
        m151 = m145;
    }
    At<u8>((void*)m153, 0x20) = 0x0;
    return m151;
}
