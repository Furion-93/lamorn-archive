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

extern u8 G_71013BE5BC[] __asm__("g_71013BE5BC");
extern u8 G_71013BEAF4[] __asm__("g_71013BEAF4");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C");
extern u8 G_71013D0A0C[] __asm__("g_71013D0A0C");
void Fn_71000CEA94(u64, void*, f32) __asm__("Fn_71000CEA94");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
void Fn_71006B9288(u64, void*, void*, void*, void*) __asm__("Fn_71006B9288");
void Fn_71009E6370(u64, void*, u64, u64, void*) __asm__("Fn_71009E6370");
u64 Fn_7100F4FAA4(u64) __asm__("Fn_7100F4FAA4");
u64 Fn_7100F50180(u64, void*, void*) __asm__("Fn_7100F50180");
u64 Fn_7100F50E78(u64, void*) __asm__("Fn_7100F50E78");
u64 Fn_7100FAD6C0(u64) __asm__("Fn_7100FAD6C0");
u64 Fn_7100FAE3F0(u64, void*) __asm__("Fn_7100FAE3F0");
u64 Fn_7100FC6BC8(u64) __asm__("Fn_7100FC6BC8");
void Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_GrowBoxD5B69C(void*, void*) __asm__("_Z13GrowBoxD5B69CPK9BoxD5B69CPK10Vec3D5B69C");
void Fn_InitSoundSegment(void*, void*, void*) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");
void Fn_Mover675764_SetPosition(u64, void*) __asm__("_ZN11Mover67576411SetPositionEPK10Vec3675764");
Floats3f Fn_RotateVector(void*, void*) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjF506B8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
};

void InitF506B8(ObjF506B8* self, u8* a1, f32 f0);

