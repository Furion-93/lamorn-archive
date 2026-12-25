// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_7100BCE334[] __asm__("g_7100BCE334");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
void Fn_7100092874(u64, void*, u64) __asm__("Fn_7100092874") NOCAPTURE;
void Fn_71001E28D4(void*, void*, void*, void*) __asm__("Fn_71001E28D4") NOCAPTURE;
u64 Fn_7100257228(u64) __asm__("Fn_7100257228");
void Fn_71004CFD28(void*, u64, u64, u32, f32) __asm__("Fn_71004CFD28");
u64 Fn_71004CFFB0(void*, u64, void*, f32) __asm__("Fn_71004CFFB0");
void Fn_71004D1564(u64, u64, u32, u32) __asm__("Fn_71004D1564");
u64 Fn_71004D1788(void*, u64, void*, f32) __asm__("Fn_71004D1788");
void Fn_71004D17EC(void*, u64, u64, f32) __asm__("Fn_71004D17EC");
u64 Fn_71004D185C(u64, u64, void*) __asm__("Fn_71004D185C");
void Fn_71004D18A0(void*) __asm__("Fn_71004D18A0") NOCAPTURE;
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv") NOCAPTURE;
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
Result Fn_CallbackOwner6B7884_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner6B788411AddCallbackERK14InlineCallback") NOCAPTURE;
void Fn_DirtyVec3Owner_SetVecD4(void*, void*) __asm__("_ZN14DirtyVec3Owner8SetVecD4ERK5Vec3f") NOCAPTURE;
u64 Fn_FindEntityRecord556F30(u64, u64) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_Frame4D173C_HasLengthXZ(void*) __asm__("_ZNK11Frame4D173C11HasLengthXZEv") NOCAPTURE;
u64 Fn_IsLinkReady4D05D0(u64, u64) __asm__("_Z17IsLinkReady4D05D0P11EntityWorldP16LinkHolder4D05D0");
void Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8") NOCAPTURE;
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f") NOCAPTURE;
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv") NOCAPTURE;
Floats3f Fn_ToLocal(void*, void*) __asm__("_Z7ToLocalPK11OrientedBoxPK9AudioVec3") NOCAPTURE;

struct Obj4D1088 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xD0];
    f32 mUnkD4;  // 0xD4
    u8 mPadD8[0xC];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x2C];
    u8 mUnk114;  // 0x114
    u8 mUnk115;  // 0x115
    u8 mPad116[0x26];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    u64 mUnk168;  // 0x168
    u8 mPad170[0x48];
    u64 mUnk1B8;  // 0x1B8
    u8 mPad1C0[0x1D0];
    u32 mUnk390;  // 0x390
    u8 mPad394[0x4];
    f32 mUnk398;  // 0x398
    u8 mUnk39C;  // 0x39C
    u8 mUnk39D;  // 0x39D
};

u64 Fn_71004D1088(Obj4D1088* self, u64 a1, u8* a2, u32 a3, f32 f0) __asm__("Fn_71004D1088");

