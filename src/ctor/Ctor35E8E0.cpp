// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_71000F4770(void*, u64, u64) __asm__("Fn_71000F4770");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
Floats3f Fn_710035ED20(void*, u64, f32) __asm__("Fn_710035ED20");
u64 Fn_710041D920(void*) __asm__("Fn_710041D920");
Floats3f Fn_71006A9DF8(u64, void*) __asm__("Fn_71006A9DF8");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
f64 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CallPtrDelegate(void*) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindEntity35F740(u64, void*) __asm__("_Z16FindEntity35F740RK8ParamSetP11EntityWorld");
u64 Fn_FindEntity6385F4(u64, void*) __asm__("_Z16FindEntity6385F4RK8ParamSetP11EntityWorld");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
u64 Fn_PositionedA76AA8_SetPosition(void*, void*) __asm__("_ZN16PositionedA76AA811SetPositionERK10Vec3A76AA8");
Floats3f Fn_QuatLogB376D8(void*, f32, f32) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
Floats4f Fn_QuatMul(void*, u64) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");
Floats4f Fn_RotationToQuat(u64) __asm__("_Z14RotationToQuatRK8Matrix34");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj35E8E0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA4];
    u32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
};

void Init35E8E0(Obj35E8E0* self, u8* a1, u8* a2);