// 0x7100F506B8
void InitF506B8(ObjF506B8* self, u8* a1, f32 f0) {
    alignas(4) u8 locC[0x18];
    alignas(4) u8 loc24[0x58C];
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk30;
    f32 v2 = At<f32>((void*)v0, 0x144);
    f32 v3 = At<f32>((void*)v0, 0x154);
    f32 v4 = At<f32>((void*)v0, 0x164);
    At<f32>(loc24, 0x4E0) = v2;
    At<f32>(loc24, 0x4E4) = v3;
    u32 v5 = (u32)At<u8>((void*)v1, 0x30);
    At<f32>(loc24, 0x4E8) = v4;
    if (v5 == 0) {
        u64 v6 = At<u64>((void*)v1, 0x8);
        At<u64>(loc24, 0x294) = v6;
        u32 v7 = At<u32>((void*)v1, 0x10);
        At<u32>(loc24, 0x29C) = v7;
    } else {
        Floats3f r0 = Fn_RotateVector((u8*)v0 + 0x138, (u8*)v1 + 0x8);
        At<f32>(loc24, 0x294) = r0.f0;
        At<f32>(loc24, 0x298) = r0.f1;
        At<f32>(loc24, 0x29C) = r0.f2;
    }
    Floats3f r1 = Fn_SafeNormalized((loc24 + 0x294));
    u64 v8 = self->mUnk30;
    f32 v9 = At<f32>(loc24, 0x4E0);
    f32 v10 = At<f32>(loc24, 0x4E4);
    f32 v11 = At<f32>(loc24, 0x4E8);
    f32 v12 = At<f32>((void*)v8, 0x28);
    f32 t0 = v10 + 1.0f;
    u64 v13 = At<u64>(a1, 0x6F0268);
    f32 t1 = v11 + 1.0f;
    u64 t2 = (u64)((u64)(u64)((loc24 + 0x4BC)) | 0x8ull);
    At<u32>(loc24, 0x294) = 0x0;
    u64 v14 = At<u64>((void*)v13, 0x7B0);
    At<u8>(loc24, 0x298) = 0x0;
    f32 t3 = r1.f0 * v12;
    f32 t4 = r1.f1 * v12;
    f32 t5 = r1.f2 * v12;
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t7 = v11 + -1.0f;
    At<f32>(loc24, 0x4CC) = t0;
    At<u32>(loc24, 0x29C) = 0x0;
    At<u64>(loc24, 0x4A4) = 0x0;
    At<u64>(loc24, 0x4AC) = 0x0;
    At<void*>(loc24, 0x4B4) = (loc24 + 0x2A0);
    f32 t8 = v9 + t3;
    f32 t9 = v10 + t4;
    f32 t10 = v11 + t5;
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t12 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 1);
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t9, vdupq_n_f32(0), 0), 0), t11, 1);
    f32 t14 = v9 + 1.0f;
    f32 t15 = v9 + -1.0f;
    At<f32>(loc24, 0x4C4) = t7;
    At<f32>(loc24, 0x4C8) = t14;
    f64 v15 = At<f64>(loc24, 0x4C8);
    v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t13, 2);
    f32 t17 = v10 + -1.0f;
    v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0)), t12)), vdup_n_f32(0));
    v4f t19 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v15, vdupq_n_f64(0), 0))), 1));
    At<f32>(loc24, 0x4BC) = t15;
    At<f32>(loc24, 0x4C0) = t17;
    u64 v16 = At<u64>(loc24, 0x4BC);
    u64 v17 = At<u64>(loc24, 0x4C4);
    At<f64>(loc24, 0x4C8) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
    v4f t20 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v16), vcreate_u64(v17))), t16);
    At<f64>(loc24, 0x4BC) = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    v4f t21 = vmaxq_f32(t19, t16);
    At<f32>((void*)t2, 0x0) = vgetq_lane_f32(t20, 2);
    At<f32>(loc24, 0x4D0) = vgetq_lane_f32(t21, 2);
    Fn_71006B9288(v14, a1, G_71013D0A0C, (loc24 + 0x4BC), (loc24 + 0x294));
    u64 v18 = self->mUnk30;
    f32 v19 = At<f32>(loc24, 0x4E0);
    f32 v20 = At<f32>(loc24, 0x4E4);
    f32 v21 = At<f32>(loc24, 0x4E8);
    f32 v22 = At<f32>((void*)v18, 0x28);
    f32 t22 = r1.f0 * v22;
    f32 t23 = r1.f1 * v22;
    f32 t24 = r1.f2 * v22;
    f32 t25 = v19 + t22;
    f32 t26 = t23 + v20;
    f32 t27 = t24 + v21;
    At<f32>(loc24, 0xC) = t25;
    At<f32>(loc24, 0x10) = t26;
    At<f32>(loc24, 0x14) = t27;
    Fn_InitSoundSegment((loc24 + 0x260), (loc24 + 0xC), (loc24 + 0x4E0));
    u64 v23 = (u64)(s32)At<u32>(loc24, 0x294);
    f32 m15;
    f32 m16;
    f32 m17;
    u32 m22;
    if ((u32)v23 == 0) {
        u64 v24 = At<u64>(loc24, 0x4E0);
        At<u64>(loc24, 0x21C) = v24;
        u32 v25 = At<u32>(loc24, 0x4E8);
        f32 v26 = At<f32>(loc24, 0x21C);
        f32 v27 = At<f32>(loc24, 0x220);
        At<u32>(loc24, 0x224) = v25;
        f32 v28 = At<f32>(loc24, 0x224);
        m15 = v27;
        m16 = v26;
        m17 = v28;
        m22 = 0x0;
    } else {
        u64 v29 = At<u64>(loc24, 0x4B4);
        u64 t28 = (u64)(v23 << 2);
        f32 m7;
        f32 m8;
        f32 m9;
        u32 m14;
        f32 l0 = 3.4028234663852886e+38f;
        u64 l1 = t28;
        u64 l2 = v29;
        for (;;) {
            u32 v30 = At<u32>((void*)l2, 0x0);
            u64 r4 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v30);
            u64 r5 = Fn_7100F4FAA4(r4);
            if (r5 == 0) {
                u64 t29 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl1 = t29;
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    if (!(l0 < 3.4028234663852886e+38f)) {
                        u64 v31 = At<u64>(loc24, 0x4E0);
                        At<u64>(loc24, 0x21C) = v31;
                        u32 v32 = At<u32>(loc24, 0x4E8);
                        f32 v33 = At<f32>(loc24, 0x21C);
                        f32 v34 = At<f32>(loc24, 0x220);
                        At<u32>(loc24, 0x224) = v32;
                        f32 v35 = At<f32>(loc24, 0x224);
                        m7 = v34;
                        m8 = v33;
                        m9 = v35;
                        m14 = 0x0;
                        break;
                    } else {
                        f32 v36 = At<f32>(loc24, 0x288);
                        f32 t30 = l0 * v36;
                        f32 v37 = At<f32>(loc24, 0x28C);
                        f32 v38 = At<f32>(loc24, 0x284);
                        f32 v39 = At<f32>(loc24, 0x268);
                        f32 t31 = l0 * v38;
                        f32 t32 = l0 * v37;
                        f32 v40 = At<f32>(loc24, 0x260);
                        f32 v41 = At<f32>(loc24, 0x264);
                        f32 t33 = t31 + v40;
                        f32 t34 = t30 + v41;
                        f32 t35 = t32 + v39;
                        At<f32>(loc24, 0x21C) = t33;
                        At<f32>(loc24, 0x220) = t34;
                        At<f32>(loc24, 0x224) = t35;
                        m7 = t34;
                        m8 = t33;
                        m9 = t35;
                        m14 = 0x1;
                        break;
                    }
                }
            } else {
                At<u32>(loc24, 0xC) = 0x7F7FFFFF;
                Fn_memcpy((loc24 + 0x22C), (loc24 + 0x260), 0x34);
                u64 r7 = Fn_7100F50180(r5, (loc24 + 0x22C), (loc24 + 0xC));
                if ((u32)r7 == 0x2u) {
                    f32 v42 = At<f32>(loc24, 0xC);
                    f32 m6;
                    if (!(v42 < l0)) {
                        m6 = l0;
                    } else {
                        m6 = v42;
                    }
                    u64 t36 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        f32 nl0 = m6;
                        u64 nl1 = t36;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        if (!(m6 < 3.4028234663852886e+38f)) {
                            u64 v43 = At<u64>(loc24, 0x4E0);
                            At<u64>(loc24, 0x21C) = v43;
                            u32 v44 = At<u32>(loc24, 0x4E8);
                            f32 v45 = At<f32>(loc24, 0x21C);
                            f32 v46 = At<f32>(loc24, 0x220);
                            At<u32>(loc24, 0x224) = v44;
                            f32 v47 = At<f32>(loc24, 0x224);
                            m7 = v46;
                            m8 = v45;
                            m9 = v47;
                            m14 = 0x0;
                            break;
                        } else {
                            f32 v48 = At<f32>(loc24, 0x288);
                            f32 t37 = m6 * v48;
                            f32 v49 = At<f32>(loc24, 0x28C);
                            f32 v50 = At<f32>(loc24, 0x284);
                            f32 v51 = At<f32>(loc24, 0x268);
                            f32 t38 = m6 * v50;
                            f32 t39 = m6 * v49;
                            f32 v52 = At<f32>(loc24, 0x260);
                            f32 v53 = At<f32>(loc24, 0x264);
                            f32 t40 = t38 + v52;
                            f32 t41 = t37 + v53;
                            f32 t42 = t39 + v51;
                            At<f32>(loc24, 0x21C) = t40;
                            At<f32>(loc24, 0x220) = t41;
                            At<f32>(loc24, 0x224) = t42;
                            m7 = t41;
                            m8 = t40;
                            m9 = t42;
                            m14 = 0x1;
                            break;
                        }
                    }
                } else {
                    if ((u32)r7 == 0x1u) {
                        f32 v54 = At<f32>(loc24, 0x288);  // cold
                        f32 t43 = 0.0f * v54;  // cold
                        f32 v55 = At<f32>(loc24, 0x28C);  // cold
                        f32 v56 = At<f32>(loc24, 0x284);  // cold
                        f32 v57 = At<f32>(loc24, 0x268);  // cold
                        f32 t44 = 0.0f * v56;  // cold
                        f32 t45 = 0.0f * v55;  // cold
                        f32 v58 = At<f32>(loc24, 0x260);  // cold
                        f32 v59 = At<f32>(loc24, 0x264);  // cold
                        f32 t46 = t44 + v58;  // cold
                        f32 t47 = t43 + v59;  // cold
                        f32 t48 = t45 + v57;  // cold
                        At<f32>(loc24, 0x21C) = t46;  // cold
                        At<f32>(loc24, 0x220) = t47;  // cold
                        At<f32>(loc24, 0x224) = t48;  // cold
                        m7 = t47;  // cold
                        m8 = t46;  // cold
                        m9 = t48;  // cold
                        m14 = 0x1;  // cold
                        break;
                    } else {
                        u64 t49 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl1 = t49;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            if (!(l0 < 3.4028234663852886e+38f)) {
                                u64 v60 = At<u64>(loc24, 0x4E0);
                                At<u64>(loc24, 0x21C) = v60;
                                u32 v61 = At<u32>(loc24, 0x4E8);
                                f32 v62 = At<f32>(loc24, 0x21C);
                                f32 v63 = At<f32>(loc24, 0x220);
                                At<u32>(loc24, 0x224) = v61;
                                f32 v64 = At<f32>(loc24, 0x224);
                                m7 = v63;
                                m8 = v62;
                                m9 = v64;
                                m14 = 0x0;
                                break;
                            } else {
                                f32 v65 = At<f32>(loc24, 0x288);
                                f32 t50 = l0 * v65;
                                f32 v66 = At<f32>(loc24, 0x28C);
                                f32 v67 = At<f32>(loc24, 0x284);
                                f32 v68 = At<f32>(loc24, 0x268);
                                f32 t51 = l0 * v67;
                                f32 t52 = l0 * v66;
                                f32 v69 = At<f32>(loc24, 0x260);
                                f32 v70 = At<f32>(loc24, 0x264);
                                f32 t53 = t51 + v69;
                                f32 t54 = t50 + v70;
                                f32 t55 = t52 + v68;
                                At<f32>(loc24, 0x21C) = t53;
                                At<f32>(loc24, 0x220) = t54;
                                At<f32>(loc24, 0x224) = t55;
                                m7 = t54;
                                m8 = t53;
                                m9 = t55;
                                m14 = 0x1;
                                break;
                            }
                        }
                    }
                }
            }
        }
        m15 = m7;
        m16 = m8;
        m17 = m9;
        m22 = m14;
    }
    u64 v71 = At<u64>((void*)v0, 0x38);
    f32 v72 = At<f32>((void*)v71, 0x44);
    f32 v73 = At<f32>((void*)v71, 0x3C);
    f32 v74 = At<f32>((void*)v71, 0x40);
    f32 t56 = m15 - v74;
    f32 t57 = m16 - v73;
    f32 t58 = __builtin_fabsf(m16 - v73);
    f32 v75 = At<f32>(G_71013BEE0C, 0);
    f32 t59 = m17 - v72;
    At<f32>(loc24, 0x214) = t56;
    At<f32>(loc24, 0x210) = t57;
    At<f32>(loc24, 0x218) = t59;
    u64 m65;
    u32 m66;
    if (!(t58 < v75)) {
        u64 v76 = self->mUnk20;
        u64 r8 = Fn_7100F50E78(v76, a1);
        u64 r9 = Fn_7100FAD6C0(r8);
        u64 m33;
        if (r9 == 0) {
            m33 = 0x0;
        } else {
            u64 r10 = Fn_7100FAE3F0(r9, a1);
            u64 m30;
            if (r10 == 0) {
                m30 = r10;
            } else {
                At<u64>(loc24, 0x0) = 0x4120000041200000;
                At<u32>(loc24, 0x8) = 0x41200000;
                At<u32>(loc24, 0xC) = 0x0;
                new ((locC + 0x0)) Result(Fn_GrowBoxD5B69C((loc24 + 0x4BC), (loc24 + 0x0)));
                u64 v77 = At<u64>(locC, 0x0);
                u64 v78 = At<u64>(locC, 0x8);
                u64 v79 = At<u64>(a1, 0x6F02B8);
                At<u64>(loc24, 0x4BC) = v77;
                At<u64>(loc24, 0x4C4) = v78;
                u64 v80 = At<u64>(locC, 0x10);
                At<u64>(loc24, 0x4CC) = v80;
                u64 m23;
                if (v79 == 0) {
                    Fn_710017316C(a1);  // cold
                    u64 v81 = At<u64>(a1, 0x6F02B8);  // cold
                    m23 = v81;  // cold
                } else {
                    m23 = v79;
                }
                u32 v82 = At<u32>((void*)r10, 0x0);
                u64 v83 = self->mUnk88;
                Fn_71009E6370(m23, (loc24 + 0x4BC), (u64)v82, v83, (loc24 + 0xC));
                u32 v84 = At<u32>(loc24, 0xC);
                u32 t60 = (u32)((v84 != 0x0u) ? 1 : 0);
                m30 = (u64)t60;
            }
            m33 = m30;
        }
        m65 = m33;
        m66 = 0x0;
    } else {
        f32 t61 = __builtin_fabsf(m15 - v74);
        u64 m61;
        u32 m62;
        if (t61 < v75) {
            f32 t62 = __builtin_fabsf(t59);
            u32 t63 = (u32)((t62 < v75) ? m22 : 0x0u + 1);
            u32 t64 = (u32)((t62 < v75) ? 1 : 0);
            u64 m47;
            if (t63 == 0x1u) {
                u64 v85 = self->mUnk20;
                u64 r14 = Fn_7100F50E78(v85, a1);
                u64 r15 = Fn_7100FAD6C0(r14);
                u64 m44;
                if (r15 == 0) {
                    m44 = 0x0;
                } else {
                    u64 r16 = Fn_7100FAE3F0(r15, a1);
                    u64 m41;
                    if (r16 == 0) {
                        m41 = r16;
                    } else {
                        At<u64>(loc24, 0x0) = 0x4120000041200000;
                        At<u32>(loc24, 0x8) = 0x41200000;
                        At<u32>(loc24, 0xC) = 0x0;
                        new ((locC + 0x0)) Result(Fn_GrowBoxD5B69C((loc24 + 0x4BC), (loc24 + 0x0)));
                        u64 v86 = At<u64>(locC, 0x0);
                        u64 v87 = At<u64>(locC, 0x8);
                        u64 v88 = At<u64>(a1, 0x6F02B8);
                        At<u64>(loc24, 0x4BC) = v86;
                        At<u64>(loc24, 0x4C4) = v87;
                        u64 v89 = At<u64>(locC, 0x10);
                        At<u64>(loc24, 0x4CC) = v89;
                        u64 m34;
                        if (v88 == 0) {
                            Fn_710017316C(a1);  // cold
                            u64 v90 = At<u64>(a1, 0x6F02B8);  // cold
                            m34 = v90;  // cold
                        } else {
                            m34 = v88;
                        }
                        u32 v91 = At<u32>((void*)r16, 0x0);
                        u64 v92 = self->mUnk88;
                        Fn_71009E6370(m34, (loc24 + 0x4BC), (u64)v91, v92, (loc24 + 0xC));
                        u32 v93 = At<u32>(loc24, 0xC);
                        u32 t65 = (u32)((v93 != 0x0u) ? 1 : 0);
                        m41 = (u64)t65;
                    }
                    m44 = m41;
                }
                m47 = m44;
            } else {
                m47 = 0x0;
            }
            m61 = m47;
            m62 = t64;
        } else {
            u64 v94 = self->mUnk20;
            u64 r20 = Fn_7100F50E78(v94, a1);
            u64 r21 = Fn_7100FAD6C0(r20);
            u64 m58;
            if (r21 == 0) {
                m58 = 0x0;
            } else {
                u64 r22 = Fn_7100FAE3F0(r21, a1);
                u64 m55;
                if (r22 == 0) {
                    m55 = r22;
                } else {
                    At<u64>(loc24, 0x0) = 0x4120000041200000;
                    At<u32>(loc24, 0x8) = 0x41200000;
                    At<u32>(loc24, 0xC) = 0x0;
                    new ((locC + 0x0)) Result(Fn_GrowBoxD5B69C((loc24 + 0x4BC), (loc24 + 0x0)));
                    u64 v95 = At<u64>(locC, 0x0);
                    u64 v96 = At<u64>(locC, 0x8);
                    u64 v97 = At<u64>(a1, 0x6F02B8);
                    At<u64>(loc24, 0x4BC) = v95;
                    At<u64>(loc24, 0x4C4) = v96;
                    u64 v98 = At<u64>(locC, 0x10);
                    At<u64>(loc24, 0x4CC) = v98;
                    u64 m48;
                    if (v97 == 0) {
                        Fn_710017316C(a1);  // cold
                        u64 v99 = At<u64>(a1, 0x6F02B8);  // cold
                        m48 = v99;  // cold
                    } else {
                        m48 = v97;
                    }
                    u32 v100 = At<u32>((void*)r22, 0x0);
                    u64 v101 = self->mUnk88;
                    Fn_71009E6370(m48, (loc24 + 0x4BC), (u64)v100, v101, (loc24 + 0xC));
                    u32 v102 = At<u32>(loc24, 0xC);
                    u32 t66 = (u32)((v102 != 0x0u) ? 1 : 0);
                    m55 = (u64)t66;
                }
                m58 = m55;
            }
            m61 = m58;
            m62 = 0x0;
        }
        m65 = m61;
        m66 = m62;
    }
    u64 v103 = self->mUnk20;
    u64 r26 = Fn_7100F50E78(v103, a1);
    if (!(r26 == 0)) {
        u32 v104 = (u32)At<u8>((void*)r26, 0x1C);
        u32 t67 = (u32)(v104 & 0xF8u);
        if ((u32)m65 == 0) {
            if (!(t67 != 0xD8u)) {
                u32 v105 = At<u32>(G_71013BE5BC, 0);
                Fn_CEntityComponent_SendState(self, (u64)v105, a1);
            }
        } else {
            if (!(t67 == 0xD8u)) {
                u32 v106 = At<u32>(G_71013BEAF4, 0);
                Fn_CEntityComponent_SendState(self, (u64)v106, a1);
            }
        }
    }
    if (((m66 >> 0) & 1) == 0) {
        u64 v107 = self->mUnk30;  // cold
        f32 v108 = At<f32>((void*)v107, 0x2C);  // cold
        f32 t68 = v108 * f0;  // cold
        f32 r29 = Fn_Vec3Length((loc24 + 0x210));  // cold
        void* m79;  // cold
        if (r29 <= t68) {  // cold
            m79 = (loc24 + 0x21C);  // cold
        } else {
            f32 t69 = 1.0f / r29;  // cold
            f32 v109 = At<f32>(loc24, 0x210);  // cold
            f32 v110 = At<f32>(loc24, 0x214);  // cold
            f32 v111 = At<f32>(loc24, 0x218);  // cold
            u64 v112 = At<u64>((void*)v0, 0x38);  // cold
            f32 t70 = t69 * v109;  // cold
            f32 t71 = t69 * v110;  // cold
            f32 t72 = t69 * v111;  // cold
            f32 v113 = At<f32>((void*)v112, 0x3C);  // cold
            f32 v114 = At<f32>((void*)v112, 0x40);  // cold
            f32 t73 = t68 * t70;  // cold
            f32 t74 = t68 * t71;  // cold
            f32 t75 = t68 * t72;  // cold
            f32 t76 = t73 + v113;  // cold
            f32 v115 = At<f32>((void*)v112, 0x44);  // cold
            f32 t77 = t74 + v114;  // cold
            f32 t78 = t75 + v115;  // cold
            At<f32>(loc24, 0xC) = t76;  // cold
            At<f32>(loc24, 0x10) = t77;  // cold
            At<f32>(loc24, 0x14) = t78;  // cold
            m79 = (loc24 + 0xC);  // cold
        }
        Fn_Mover675764_SetPosition(v0, m79);  // cold
        u64 v116 = self->mUnk30;  // cold
        f32 v117 = At<f32>((void*)v116, 0x28);  // cold
        if (!(!(v117 > 0.0f))) {  // cold
            u32 v118 = self->mUnk80;  // cold
            u64 r31 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v118);  // cold
            u64 r32 = Fn_7100FC6BC8(r31);  // cold
            if (!(r32 == 0)) {  // cold
                u64 v119 = At<u64>((void*)v0, 0x38);  // cold
                f32 v120 = At<f32>(loc24, 0x4E0);  // cold
                f32 v121 = At<f32>(loc24, 0x4E4);  // cold
                f32 v122 = At<f32>(loc24, 0x4E8);  // cold
                f32 v123 = At<f32>((void*)v119, 0x3C);  // cold
                f32 v124 = At<f32>((void*)v119, 0x40);  // cold
                f32 v125 = At<f32>((void*)v119, 0x44);  // cold
                f32 t79 = v124 - v121;  // cold
                f32 t80 = v123 - v120;  // cold
                At<f32>(loc24, 0xC) = t80;  // cold
                At<f32>(loc24, 0x10) = t79;  // cold
                f32 t81 = v125 - v122;  // cold
                At<f32>(loc24, 0x14) = t81;  // cold
                f32 r33 = Fn_Vec3Length((loc24 + 0xC));  // cold
                u64 v126 = self->mUnk30;  // cold
                f32 v127 = At<f32>((void*)v126, 0x28);  // cold
                f32 t82 = r33 / v127;  // cold
                f32 t83 = 0.0f - t82;  // cold
                f32 t84 = (t83 >= 0.0f) ? 0.0f : t82;  // cold
                f32 t85 = t84 + -1.0f;  // cold
                f32 t86 = (t85 >= 0.0f) ? 1.0f : t84;  // cold
                Fn_71000CEA94(r32, a1, t86);  // cold
            }
        }
    }
    u64 v128 = At<u64>(loc24, 0x4AC);
    Fn_Free(v128);
}