// 0x71004D1088
u64 Fn_71004D1088(Obj4D1088* self, u64 a1, u8* a2, u32 a3, f32 f0) {
    alignas(16) u8 frame[0xA0];
    u64 v0 = At<u64>(a2, 0x0);
    Fn_71004D17EC((u8*)self + 0x368, a1, v0, f0);
    u32 v1 = (u32)self->mUnk114;
    if (!(((v1 >> 1) & 1) == 0)) {
        u64 r1 = Fn_IsLinkReady4D05D0(a1, v0);
        u32 t0 = (u32)((u32)r1 & 0x1u);
        self->mUnk39D = (u8)t0;
    }
    u64 v2 = self->mUnk150;
    u64 v3 = self->mUnk158;
    u64 v4 = self->mUnk160;
    if (v2 != 0) {
        u64 t1 = (u64)(v4 & 0x1ull);  // cold
        u64 t2 = (u64)(v2 + (u64)((s64)v4 >> 1));  // cold
        u64 m3;  // cold
        if (t1 == 0) {  // cold
            m3 = v3;  // cold
        } else {
            u64 v5 = At<u64>((void*)t2, 0x0);  // warm 1
            u64 t3 = (u64)((u8*)v5) + v3;  // warm 1
            u64 v6 = At<u64>((void*)t3, 0x0);  // warm 1
            m3 = v6;  // warm 1
        }
        Floats3f r2 = ((Floats3f (*)(u64, u64))m3)(t2, a1);  // warm 2
        At<f32>(self, 0x94) = r2.f0;  // warm 2
        At<f32>(self, 0x98) = r2.f1;  // warm 2
        At<f32>(self, 0x9C) = r2.f2;  // warm 2
    } else {
        u64 t4 = (u64)(v4 & 0x1ull);
        u64 t5 = (u64)(t4 | v3);
        u32 t6 = (u32)(((v4 != 0x0ull) ? t5 == 0x0ull : 1) ? 1 : 0);
        if (v3 != 0) {
            u64 t7 = (u64)(v2 + (u64)((s64)v4 >> 1));  // warm 3
            u64 m5;  // warm 3
            if (t4 == 0) {  // warm 3
                m5 = v3;  // warm 3
            } else {
                u64 v7 = At<u64>((void*)t7, 0x0);  // warm 4
                u64 t8 = (u64)((u8*)v7) + v3;  // warm 4
                u64 v8 = At<u64>((void*)t8, 0x0);  // warm 4
                m5 = v8;  // warm 4
            }
            Floats3f r3 = ((Floats3f (*)(u64, u64))m5)(t7, a1);  // warm 5
            At<f32>(self, 0x94) = r3.f0;  // warm 5
            At<f32>(self, 0x98) = r3.f1;  // warm 5
            At<f32>(self, 0x9C) = r3.f2;  // warm 5
        } else {
            if (t6 == 0) {
                u64 t9 = (u64)(v2 + (u64)((s64)v4 >> 1));  // warm 6
                u64 m7;  // warm 6
                if (t4 == 0) {  // warm 6
                    m7 = v3;  // warm 6
                } else {
                    u64 v9 = At<u64>((void*)t9, 0x0);  // warm 7
                    u64 t10 = (u64)((u8*)v9) + v3;  // warm 7
                    u64 v10 = At<u64>((void*)t10, 0x0);  // warm 7
                    m7 = v10;  // warm 7
                }
                Floats3f r4 = ((Floats3f (*)(u64, u64))m7)(t9, a1);  // warm 8
                At<f32>(self, 0x94) = r4.f0;  // warm 8
                At<f32>(self, 0x98) = r4.f1;  // warm 8
                At<f32>(self, 0x9C) = r4.f2;  // warm 8
            } else {
                u64 v11 = self->mUnk168;
                if (v11 != 0) {
                    u64 t11 = (u64)(v2 + (u64)((s64)v4 >> 1));  // warm 9
                    u64 m9;  // warm 9
                    if (t4 == 0) {  // warm 9
                        m9 = v3;  // warm 9
                    } else {
                        u64 v12 = At<u64>((void*)t11, 0x0);  // warm 10
                        u64 t12 = (u64)((u8*)v12) + v3;  // warm 10
                        u64 v13 = At<u64>((void*)t12, 0x0);  // warm 10
                        m9 = v13;  // warm 10
                    }
                    Floats3f r5 = ((Floats3f (*)(u64, u64))m9)(t11, a1);  // warm 11
                    At<f32>(self, 0x94) = r5.f0;  // warm 11
                    At<f32>(self, 0x98) = r5.f1;  // warm 11
                    At<f32>(self, 0x9C) = r5.f2;  // warm 11
                }
            }
        }
    }
    u32 v14 = (u32)self->mUnk114;
    u64 m97;
    if (((v14 >> 0) & 1) == 0) {
        u64 m21;  // warm 12
        if ((u32)a3 == 0x1u) {  // warm 12
            u64 r6 = Fn_71004D1788(self, a1, a2, f0);  // warm 12
            u64 m19;  // warm 12
            if ((((u32)r6 >> 0) & 1) == 0) {  // warm 12
                u64 r7 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 12
                m19 = r7;  // warm 12
            } else {
                m19 = r6;  // warm 13
            }
            m21 = m19;  // warm 14
        } else {
            u64 r8 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 15
            m21 = r8;  // warm 15
        }
        m97 = m21;  // warm 16
    } else {
        u64 v15 = At<u64>((void*)v0, 0x10);
        u64 r9 = Fn_7100257228(v15);
        u64 m76;
        if (r9 == 0) {
            m76 = r9;
        } else {
            u64 r10 = Fn_FindEntityRecord556F30(r9, a1);
            if (!(r10 == 0)) {
                u32 v16 = self->mUnkE4;
                if (v16 != 0) {
                    new ((frame + 0x68)) Result(Fn_Pose1B7C1C_GetMatrix(r10));
                    u32 v17 = (u32)self->mUnk114;
                    if (!(((v17 >> 5) & 1) != 0)) {
                        u64 r12 = Fn_Frame4D173C_HasLengthXZ((frame + 0x68));
                        if (!((((u32)r12 >> 0) & 1) == 0)) {
                            Fn_71004D18A0((frame + 0x68));
                        }
                    }
                    u32 v18 = (u32)self->mUnk114;
                    if (((v18 >> 2) & 1) != 0) {
                        Floats3f r14 = Fn_Mtx34MulPoint((frame + 0x68), (u8*)self + 0x94);  // warm 17
                        At<f32>(frame, 0x58) = r14.f0;  // warm 17
                        At<f32>(frame, 0x5C) = r14.f1;  // warm 17
                        At<f32>(frame, 0x60) = r14.f2;  // warm 17
                    } else {
                        u64 v19 = At<u64>(self, 0x94);
                        At<u64>(frame, 0x58) = v19;
                        u32 v20 = At<u32>(self, 0x9C);
                        At<u32>(frame, 0x60) = v20;
                    }
                    f64 v21 = At<f64>((void*)r10, 0x28);
                    f64 v22 = At<f64>((void*)r10, 0x30);
                    f64 v23 = At<f64>((void*)r10, 0x120);
                    f64 v24 = At<f64>((void*)r10, 0x128);
                    f64 t13 = v22 - v24;
                    f64 v25 = At<f64>((void*)r10, 0x130);
                    f64 t14 = v21 - v23;
                    f64 v26 = At<f64>((void*)r10, 0x38);
                    f32 t15 = (f32)t13;
                    f64 t16 = v26 - v25;
                    f32 t17 = (f32)t14;
                    At<f32>(frame, 0x4C) = t17;
                    At<f32>(frame, 0x50) = t15;
                    f32 t18 = (f32)t16;
                    At<f32>(frame, 0x54) = t18;
                    Fn_71001E28D4((frame + 0x24), (u8*)self + 0xD0, (frame + 0x4C), (frame + 0x58));
                    f32 v27 = At<f32>((void*)r10, 0x24);
                    f32 v28 = At<f32>(frame, 0x24);
                    f32 v29 = At<f32>(frame, 0x28);
                    f32 t19 = v27 * v28;
                    f32 v30 = At<f32>(frame, 0x2C);
                    f32 t20 = v27 * v29;
                    f32 t21 = v27 * v30;
                    At<f32>(frame, 0x4C) = t19;
                    At<f32>(frame, 0x50) = t20;
                    At<f32>(frame, 0x54) = t21;
                    Fn_Mover7273B8_AddOffset((u8*)r10 + 0x10, (frame + 0x4C));
                    u32 v31 = self->mUnkE4;
                    if (v31 != 0x2u) {
                        if (v31 != 0x3u) {  // warm 18
                            if (!(v31 != 0x4u)) {  // warm 18
                                Fn_DirtyVec3Owner_SetVecD4((u8*)r10 + 0x10, G_71013BFA7C);  // warm 18
                            }
                        } else {
                            f32 v32 = At<f32>((void*)r10, 0x24);  // warm 19
                            f32 v33 = At<f32>(frame, 0x30);  // warm 19
                            f32 t22 = v32 * v33;  // warm 19
                            f32 t23 = -(v32 * v33);  // warm 19
                            f32 t24 = t22 * 0.0f;  // warm 19
                            At<f32>(frame, 0x40) = t24;  // warm 19
                            At<f32>(frame, 0x44) = t23;  // warm 19
                            At<f32>(frame, 0x48) = t24;  // warm 19
                            Fn_DirtyVec3Owner_SetVecD4((u8*)r10 + 0x10, (frame + 0x40));  // warm 19
                        }
                    } else {
                        f32 v34 = At<f32>((void*)r10, 0x24);
                        f32 v35 = self->mUnkD4;
                        f32 t25 = v34 * v35;
                        f32 t26 = -(v34 * v35);
                        f32 t27 = t25 * 0.0f;
                        At<f32>(frame, 0x40) = t27;
                        At<f32>(frame, 0x44) = t26;
                        At<f32>(frame, 0x48) = t27;
                        Fn_DirtyVec3Owner_SetVecD4((u8*)r10 + 0x10, (frame + 0x40));
                    }
                    u32 v36 = self->mUnkE4;
                    u32 t28 = (u32)(v36 - 0x2u);
                    if (!(t28 > 0x2u)) {
                        f32 v37 = At<f32>(frame, 0x34);
                        f32 v38 = At<f32>(frame, 0x38);
                        self->mUnk39C = 0x1;
                        f32 t29 = v37 + v38;
                        self->mUnk398 = t29;
                    }
                } else {
                    new ((frame + 0x68)) Result(Fn_Pose1B7C1C_GetMatrix(r10));
                    u32 v39 = (u32)self->mUnk114;
                    if (!(((v39 >> 5) & 1) != 0)) {
                        u64 r21 = Fn_Frame4D173C_HasLengthXZ((frame + 0x68));
                        if (!((((u32)r21 >> 0) & 1) == 0)) {
                            Fn_71004D18A0((frame + 0x68));
                            Fn_7100092874(r10, (frame + 0x68), 0x1);
                        }
                    }
                    u32 v40 = (u32)self->mUnk114;
                    if (!(((v40 >> 3) & 1) == 0)) {
                        u64 r24 = Fn_CallPtrDelegate(v0);
                        if (!(r24 == 0)) {
                            u64 v41 = At<u64>(a2, 0x0);
                            u64 r25 = Fn_71004D185C(v41, a1, (u8*)a2 + 0x5C);
                            u64 t30 = (u64)(r25 >> 32);
                            self->mUnk390 = (u32)t30;
                            u64 v42 = At<u64>((void*)v0, 0x8);
                            u64 r26 = Fn_AcceptedBy72669C(v42, t30, (frame + 0x24), 0x0);
                            if (!(r26 == 0)) {
                                Floats3f r27 = Fn_ToLocal((frame + 0x68), (u8*)self + 0x94);
                                f32 v43 = At<f32>(frame, 0x34);
                                v4f t31 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                                u32 v44 = (u32)self->mUnk115;
                                f32 m51;
                                if (((v44 >> 1) & 1) == 0) {
                                    m51 = 1.0f;
                                } else {
                                    f32 v45 = At<f32>(frame, 0x38);
                                    f32 t32 = __builtin_fabsf(v45);
                                    f32 v46 = At<f32>(G_71013BEEAC, 0);
                                    f32 m49;
                                    if (t32 < v46) {
                                        m49 = 1.0f;
                                    } else {
                                        v4f t33 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v45, vdupq_n_f32(0), 0), 0), t31, 0);
                                        v4f t34 = vcombine_f32(vrecpe_f32(vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t35 = vcombine_f32(vrecps_f32(vget_low_f32(t34), vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t35)), vdup_n_f32(0));
                                        v4f t37 = vcombine_f32(vrecps_f32(vget_low_f32(t36), vget_low_f32(t33)), vdup_n_f32(0));
                                        v4f t38 = vcombine_f32(vmul_f32(vget_low_f32(t36), vget_low_f32(t37)), vdup_n_f32(0));
                                        f32 t39 = r27.f1 * vgetq_lane_f32(t38, 0);
                                        m49 = t39;
                                    }
                                    m51 = m49;
                                }
                                f32 v47 = At<f32>(G_71013BEEAC, 0);
                                f32 t40 = __builtin_fabsf(v43);
                                f32 v48 = At<f32>(frame, 0x3C);
                                f32 m53;
                                if (!(t40 < v47)) {
                                    v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v43, vdupq_n_f32(0), 0), 0), t31, 0);  // warm 20
                                    v4f t42 = vcombine_f32(vrecpe_f32(vget_low_f32(t41)), vdup_n_f32(0));  // warm 20
                                    v4f t43 = vcombine_f32(vrecps_f32(vget_low_f32(t42), vget_low_f32(t41)), vdup_n_f32(0));  // warm 20
                                    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t43)), vdup_n_f32(0));  // warm 20
                                    v4f t45 = vcombine_f32(vrecps_f32(vget_low_f32(t44), vget_low_f32(t41)), vdup_n_f32(0));  // warm 20
                                    v4f t46 = vcombine_f32(vmul_f32(vget_low_f32(t44), vget_low_f32(t45)), vdup_n_f32(0));  // warm 20
                                    f32 t47 = r27.f0 * vgetq_lane_f32(t46, 0);  // warm 20
                                    m53 = t47;  // warm 20
                                } else {
                                    m53 = 1.0f;
                                }
                                f32 t48 = __builtin_fabsf(v48);
                                f32 m57;
                                if (t48 < v47) {
                                    m57 = 1.0f;
                                } else {
                                    v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v48, vdupq_n_f32(0), 0), 0), t31, 0);
                                    v4f t50 = vcombine_f32(vrecpe_f32(vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t51 = vcombine_f32(vrecps_f32(vget_low_f32(t50), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t52 = vcombine_f32(vmul_f32(vget_low_f32(t50), vget_low_f32(t51)), vdup_n_f32(0));
                                    v4f t53 = vcombine_f32(vrecps_f32(vget_low_f32(t52), vget_low_f32(t49)), vdup_n_f32(0));
                                    v4f t54 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t53)), vdup_n_f32(0));
                                    f32 t55 = r27.f2 * vgetq_lane_f32(t54, 0);
                                    m57 = t55;
                                }
                                At<f32>((void*)r24, 0x44) = m53;
                                At<f32>((void*)r24, 0x48) = m51;
                                At<f32>((void*)r24, 0x4C) = m57;
                            }
                        }
                    }
                }
                u32 v49 = At<u32>((void*)r10, 0x8C);
                u64 v50 = At<u64>((void*)r10, 0x84);
                self->mUnk13C = v49;
                At<u64>(self, 0x134) = v50;
                Fn_71004D1564(r9, a1, 0x1, 0x0);
            }
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100BCE334;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            new ((frame + 0x68)) Result(Fn_CallbackOwner6B7884_AddCallback(r9, (frame + 0x0)));
            u64 v51 = At<u64>(frame, 0x68);
            At<u64>(frame, 0x68) = 0x0;
            u64 v52 = self->mUnk148;
            u64 m75;
            if (v52 != v51) {
                self->mUnk148 = v51;  // warm 21
                u64 m74;  // warm 21
                if (v52 == 0) {  // warm 21
                    m74 = v52;  // warm 21
                } else {
                    u64 v53 = At<u64>((void*)v52, 0x0);  // warm 22
                    u64 v54 = At<u64>((void*)v53, 0x8);  // warm 22
                    ((void (*)(u64))v54)(v52);  // warm 22
                    u64 v55 = At<u64>(frame, 0x68);  // warm 22
                    u64 m72;  // warm 22
                    if (v55 == 0) {  // warm 22
                        m72 = v55;  // warm 22
                    } else {
                        At<u64>(frame, 0x68) = 0x0;  // warm 23
                        u64 v56 = At<u64>((void*)v55, 0x0);  // warm 23
                        u64 v57 = At<u64>((void*)v56, 0x8);  // warm 23
                        u64 r31 = ((u64 (*)(u64))v57)(v55);  // warm 23
                        m72 = r31;  // warm 23
                    }
                    m74 = m72;  // warm 24
                }
                m75 = m74;  // warm 25
            } else {
                m75 = v52;
            }
            m76 = m75;
        }
        u64 m95;
        if ((u32)a3 != 0x1u) {
            Fn_71004CFD28(self, a1, v0, 0x1, f0);  // warm 26
            u64 r33 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 26
            m95 = r33;  // warm 26
        } else {
            u64 v58 = self->mUnk1B8;
            self->mUnk00 = 0x1;
            u64 m92;
            if (v58 != 0) {
                u64 l0 = m76;  // warm 27
                u64 l1 = v58;  // warm 27
                for (;;) {  // warm 27
                    u64 v59 = At<u64>((void*)l1, 0x18);  // warm 27
                    u64 v60 = At<u64>((void*)l1, 0x20);  // warm 27
                    u64 v61 = At<u64>((void*)l1, 0x28);  // warm 27
                    u64 t56 = (u64)(v59 + (u64)((s64)v61 >> 1));  // warm 27
                    u64 m77;  // warm 27
                    if ((((u32)v61 >> 0) & 1) == 0) {  // warm 27
                        m77 = v60;  // warm 27
                    } else {
                        u64 v62 = At<u64>((void*)t56, 0x0);  // warm 28
                        u64 t57 = (u64)((u8*)v62) + v60;  // warm 28
                        u64 v63 = At<u64>((void*)t57, 0x0);  // warm 28
                        m77 = v63;  // warm 28
                    }
                    u64 v64 = At<u64>((void*)l1, 0x10);  // warm 29
                    u64 r34 = ((u64 (*)(u64, u64, u64, f32))m77)(t56, a1, v0, f0);  // warm 29
                    if (v64 != 0) {  // warm 29
                        u64 nl0 = r34;  // warm 29
                        u64 nl1 = v64;  // warm 29
                        l0 = nl0;  // warm 29
                        l1 = nl1;  // warm 29
                        continue;
                    } else {
                        break;
                    }
                }
                u64 m88;  // warm 30
                if ((u32)a3 == 0x1u) {  // warm 30
                    u64 r35 = Fn_71004D1788(self, a1, a2, f0);  // warm 30
                    u64 m86;  // warm 30
                    if ((((u32)r35 >> 0) & 1) == 0) {  // warm 30
                        u64 r36 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 30
                        m86 = r36;  // warm 30
                    } else {
                        m86 = r35;  // warm 31
                    }
                    m88 = m86;  // warm 32
                } else {
                    u64 r37 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 33
                    m88 = r37;  // warm 33
                }
                m92 = m88;  // warm 34
            } else {
                u64 r38 = Fn_71004D1788(self, a1, a2, f0);
                u64 m90;
                if ((((u32)r38 >> 0) & 1) == 0) {
                    u64 r39 = Fn_71004CFFB0(self, a1, a2, f0);  // warm 35
                    m90 = r39;  // warm 35
                } else {
                    m90 = r38;
                }
                m92 = m90;
            }
            m95 = m92;
        }
        m97 = m95;
    }
    return m97;
}
