// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Floats3f Fn_71001B9480(u64, u64) __asm__("Fn_71001B9480");
void Fn_71001B9B2C(void*, u64) __asm__("Fn_71001B9B2C");
Result Fn_71003C6BA0(void*) __asm__("Fn_71003C6BA0");
u64 Fn_7100771D14(u64, u64) __asm__("Fn_7100771D14");
Floats3f Fn_Init1B9BA4(void*, u64, void*) __asm__("_Z10Init1B9BA4P9Obj1B9BA4PhS1_");
Result Fn_Init5E319C(void*, u64, u32) __asm__("_Z10Init5E319CP9Obj5E319CPhj");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Result Fn_Mtx34Mul5712F8(void*, void*) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
Result Fn_QuatToMatrix(void*) __asm__("_Z12QuatToMatrixRK5QuatW");
Floats4f Fn_RotationX6AB2E8(void*) __asm__("_Z15RotationX6AB2E8PKf");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalizedXZ2181AC(void*) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1B8FDC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0xB4];
    u8 mUnk148;  // 0x148
    u8 mPad149[0x33F];
    u32 mUnk488;  // 0x488
    u8 mPad48C[0xDC];
    u8 mUnk568;  // 0x568
    u8 mPad569[0x6F];
    f32 mUnk5D8;  // 0x5D8
    f32 mUnk5DC;  // 0x5DC
    f32 mUnk5E0;  // 0x5E0
    u8 mPad5E4[0x40];
    u32 mUnk624;  // 0x624
    u8 mPad628[0x148];
    u32 mUnk770;  // 0x770
    u8 mPad774[0x4];
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
    u8 mPad784[0x7D];
    u8 mUnk801;  // 0x801
};

