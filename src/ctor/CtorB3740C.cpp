// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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
extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
u64 Fn_71000F4770(u64, u64, u64) __asm__("Fn_71000F4770");
Floats4f Fn_71001B8A40(void*, void*) __asm__("Fn_71001B8A40");
u64 Fn_71004EB700(u64) __asm__("Fn_71004EB700");
u32 Fn_71006FB820(u64) __asm__("Fn_71006FB820");
u64 Fn_AcceptedBy72669C(u64, u32, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_CallPtrDelegate(u64) __asm__("_Z15CallPtrDelegateP16PtrDelegateOwner");
u64 Fn_CastEntity6F557C(u64) __asm__("_Z16CastEntity6F557CP10EntityBase");
u64 Fn_FindEntity5F6C40(u64, u64) __asm__("_Z16FindEntity5F6C40RK8ParamSetP11EntityWorld");
f32 Fn_GetNodeSeconds5E8868(u64, u32, u64) __asm__("_Z20GetNodeSeconds5E8868P9Ctx5E8868i");
u64 Fn_Mover7E6210_AddOffset(void*, void*) __asm__("_ZN11Mover7E62109AddOffsetEPKf");
Floats3f Fn_QuatLogB376D8(void*) __asm__("_Z13QuatLogB376D8PK10QuatB376D8");
f64 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");

struct ObjB3740C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC4];
    u32 mUnkEC;  // 0xEC
};

u64 Fn_7100B3740C(ObjB3740C* self, u64 a1) __asm__("Fn_7100B3740C");