// 0x710035E8E0
void Init35E8E0(Obj35E8E0* self, u8* a1, u8* a2) {
    alignas(16) u8 loc60[0x20];
    alignas(4) u8 loc54[0xC];
    alignas(4) u8 loc44[0x10];
    alignas(4) u8 loc34[0x10];
    alignas(8) u8 loc28[0xC];
    alignas(4) u8 loc1C[0xC];
    alignas(16) u8 loc0[0x1C];
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity6385F4(v0, a1);
    u64 m79;
    if (r0 == 0) {
        u64 v1 = self->mUnk20;
        u64 r1 = Fn_71000F4770(a1, v1, 0xFFFFFFFF);
        u64 m9;
        if (r1 == 0) {
            m9 = r1;
        } else {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v2 = At<u64>((void*)t0, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x20);
            u64 m5;
            if (v3 == 0) {
                m5 = r1;
            } else {
                u64 r2 = Fn_FindEntity35F740(v1, a1);
                u64 m2;
                if (r2 == 0) {
                    m2 = r2;
                } else {
                    f32 v4 = At<f32>(a2, 0x420);
                    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v4);
                    At<u64>(loc0, 0x8) = 0x0;
                    Floats3f r3 = Fn_710035ED20(a1, v3, v4);
                    Floats3f r4 = Fn_71006A9DF8(r2, a1);
                    f32 t1 = r3.f0 - r4.f0;
                    At<u32>(loc60, 0x4) = 0x0;
                    At<f32>(loc60, 0x0) = t1;
                    f32 t2 = r3.f2 - r4.f2;
                    At<f32>(loc60, 0x8) = t2;
                    Floats3f r5 = Fn_SafeNormalized((loc60 + 0x0));
                    At<f32>(loc44, 0x0) = r5.f0;
                    At<f32>(loc44, 0x4) = r5.f1;
                    At<f32>(loc44, 0x8) = r5.f2;
                    u64 r6 = Fn_CanNormalizeVec((loc44 + 0x0));
                    u64 m0;
                    if ((((u32)r6 >> 0) & 1) == 0) {
                        m0 = r6;
                    } else {
                        u64 v5 = At<u64>((void*)v1, 0x38);
                        f32 v6 = At<f32>((void*)v5, 0x8);
                        f32 v7 = At<f32>((void*)v5, 0x18);
                        At<f32>(loc34, 0x0) = v6;
                        At<f32>(loc34, 0x4) = v7;
                        f32 v8 = At<f32>((void*)v5, 0x28);
                        At<f32>(loc34, 0x8) = v8;
                        Floats4f r7 = Fn_71001B8A40((loc34 + 0x0), (loc44 + 0x0));
                        At<f32>(loc60, 0x0) = r7.f0;
                        At<f32>(loc60, 0x4) = r7.f1;
                        At<f32>(loc60, 0x8) = r7.f2;
                        At<f32>(loc60, 0xC) = r7.f3;
                        Floats3f r8 = Fn_QuatLogB376D8((loc60 + 0x0), r7.f0, r7.f1);
                        u64 v9 = At<u64>(loc0, 0x0);
                        u64 v10 = At<u64>(loc0, 0x8);
                        v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v9), vcreate_u64(v10))), 0), t3, 0);
                        v4f t5 = vcombine_f32(vget_low_f32(vrecpeq_f32(t4)), vdup_n_f32(0));
                        v4f t6 = vcombine_f32(vget_low_f32(vrecpsq_f32(t5, t4)), vdup_n_f32(0));
                        v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(t5, t6)), vdup_n_f32(0));
                        v4f t8 = vcombine_f32(vget_low_f32(vrecpsq_f32(t7, t4)), vdup_n_f32(0));
                        v4f t9 = vcombine_f32(vget_low_f32(vmulq_f32(t7, t8)), vdup_n_f32(0));
                        f32 t10 = r8.f0 * vgetq_lane_f32(t9, 0);
                        f32 t11 = r8.f1 * vgetq_lane_f32(t9, 0);
                        At<f32>(loc60, 0x0) = t10;
                        At<f32>(loc60, 0x4) = t11;
                        f32 t12 = r8.f2 * vgetq_lane_f32(t9, 0);
                        At<f32>(loc60, 0x8) = t12;
                        u64 r9 = Fn_PositionedA76AA8_SetPosition((u8*)r1 + 0x10, (loc60 + 0x0));
                        m0 = r9;
                    }
                    m2 = m0;
                }
                m5 = m2;
            }
            m9 = m5;
        }
        m79 = m9;
    } else {
        u32 v11 = At<u32>((void*)r0, 0xD8);
        u64 m74;
        if (v11 == 0x5u) {
            u32 v12 = self->mUnkDC;
            u64 m56;
            u64 m52;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v12);
            if (!ent0) {
                m52 = r0;
            } else {
                u64 m48;
                u64 m44;
                u64 v13 = (u64)ent0;
                u64 v16 = At<u64>((void*)v13, 0x20);
                u64 m40;
                if (v16 == 0) {
                    m40 = r0;
                } else {
                    u64 v17 = self->mUnk30;
                    u64 v18 = At<u64>(a2, 0x8);
                    u64 v19 = At<u64>((void*)v17, 0x88);
                    u64 v20 = At<u64>((void*)v17, 0x90);
                    At<u64>(loc60, 0x0) = v19;
                    At<u64>(loc60, 0x8) = v20;
                    u64 v21 = At<u64>((void*)v17, 0x98);
                    At<u64>(loc60, 0x10) = v21;
                    u64 m17;
                    if (v20 != 0) {
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v22 = At<u64>((void*)v17, 0x98);
                        m17 = v22;
                    } else {
                        m17 = v21;
                    }
                    u32 m21;
                    if ((s32)(u32)m17 < (s32)0x1u) {
                        m21 = 0x811C9DC5;
                    } else {
                        u64 v23 = At<u64>((void*)v17, 0x88);
                        u32 m18;
                        u64 l0 = 0x811C9DC5;
                        u64 l1 = m17;
                        u64 l2 = v23;
                        for (;;) {
                            u32 v24 = (u32)At<u8>((void*)l2, 0x0);
                            u32 t21 = (u32)((u32)l1 - 0x1u);
                            u32 t22 = (u32)((u32)l0 ^ v24);
                            u32 t23 = (u32)(t22 * 0x1000193u);
                            if ((u32)l1 != 0x1u) {
                                u64 nl0 = (u64)t23;
                                u64 nl1 = (u64)t21;
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m18 = t23;
                                break;
                            }
                        }
                        m21 = m18;
                    }
                    At<u32>(loc60, 0x18) = m21;
                    u64 v25 = At<u64>((void*)v18, 0x8);
                    u64 r10 = Fn_FindIdInSlot(v25, (u64)m21);
                    u64 r11 = Fn_710041D920((loc60 + 0x0));
                    u64 m32;
                    if ((u64)(r10 & 0xFF00000000ull) == 0) {
                        m32 = r11;
                    } else {
                        u64 r12 = Fn_AcceptedBy72669C(v18, (u64)(u32)r10, (loc60 + 0x0), 0x0);
                        u64 m29;
                        if (r12 == 0) {
                            m29 = r12;
                        } else {
                            u64 v26 = At<u64>(a2, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x38);
                            f32 v28 = At<f32>((void*)v27, 0x4);
                            At<u32>(loc54, 0x4) = 0x0;
                            At<f32>(loc54, 0x0) = v28;
                            f32 v29 = At<f32>((void*)v27, 0x24);
                            At<f32>(loc54, 0x8) = v29;
                            Floats4f r13 = Fn_RotationToQuat(v27);
                            At<f32>(loc44, 0x0) = r13.f0;
                            At<f32>(loc44, 0x4) = r13.f1;
                            At<f32>(loc44, 0x8) = r13.f2;
                            At<f32>(loc44, 0xC) = r13.f3;
                            Floats4f r14 = Fn_QuatMul((loc44 + 0x0), r12);
                            At<f32>(loc34, 0x0) = r14.f0;
                            At<f32>(loc34, 0x4) = r14.f1;
                            At<f32>(loc34, 0x8) = r14.f2;
                            At<f32>(loc34, 0xC) = r14.f3;
                            Floats3f r15 = Fn_QuatRotate((loc34 + 0x0), G_71013BFA88);
                            At<f32>(loc28, 0x0) = r15.f0;
                            At<u32>(loc28, 0x4) = 0x0;
                            At<f32>(loc28, 0x8) = r15.f2;
                            f64 r16 = Fn_AngleBetween((loc54 + 0x0), (loc28 + 0x0));
                            u64 v30 = At<u64>((void*)v16, 0x38);
                            At<f64>(loc0, 0x0) = r16;
                            f32 v31 = At<f32>(loc28, 0x0);
                            f32 v32 = At<f32>(loc28, 0x8);
                            f32 v33 = At<f32>((void*)v30, 0x4);
                            f32 v34 = At<f32>((void*)v30, 0x24);
                            At<u32>(loc1C, 0x4) = 0x0;
                            At<f32>(loc1C, 0x0) = v33;
                            At<f32>(loc1C, 0x8) = v34;
                            f32 t24 = -(v34 * v31);
                            f32 t25 = __builtin_elementwise_fma(v32, v33, t24);
                            f32 r17 = ((f32 (*)(void*, void*))Fn_AngleBetween)((loc28 + 0x0), (loc1C + 0x0));
                            u64 xj17_0 = JUNK_X(0);
                            f32 t26 = -(r17);
                            f32 t27 = (t25 >= 0.0f) ? r17 : t26;
                            u64 v35 = At<u64>(loc0, 0x0);
                            u64 v36 = At<u64>(loc0, 0x8);
                            f32 t28 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v35));
                            f32 v37 = G_71013BEEAC;
                            u64 m27;
                            if (t28 < v37) {
                                m27 = xj17_0;
                            } else {
                                f32 t29 = __builtin_fabsf(r17);
                                u64 m25;
                                if (t29 < v37) {
                                    m25 = xj17_0;
                                } else {
                                    u64 r18 = Fn_CallPtrDelegate(a2);
                                    if (!(r18 == 0)) {
                                        u64 v38 = At<u64>(loc0, 0x0);
                                        u64 v39 = At<u64>(loc0, 0x8);
                                        v4f t30 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                        v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39))), 0), t30, 0);
                                        v4f t32 = vcombine_f32(vget_low_f32(vrecpeq_f32(t31)), vdup_n_f32(0));
                                        v4f t33 = vcombine_f32(vget_low_f32(vrecpsq_f32(t32, t31)), vdup_n_f32(0));
                                        v4f t34 = vcombine_f32(vget_low_f32(vmulq_f32(t32, t33)), vdup_n_f32(0));
                                        v4f t35 = vcombine_f32(vget_low_f32(vrecpsq_f32(t34, t31)), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t34, t35)), vdup_n_f32(0));
                                        f32 t37 = t27 * vgetq_lane_f32(t36, 0);
                                        f32 t38 = t37 + 1.0f;
                                        At<f32>((void*)r18, 0x50) = t38;
                                    }
                                    m25 = r18;
                                }
                                m27 = m25;
                            }
                            m29 = m27;
                        }
                        m32 = m29;
                    }
                    u64 v40 = self->mUnk30;
                    f32 v41 = G_71013BEEAC;
                    f32 v42 = At<f32>((void*)v40, 0x318);
                    f32 t39 = __builtin_fabsf(v42);
                    u64 m37;
                    if (t39 < v41) {
                        m37 = m32;
                    } else {
                        u64 v43 = self->mUnk20;
                        u64 v44 = At<u64>((void*)v16, 0x38);
                        u64 v45 = At<u64>((void*)v43, 0x38);
                        f32 v46 = At<f32>((void*)v44, 0x3C);
                        f32 v47 = At<f32>((void*)v44, 0x40);
                        f32 v48 = At<f32>((void*)v44, 0x44);
                        f32 v49 = At<f32>((void*)v45, 0x3C);
                        f32 v50 = At<f32>((void*)v45, 0x40);
                        f32 v51 = At<f32>((void*)v45, 0x44);
                        f32 t40 = v47 - v50;
                        f32 t41 = v46 - v49;
                        At<f32>(loc44, 0x0) = t41;
                        At<f32>(loc44, 0x4) = t40;
                        f32 t42 = v48 - v51;
                        At<f32>(loc44, 0x8) = t42;
                        u64 r19 = Fn_CanNormalizeVec((loc44 + 0x0));
                        u64 m35;
                        if ((((u32)r19 >> 0) & 1) == 0) {
                            m35 = r19;
                        } else {
                            u64 v52 = At<u64>((void*)v43, 0x38);
                            f32 v53 = At<f32>((void*)v52, 0x4);
                            f32 v54 = At<f32>((void*)v52, 0x14);
                            At<f32>(loc34, 0x0) = v53;
                            At<f32>(loc34, 0x4) = v54;
                            f32 v55 = At<f32>((void*)v52, 0x24);
                            At<f32>(loc34, 0x8) = v55;
                            Floats3f r20 = Fn_Normalized((loc44 + 0x0));
                            u64 v56 = self->mUnk30;
                            At<f32>(loc54, 0x0) = r20.f0;
                            At<f32>(loc54, 0x4) = r20.f1;
                            v4f t43 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            At<f32>(loc54, 0x8) = r20.f2;
                            f32 v57 = At<f32>((void*)v56, 0x318);
                            v4f t44 = vsetq_lane_f32(v57, t43, 0);
                            v4f t45 = vcombine_f32(vget_low_f32(vrecpeq_f32(t44)), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vget_low_f32(vrecpsq_f32(t45, t44)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vget_low_f32(vmulq_f32(t45, t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vget_low_f32(vrecpsq_f32(t47, t44)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t47, t48)), vdup_n_f32(0));
                            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 0);
                            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t49), 1);
                            Floats4f r21 = Fn_71001B8A40((loc34 + 0x0), (loc54 + 0x0));
                            At<f32>(loc60, 0x0) = r21.f0;
                            At<f32>(loc60, 0x4) = r21.f1;
                            At<f32>(loc60, 0x8) = r21.f2;
                            At<f32>(loc60, 0xC) = r21.f3;
                            Floats3f r22 = Fn_QuatLogB376D8((loc60 + 0x0), r21.f0, r21.f1);
                            u64 xj22_0 = JUNK_X(0);
                            u64 v58 = At<u64>(loc0, 0x0);
                            u64 v59 = At<u64>(loc0, 0x8);
                            f32 t50 = r22.f0 * __builtin_bit_cast(f32, (u32)v58);
                            f32 t51 = r22.f1 * __builtin_bit_cast(f32, (u32)v58);
                            self->mUnkE0 = t50;
                            f32 t52 = r22.f2 * __builtin_bit_cast(f32, (u32)v58);
                            self->mUnkE4 = t51;
                            self->mUnkE8 = t52;
                            m35 = xj22_0;
                        }
                        m37 = m35;
                    }
                    m40 = m37;
                }
                m44 = m40;
                m48 = m44;
                m52 = m48;
            }
            m56 = m52;
            m74 = m56;
        } else {
            u64 v60 = self->mUnk20;
            u64 r23 = Fn_71000F4770(a1, v60, 0xFFFFFFFF);
            u64 m69;
            if (r23 == 0) {
                m69 = r23;
            } else {
                u64 t53 = (u64)(a1) + 0x6F0268ull;
                u64 v61 = At<u64>((void*)t53, 0x0);
                u64 v62 = At<u64>((void*)v61, 0x20);
                u64 m65;
                if (v62 == 0) {
                    m65 = r23;
                } else {
                    u64 r24 = Fn_FindEntity35F740(v60, a1);
                    u64 m62;
                    if (r24 == 0) {
                        m62 = r24;
                    } else {
                        f32 v63 = At<f32>(a2, 0x420);
                        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, v63);
                        At<u64>(loc0, 0x8) = 0x0;
                        Floats3f r25 = Fn_710035ED20(a1, v62, v63);
                        Floats3f r26 = Fn_71006A9DF8(r24, a1);
                        f32 t54 = r25.f0 - r26.f0;
                        At<u32>(loc60, 0x4) = 0x0;
                        At<f32>(loc60, 0x0) = t54;
                        f32 t55 = r25.f2 - r26.f2;
                        At<f32>(loc60, 0x8) = t55;
                        Floats3f r27 = Fn_SafeNormalized((loc60 + 0x0));
                        At<f32>(loc44, 0x0) = r27.f0;
                        At<f32>(loc44, 0x4) = r27.f1;
                        At<f32>(loc44, 0x8) = r27.f2;
                        u64 r28 = Fn_CanNormalizeVec((loc44 + 0x0));
                        u64 m60;
                        if ((((u32)r28 >> 0) & 1) == 0) {
                            m60 = r28;
                        } else {
                            u64 v64 = At<u64>((void*)v60, 0x38);
                            f32 v65 = At<f32>((void*)v64, 0x8);
                            f32 v66 = At<f32>((void*)v64, 0x18);
                            At<f32>(loc34, 0x0) = v65;
                            At<f32>(loc34, 0x4) = v66;
                            f32 v67 = At<f32>((void*)v64, 0x28);
                            At<f32>(loc34, 0x8) = v67;
                            Floats4f r29 = Fn_71001B8A40((loc34 + 0x0), (loc44 + 0x0));
                            At<f32>(loc60, 0x0) = r29.f0;
                            At<f32>(loc60, 0x4) = r29.f1;
                            At<f32>(loc60, 0x8) = r29.f2;
                            At<f32>(loc60, 0xC) = r29.f3;
                            Floats3f r30 = Fn_QuatLogB376D8((loc60 + 0x0), r29.f0, r29.f1);
                            u64 v68 = At<u64>(loc0, 0x0);
                            u64 v69 = At<u64>(loc0, 0x8);
                            v4f t56 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t57 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v68), vcreate_u64(v69))), 0), t56, 0);
                            v4f t58 = vcombine_f32(vget_low_f32(vrecpeq_f32(t57)), vdup_n_f32(0));
                            v4f t59 = vcombine_f32(vget_low_f32(vrecpsq_f32(t58, t57)), vdup_n_f32(0));
                            v4f t60 = vcombine_f32(vget_low_f32(vmulq_f32(t58, t59)), vdup_n_f32(0));
                            v4f t61 = vcombine_f32(vget_low_f32(vrecpsq_f32(t60, t57)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vget_low_f32(vmulq_f32(t60, t61)), vdup_n_f32(0));
                            f32 t63 = r30.f0 * vgetq_lane_f32(t62, 0);
                            f32 t64 = r30.f1 * vgetq_lane_f32(t62, 0);
                            At<f32>(loc60, 0x0) = t63;
                            At<f32>(loc60, 0x4) = t64;
                            f32 t65 = r30.f2 * vgetq_lane_f32(t62, 0);
                            At<f32>(loc60, 0x8) = t65;
                            u64 r31 = Fn_PositionedA76AA8_SetPosition((u8*)r23 + 0x10, (loc60 + 0x0));
                            m60 = r31;
                        }
                        m62 = m60;
                    }
                    m65 = m62;
                }
                m69 = m65;
            }
            m74 = m69;
        }
        m79 = m74;
    }

}