void Fn_71001B8FDC(Obj1B8FDC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_71001B8FDC");

// 0x71001B8FDC
void Fn_71001B8FDC(Obj1B8FDC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 locC[0xC4];
    u32 v0 = self->mUnk780;
    u32 v1 = self->mUnk770;
    u64 v2 = self->mUnk778;
    u64 t0 = (u64)(v2 + ((u64)v0 << 4));
    u64 t1 = (u64)((((s32)v0 < (s32)v1) ? (s32)v0 > (s32)0xFFFFFFFFu : 0) ? t0 : (u64)((u64)self + 0x760));
    u64 v3 = At<u64>((void*)t1, 0x8);
    f32 m197;
    f32 m198;
    f32 m199;
    f32 m200;
    if (v3 == 0) {
        m197 = f0;
        m198 = f1;
        m199 = f2;
        m200 = f3;
    } else {
        u64 v4 = self->mUnk30;
        u32 v5 = (u32)At<u8>((void*)v4, 0x1DC);
        f32 m173;
        f32 m174;
        f32 m175;
        f32 m176;
        if (v5 == 0) {
            m173 = f0;
            m174 = f1;
            m175 = f2;
            m176 = f3;
        } else {
            new ((locC + 0x94)) Result(Fn_Init5E319C(self, a1, 0x0));
            u64 v6 = self->mUnk30;
            At<u32>(self, 0x650) = 0x0;
            At<u64>(self, 0x648) = 0x0;
            self->mUnk801 = 0x0;
            u32 v7 = (u32)At<u8>((void*)v6, 0x1F1);
            if (!(v7 == 0)) {
                u32 v8 = (u32)self->mUnk568;
                if (!(v8 == 0)) {
                    u32 v9 = (u32)self->mUnk148;
                    if (!((u32)(v9 & 0x30u) != 0)) {
                        u64 v10 = self->mUnk20;
                        self->mUnk801 = 0x1;
                        Floats3f r1 = Fn_71001B9480(a1, v10);
                        At<f32>(self, 0x648) = r1.f0;
                        At<f32>(self, 0x64C) = r1.f1;
                        At<f32>(self, 0x650) = r1.f2;
                    }
                }
            }
            u32 v11 = self->mUnk90;
            if ((u32)(v11 + 0x1u) == 0) {
                goto tail0;
            }
            {
                EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v11, 0xA60A6693u);
                if (!ent0) {
                    goto tail0;
                } else {
                    u64 v12 = (u64)ent0;
                    u32 v17 = At<u32>((void*)v12, 0xD8);
                    if (v17 == 0x5u) {
                        goto tail5;  // cold
                    } else {
                        u32 v18 = At<u32>((void*)v12, 0xDC);
                        if (v18 == 0x5u) {
                            goto tail5;  // cold
                        } else {
                            goto tail0;
                        }
                    }
                    tail5:;
                    {
                        self->mUnk801 = 0x0;
                        u64 v19 = At<u64>((void*)t1, 0x8);
                        u32 v20 = self->mUnk624;
                        u64 v21 = At<u64>((void*)v19, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x48);
                        f32 r3 = ((f32 (*)(u64, u64, u64, void*, void*, void*, void*, void*))v22)(v19, a1, (u64)v20, (u8*)self + 0x5D8, (u8*)self + 0xC0, (locC + 0x94), (u8*)self + 0x5F4, self);
                        u32 v23 = (u32)self->mUnk568;
                        u32 v24 = self->mUnk488;
                        f32 v25 = self->mUnk5D8;
                        f32 v26 = self->mUnk5DC;
                        f32 v27 = self->mUnk5E0;
                        u32 t6 = (u32)((v23 != 0x0u) ? 0x1u : 0x0u + 1);
                        u32 t7 = (u32)((v24 != 0x0u) ? t6 : 0x0u + 1);
                        f32 t8 = (t7 != 0x0u) ? 0.0f : v25;
                        f32 t9 = (t7 != 0x0u) ? 0.0f : v26;
                        f32 t10 = (t7 != 0x0u) ? 0.0f : v27;
                        f32 v28 = At<f32>(G_71013BEE0C, 0);
                        f32 t11 = __builtin_fabsf(t8);
                        f32 m37;
                        f32 m38;
                        f32 m39;
                        if (!(t11 < v28)) {
                            m37 = t8;
                            m38 = t9;
                            m39 = t10;
                        } else {
                            f32 t12 = __builtin_fabsf(t9);
                            f32 m28;
                            f32 m29;
                            f32 m30;
                            if (!(t12 < v28)) {
                                m28 = t8;
                                m29 = t9;
                                m30 = t10;
                            } else {
                                f32 t13 = __builtin_fabsf(t10);
                                f32 m19;
                                f32 m20;
                                f32 m21;
                                if (!(t13 < v28)) {
                                    m19 = t8;
                                    m20 = t9;
                                    m21 = t10;
                                } else {
                                    Floats3f r4 = Fn_Init1B9BA4(self, a1, (locC + 0x94));
                                    m19 = r4.f0;
                                    m20 = r4.f1;
                                    m21 = r4.f2;
                                }
                                m28 = m19;
                                m29 = m20;
                                m30 = m21;
                            }
                            m37 = m28;
                            m38 = m29;
                            m39 = m30;
                        }
                        f32 t14 = r3 * m37;
                        f32 v29 = At<f32>(self, 0x648);
                        f32 t15 = r3 * m38;
                        f32 t16 = r3 * m39;
                        f32 t17 = t14 + v29;
                        At<f32>(self, 0x648) = t17;
                        f32 v30 = At<f32>(self, 0x64C);
                        f32 t18 = t15 + v30;
                        f32 v31 = At<f32>(self, 0x650);
                        f32 t19 = t16 + v31;
                        At<f32>(self, 0x64C) = t18;
                        At<f32>(self, 0x650) = t19;
                        if (t18 <= 0.0f) {
                            u64 v32 = self->mUnk30;  // cold
                            f32 v33 = At<f32>((void*)v32, 0x1D4);  // cold
                            if (!(!(v33 > 0.0f))) {  // cold
                                At<f32>(self, 0x64C) = v33;  // cold
                            }
                        }
                    }
                    goto tail8;
                }
            }
            tail0:;
            {
                u32 v34 = (u32)self->mUnk801;
                if (!(v34 != 0)) {
                    goto tail9;
                }
                {
                    f32 v35 = At<f32>(self, 0x648);
                    f32 t20 = __builtin_fabsf(v35);
                    f32 v36 = At<f32>(G_71013BEE0C, 0);
                    if (!(!(t20 < v36))) {
                        f32 v37 = At<f32>(self, 0x64C);
                        f32 t21 = __builtin_fabsf(v37);
                        if (!(!(t21 < v36))) {
                            f32 v38 = At<f32>(self, 0x650);
                            f32 t22 = __builtin_fabsf(v38);
                            if (t22 < v36) {
                                goto tail9;
                            }
                        }
                    }
                    goto tail10;
                }
                tail9:;
                {
                    u64 v39 = At<u64>((void*)t1, 0x8);
                    u32 v40 = self->mUnk624;
                    u64 v41 = At<u64>((void*)v39, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x48);
                    f32 r5 = ((f32 (*)(u64, u64, u64, void*, void*, void*, void*, void*, f32, f32))v42)(v39, a1, (u64)v40, (u8*)self + 0x5D8, (u8*)self + 0xC0, (locC + 0x94), (u8*)self + 0x5F4, self, JUNK_S(0), JUNK_S(1));
                    u32 v43 = (u32)self->mUnk568;
                    u32 v44 = self->mUnk488;
                    f32 v45 = self->mUnk5D8;
                    f32 v46 = self->mUnk5DC;
                    f32 v47 = self->mUnk5E0;
                    u32 t23 = (u32)((v43 != 0x0u) ? 0x0u : 0x0u + 1);
                    u32 t24 = (u32)((v44 != 0x0u) ? t23 : 0x0u + 1);
                    f32 t25 = (t24 != 0x0u) ? 0.0f : v45;
                    f32 t26 = (t24 != 0x0u) ? 0.0f : v46;
                    f32 t27 = (t24 != 0x0u) ? 0.0f : v47;
                    f32 v48 = At<f32>(G_71013BEE0C, 0);
                    f32 t28 = __builtin_fabsf(t25);
                    f32 m89;
                    f32 m90;
                    f32 m91;
                    if (!(t28 < v48)) {
                        m89 = t25;
                        m90 = t26;
                        m91 = t27;
                    } else {
                        f32 t29 = __builtin_fabsf(t26);
                        f32 m80;
                        f32 m81;
                        f32 m82;
                        if (!(t29 < v48)) {
                            m80 = t25;
                            m81 = t26;
                            m82 = t27;
                        } else {
                            f32 t30 = __builtin_fabsf(t27);
                            f32 m71;
                            f32 m72;
                            f32 m73;
                            if (!(t30 < v48)) {
                                m71 = t25;
                                m72 = t26;
                                m73 = t27;
                            } else {
                                Floats3f r6 = Fn_Init1B9BA4(self, a1, (locC + 0x94));
                                m71 = r6.f0;
                                m72 = r6.f1;
                                m73 = r6.f2;
                            }
                            m80 = m71;
                            m81 = m72;
                            m82 = m73;
                        }
                        m89 = m80;
                        m90 = m81;
                        m91 = m82;
                    }
                    f32 t31 = r5 * m89;
                    f32 v49 = At<f32>(self, 0x648);
                    f32 t32 = r5 * m90;
                    f32 t33 = r5 * m91;
                    f32 t34 = t31 + v49;
                    At<f32>(self, 0x648) = t34;
                    f32 v50 = At<f32>(self, 0x64C);
                    f32 t35 = t32 + v50;
                    f32 v51 = At<f32>(self, 0x650);
                    f32 t36 = t33 + v51;
                    At<f32>(self, 0x64C) = t35;
                    At<f32>(self, 0x650) = t36;
                    if (t35 <= 0.0f) {
                        u64 v52 = self->mUnk30;  // cold
                        f32 v53 = At<f32>((void*)v52, 0x1D4);  // cold
                        if (!(!(v53 > 0.0f))) {  // cold
                            At<f32>(self, 0x64C) = v53;  // cold
                        }
                    }
                }
                tail10:;
            }
            tail8:;
            u64 v54 = self->mUnk20;
            u64 r7 = Fn_7100771D14(v54, a1);
            if (r7 == 0) {
                goto tail11;
            }
            {
                u32 v55 = At<u32>((void*)r7, 0xCF8);
                if (v55 == 0x2u) {
                    goto tail12;  // cold
                } else {
                    goto tail11;
                }
                tail12:;
                {
                    At<u32>(self, 0x65C) = 0x0;
                    At<u64>(self, 0x654) = 0x0;
                }
                goto tail14;
            }
            tail11:;
            {
                u64 v56 = At<u64>((void*)t1, 0x8);
                u32 v57 = self->mUnk624;
                u64 v58 = At<u64>((void*)v56, 0x0);
                u64 v59 = At<u64>((void*)v58, 0x18);
                u64 r8 = ((u64 (*)(u64, u64))v59)(v56, (u64)v57);
                if ((((u32)r8 >> 0) & 1) == 0) {
                    At<u32>(self, 0x65C) = 0x0;  // cold
                    At<u64>(self, 0x654) = 0x0;  // cold
                } else {
                    u64 v60 = At<u64>((void*)t1, 0x8);
                    u32 v61 = self->mUnk624;
                    Floats3f r9 = Fn_SafeNormalized((u8*)self + 0x648);
                    At<f32>(locC, 0x64) = r9.f0;
                    At<f32>(locC, 0x68) = r9.f1;
                    At<f32>(locC, 0x6C) = r9.f2;
                    u64 v62 = At<u64>((void*)v60, 0x0);
                    u64 v63 = At<u64>((void*)v62, 0x28);
                    Floats3f r10 = ((Floats3f (*)(u64, u64, u64, void*, void*, void*, void*, void*))v63)(v60, a1, (u64)v61, (locC + 0x64), (u8*)self + 0xC0, (locC + 0x94), (u8*)self + 0x5F4, self);
                    u64 v64 = self->mUnk30;
                    At<f32>(self, 0x654) = r10.f0;
                    At<f32>(self, 0x658) = r10.f1;
                    At<f32>(self, 0x65C) = r10.f2;
                    u32 v65 = (u32)At<u8>((void*)v64, 0x1E4);
                    if (v65 != 0) {
                        u32 t37 = __builtin_bit_cast(u32, r10.f0);  // cold
                        if (!((u32)(0x7F800000u & (u32)~t37) == 0)) {  // cold
                            u32 t38 = __builtin_bit_cast(u32, r10.f2);  // cold
                            if (!((u32)(0x7F800000u & (u32)~t38) == 0)) {  // cold
                                f32 t39 = __builtin_elementwise_fma(r10.f0, r10.f0, 0.0f);  // cold
                                f32 v66 = G_71013BE960;  // cold
                                f32 t40 = __builtin_elementwise_fma(r10.f2, r10.f2, t39);  // cold
                                if (!(!(t40 >= v66))) {  // cold
                                    Floats3f r11 = Fn_SafeNormalizedXZ2181AC((u8*)self + 0x654);  // cold
                                    At<f32>(self, 0x654) = r11.f0;  // cold
                                    f32 t41 = -(r11.f0);  // cold
                                    At<f32>(self, 0x658) = r11.f1;  // cold
                                    At<f32>(self, 0x65C) = r11.f2;  // cold
                                    At<f32>(locC, 0x0) = r11.f2;  // cold
                                    At<f32>(locC, 0x4) = r11.f1;  // cold
                                    At<f32>(locC, 0x8) = t41;  // cold
                                    new ((locC + 0x34)) Result(Fn_MatrixFromColumns650EBC((locC + 0x0), G_71013BFA88, (u8*)self + 0x654, G_71013BFA7C));  // cold
                                    new ((locC + 0x64)) Result(Fn_71003C6BA0((locC + 0x34)));  // cold
                                    At<u32>(locC, 0x30) = 0xBF3504F3;  // cold
                                    Floats4f r14 = Fn_RotationX6AB2E8((locC + 0x30));  // cold
                                    At<f32>(locC, 0x0) = r14.f0;  // cold
                                    At<f32>(locC, 0x4) = r14.f1;  // cold
                                    At<f32>(locC, 0x8) = r14.f2;  // cold
                                    At<f32>(locC, 0xC) = r14.f3;  // cold
                                    new ((locC + 0x34)) Result(Fn_QuatToMatrix((locC + 0x0)));  // cold
                                    new ((locC + 0x0)) Result(Fn_Mtx34Mul5712F8((locC + 0x64), (locC + 0x34)));  // cold
                                    f32 v67 = At<f32>(locC, 0x8);  // cold
                                    At<f32>(self, 0x654) = v67;  // cold
                                    f32 v68 = At<f32>(locC, 0x18);  // cold
                                    f32 v69 = At<f32>(locC, 0x28);  // cold
                                    At<f32>(self, 0x658) = v68;  // cold
                                    At<f32>(self, 0x65C) = v69;  // cold
                                }
                            }
                        }
                    }
                }
            }
            tail14:;
            Fn_71001B9B2C(self, a1);
            Fn_memcpy((u8*)self + 0x7A4, G_71013C0168, 0x30);
            u64 v70 = At<u64>(self, 0x648);
            At<u64>(locC, 0x34) = v70;
            u32 v71 = At<u32>(self, 0x650);
            At<u32>(locC, 0x3C) = v71;
            f32 r19 = Fn_SafeNormalize73A394((locC + 0x34));
            u64 v72 = At<u64>((void*)t1, 0x8);
            f32 v73 = At<f32>(locC, 0x34);
            f32 v74 = At<f32>(locC, 0x38);
            f32 v75 = At<f32>(locC, 0x3C);
            u64 v76 = At<u64>((void*)v72, 0x0);
            u64 v77 = At<u64>((void*)v76, 0x50);
            new ((locC + 0x64)) Result(((Result (*)(u64, u64, void*, void*, f32, f32, f32, f32))v77)(v72, a1, (locC + 0x94), (u8*)self + 0x5F4, v73, v74, v75, r19));
            u64 v78 = At<u64>(locC, 0x64);
            u64 v79 = At<u64>(locC, 0x6C);
            u64 v80 = At<u64>(locC, 0x74);
            At<u64>(self, 0x784) = v78;
            At<u64>(self, 0x78C) = v79;
            u64 v81 = At<u64>(locC, 0x7A);
            At<u64>(self, 0x794) = v80;
            At<u64>(self, 0x79A) = v81;
            m173 = 0.0f;
            m174 = 0.0f;
            m175 = 0.0f;
            m176 = 0.0f;
        }
        m197 = m173;
        m198 = m174;
        m199 = m175;
        m200 = m176;
    }
}