// 0x7100B3740C
u64 Fn_7100B3740C(ObjB3740C* self, u64 a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnkEC;
    u64 m6;
    u64 m3;
    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v0);
    if (!ent0) {
        m3 = 0x0;  // cold
    } else {
        u64 m1;
        u64 m0;
        u64 v1 = (u64)ent0;
        m0 = v1;
        m1 = m0;
        m3 = m1;
    }
    m6 = m3;
    u64 v4 = self->mUnk20;
    u64 r0 = Fn_CastEntity6F557C(m6);
    u64 m95;
    if (r0 == 0) {
        m95 = r0;
    } else {
        u64 r1 = Fn_FindEntity5F6C40(v4, a1);
        u64 m88;
        if (r1 == 0) {
            m88 = r1;
        } else {
            u64 r2 = Fn_71004EB700(r1);
            u64 v5 = At<u64>((void*)r2, 0x8);
            u32 r3 = Fn_71006FB820(r2);
            u64 r4 = Fn_AcceptedBy72669C(v5, (u64)(u32)r3, (frame + 0x54), 0x0);
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
            if (!(r4 == 0)) {
                u64 v6 = At<u64>((void*)r4, 0x10);
                At<u64>(frame, 0x28) = v6;
                u32 v7 = At<u32>((void*)r4, 0x18);
                At<u32>(frame, 0x30) = v7;
                f64 r5 = Fn_SafeNormalize73A394((frame + 0x28));
                u64 v8 = At<u64>((void*)r0, 0x20);
                At<f64>(frame, 0x0) = r5;
                u64 v9 = At<u64>((void*)v4, 0x38);
                u64 v10 = At<u64>((void*)v8, 0x38);
                f32 v11 = At<f32>((void*)v9, 0x3C);
                f32 v12 = At<f32>((void*)v9, 0x40);
                f32 v13 = At<f32>((void*)v10, 0x3C);
                f32 v14 = At<f32>((void*)v10, 0x40);
                f32 t5 = v14 - v12;
                f32 v15 = At<f32>((void*)v10, 0x44);
                f32 t6 = v13 - v11;
                f32 v16 = At<f32>((void*)v9, 0x44);
                At<f32>(frame, 0x48) = t6;
                At<f32>(frame, 0x4C) = t5;
                f32 t7 = v15 - v16;
                At<f32>(frame, 0x50) = t7;
                f32 r6 = ((f32 (*)(void*))Fn_SafeNormalize73A394)((frame + 0x48));
                u64 r7 = Fn_CallPtrDelegate(r2);
                if (!(r7 == 0)) {
                    u64 v17 = At<u64>(frame, 0x0);
                    u64 v18 = At<u64>(frame, 0x8);
                    f32 t8 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v17));
                    f32 v19 = G_71013BEEAC;
                    f32 m8;
                    if (t8 < v19) {
                        m8 = 0.0f;
                    } else {
                        u64 v20 = At<u64>(frame, 0x10);
                        u64 v21 = At<u64>(frame, 0x18);
                        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), 0);
                        v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                        f32 t15 = r6 * vgetq_lane_f32(t14, 0);
                        m8 = t15;
                    }
                    At<f32>((void*)r7, 0x44) = m8;
                    At<f32>((void*)r7, 0x48) = m8;
                    At<f32>((void*)r7, 0x4C) = m8;
                }
                f32 v22 = At<f32>(frame, 0x28);
                if (!(v22 == 0.0f)) {
                    f32 v23 = At<f32>(frame, 0x48);
                    if (!(v23 == 0.0f)) {
                        Floats4f r8 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                        At<f32>(self, 0xF4) = r8.f0;
                        At<f32>(self, 0xF8) = r8.f1;
                        At<f32>(self, 0xFC) = r8.f2;
                        At<f32>(self, 0x100) = r8.f3;
                    } else {
                        f32 v24 = At<f32>(frame, 0x4C);
                        if (!(v24 == 0.0f)) {
                            Floats4f r9 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                            At<f32>(self, 0xF4) = r9.f0;
                            At<f32>(self, 0xF8) = r9.f1;
                            At<f32>(self, 0xFC) = r9.f2;
                            At<f32>(self, 0x100) = r9.f3;
                        } else {
                            f32 v25 = At<f32>(frame, 0x50);
                            if (v25 == 0.0f) {
                                u64 v26 = At<u64>(G_71013CE3CC, 0);
                                u64 v27 = At<u64>(G_71013CE3CC, 0x8);
                                At<u64>(self, 0xF4) = v26;
                                At<u64>(self, 0xFC) = v27;
                            } else {
                                Floats4f r10 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                At<f32>(self, 0xF4) = r10.f0;
                                At<f32>(self, 0xF8) = r10.f1;
                                At<f32>(self, 0xFC) = r10.f2;
                                At<f32>(self, 0x100) = r10.f3;
                            }
                        }
                    }
                } else {
                    f32 v28 = At<f32>(frame, 0x2C);
                    if (!(v28 == 0.0f)) {
                        f32 v29 = At<f32>(frame, 0x48);
                        if (!(v29 == 0.0f)) {
                            Floats4f r11 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                            At<f32>(self, 0xF4) = r11.f0;
                            At<f32>(self, 0xF8) = r11.f1;
                            At<f32>(self, 0xFC) = r11.f2;
                            At<f32>(self, 0x100) = r11.f3;
                        } else {
                            f32 v30 = At<f32>(frame, 0x4C);
                            if (!(v30 == 0.0f)) {
                                Floats4f r12 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                At<f32>(self, 0xF4) = r12.f0;
                                At<f32>(self, 0xF8) = r12.f1;
                                At<f32>(self, 0xFC) = r12.f2;
                                At<f32>(self, 0x100) = r12.f3;
                            } else {
                                f32 v31 = At<f32>(frame, 0x50);
                                if (v31 == 0.0f) {
                                    u64 v32 = At<u64>(G_71013CE3CC, 0);
                                    u64 v33 = At<u64>(G_71013CE3CC, 0x8);
                                    At<u64>(self, 0xF4) = v32;
                                    At<u64>(self, 0xFC) = v33;
                                } else {
                                    Floats4f r13 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                    At<f32>(self, 0xF4) = r13.f0;
                                    At<f32>(self, 0xF8) = r13.f1;
                                    At<f32>(self, 0xFC) = r13.f2;
                                    At<f32>(self, 0x100) = r13.f3;
                                }
                            }
                        }
                    } else {
                        f32 v34 = At<f32>(frame, 0x30);
                        if (v34 == 0.0f) {
                            u64 v35 = At<u64>(G_71013CE3CC, 0);
                            u64 v36 = At<u64>(G_71013CE3CC, 0x8);
                            At<u64>(self, 0xF4) = v35;
                            At<u64>(self, 0xFC) = v36;
                        } else {
                            f32 v37 = At<f32>(frame, 0x48);
                            if (!(v37 == 0.0f)) {
                                Floats4f r14 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                At<f32>(self, 0xF4) = r14.f0;
                                At<f32>(self, 0xF8) = r14.f1;
                                At<f32>(self, 0xFC) = r14.f2;
                                At<f32>(self, 0x100) = r14.f3;
                            } else {
                                f32 v38 = At<f32>(frame, 0x4C);
                                if (!(v38 == 0.0f)) {
                                    Floats4f r15 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                    At<f32>(self, 0xF4) = r15.f0;
                                    At<f32>(self, 0xF8) = r15.f1;
                                    At<f32>(self, 0xFC) = r15.f2;
                                    At<f32>(self, 0x100) = r15.f3;
                                } else {
                                    f32 v39 = At<f32>(frame, 0x50);
                                    if (v39 == 0.0f) {
                                        u64 v40 = At<u64>(G_71013CE3CC, 0);
                                        u64 v41 = At<u64>(G_71013CE3CC, 0x8);
                                        At<u64>(self, 0xF4) = v40;
                                        At<u64>(self, 0xFC) = v41;
                                    } else {
                                        Floats4f r16 = Fn_71001B8A40((frame + 0x28), (frame + 0x48));
                                        At<f32>(self, 0xF4) = r16.f0;
                                        At<f32>(self, 0xF8) = r16.f1;
                                        At<f32>(self, 0xFC) = r16.f2;
                                        At<f32>(self, 0x100) = r16.f3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 v42 = self->mUnk20;
            u64 r17 = Fn_71000F4770(a1, v42, 0xFFFFFFFF);
            u64 m81;
            if (r17 == 0) {
                m81 = r17;
            } else {
                u64 v43 = At<u64>((void*)v4, 0x38);
                u64 v44 = At<u64>((void*)r0, 0x20);
                f32 v45 = At<f32>((void*)v43, 0x4);
                f32 v46 = At<f32>((void*)v43, 0x14);
                f32 v47 = At<f32>((void*)v43, 0x24);
                At<f32>(frame, 0x48) = v45;
                At<f32>(frame, 0x4C) = v46;
                u64 v48 = At<u64>((void*)v44, 0x38);
                At<f32>(frame, 0x50) = v47;
                f32 v49 = At<f32>((void*)v48, 0x14);
                f32 v50 = At<f32>((void*)v48, 0x4);
                At<f32>(frame, 0x3C) = v50;
                At<f32>(frame, 0x40) = v49;
                f32 v51 = At<f32>((void*)v48, 0x24);
                At<f32>(frame, 0x44) = v51;
                Floats4f r18 = Fn_71001B8A40((frame + 0x48), (frame + 0x3C));
                At<f32>(frame, 0x28) = r18.f0;
                At<f32>(frame, 0x2C) = r18.f1;
                At<f32>(frame, 0x30) = r18.f2;
                At<f32>(frame, 0x34) = r18.f3;
                Floats3f r19 = Fn_QuatLogB376D8((frame + 0x28));
                u32 r20 = Fn_71006FB820(r2);
                f32 r21 = Fn_GetNodeSeconds5E8868(v5, (u64)(u32)r20, 0x0);
                u64 v52 = At<u64>(frame, 0x10);
                u64 v53 = At<u64>(frame, 0x18);
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r21, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v52), vcreate_u64(v53))), 0);
                v4f t17 = vcombine_f32(vrecpe_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vrecps_f32(vget_low_f32(t17), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t18)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrecps_f32(vget_low_f32(t19), vget_low_f32(t16)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t20)), vdup_n_f32(0));
                f32 t22 = r19.f0 * vgetq_lane_f32(t21, 0);
                f32 t23 = r19.f1 * vgetq_lane_f32(t21, 0);
                f32 t24 = r19.f2 * vgetq_lane_f32(t21, 0);
                At<f32>(frame, 0x28) = t22;
                At<f32>(frame, 0x2C) = t23;
                At<f32>(frame, 0x30) = t24;
                u64 r22 = Fn_Mover7E6210_AddOffset((u8*)r17 + 0x10, (frame + 0x28));
                m81 = r22;
            }
            m88 = m81;
        }
        m95 = m88;
    }
    return m95;
}
