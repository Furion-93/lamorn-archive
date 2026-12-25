// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

u64 Fn_7100216650(u64, void*, void*, u32, u32, u64) __asm__("Fn_7100216650");
u64 Fn_71005C51F4(u64) __asm__("Fn_71005C51F4");
u64 Fn_AcceptedBy72669C(u64, u64, void*, u64) __asm__("_Z16AcceptedBy72669CP12Parent72669CiPv");
u64 Fn_NodeOwner8AE644_FirstValue(u64) __asm__("_ZNK15NodeOwner8AE64410FirstValueEv");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF8DEB0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    f32 mUnk4C;  // 0x4C
    u8 mPad50[0x24];
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
};

u64 InitF8DEB0(ObjF8DEB0* self, u8* a1, f32 f0);

// 0x7100F8DEB0
u64 InitF8DEB0(ObjF8DEB0* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy((loc8 + 0x28), v1, 0x2C);
    f32 v2 = self->mUnk44;
    f32 v3 = self->mUnk48;
    f32 v4 = At<f32>((void*)v1, 0x3C);
    f32 v5 = At<f32>((void*)v1, 0x40);
    f32 t0 = v3 - v5;
    f32 v6 = self->mUnk4C;
    f32 v7 = At<f32>((void*)v1, 0x44);
    f32 t1 = v2 - v4;
    At<f32>(loc8, 0x1C) = t1;
    At<f32>(loc8, 0x20) = t0;
    f32 t2 = v6 - v7;
    At<f32>(loc8, 0x24) = t2;
    Floats3f r1 = Fn_SafeNormalized((loc8 + 0x1C));
    u32 v8 = self->mUnk74;
    u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
    u64 v9 = At<u64>((void*)t5, 0x0);
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x10);
    ((void (*)(u64))v11)(v9);
    u64 v12 = At<u64>((void*)v9, 0x2E8);
    u64 r3 = Fn_71005C51F4(v12);
    u64 r4 = Fn_NodeOwner8AE644_FirstValue(r3);
    u64 m16;
    if ((u64)(r4 & 0xFF00000000ull) == 0) {
        m16 = r4;
    } else {
        u64 r5 = Fn_AcceptedBy72669C(r3, r4, (loc8 + 0x0), 0x0);
        u64 m9;
        if (r5 == 0) {
            m9 = r5;
        } else {
            f32 v13 = At<f32>((void*)r5, 0x10);
            f32 v14 = At<f32>((void*)r5, 0x14);
            f32 t6 = v14 * f0;
            f32 v15 = At<f32>((void*)r5, 0x18);
            f32 t7 = v13 * f0;
            f32 t8 = v15 * f0;
            f32 t9 = t6 * t6;
            f32 t10 = __builtin_elementwise_fma(t7, t7, t9);
            f32 t11 = __builtin_elementwise_fma(t8, t8, t10);
            f32 v16 = At<f32>(loc8, 0x1C);
            f32 v17 = At<f32>(loc8, 0x20);
            f32 t12 = v17 * v17;
            f32 v18 = At<f32>(loc8, 0x24);
            f32 t13 = __builtin_elementwise_fma(v16, v16, t12);
            f32 t14 = __builtin_elementwise_fma(v18, v18, t13);
            f32 m1;
            f32 m2;
            f32 m0;
            f32 m3;
            f32 m4;
            if (t14 <= t11) {
                f32 v19 = self->mUnk44;
                f32 v20 = self->mUnk48;
                f32 v21 = self->mUnk4C;
                m1 = v19;
                m2 = v20;
                m0 = v21;
                m3 = t12;
                m4 = t9;
            } else {
                v4f t15 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t11, vdupq_n_f32(0), 0), 0), t15, 0);
                v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                v4f t18 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t16, vdupq_n_f32(0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t19)), vdup_n_f32(0));
                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t20)), vdup_n_f32(0));
                v4f t22 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t21), vreinterpretq_u32_f32(t18)))), vdup_n_f32(0));
                f32 v22 = At<f32>((void*)v1, 0x3C);
                f32 v23 = At<f32>((void*)v1, 0x40);
                f32 t23 = t11 * vgetq_lane_f32(t22, 0);
                f32 t24 = r1.f0 * t23;
                f32 t25 = r1.f1 * t23;
                f32 t26 = r1.f2 * t23;
                f32 t27 = v22 + t24;
                f32 v24 = At<f32>((void*)v1, 0x44);
                f32 t28 = v23 + t25;
                f32 t29 = v24 + t26;
                m1 = t27;
                m2 = t28;
                m0 = t29;
                m3 = v24;
                m4 = v23;
            }
            u32 v25 = self->mUnk78;
            At<f32>(loc8, 0x34) = m1;
            At<f32>(loc8, 0x44) = m2;
            u64 t30 = (u64)((u64)v25 & 0x1FFFFull);
            At<f32>(loc8, 0x54) = m0;
            u64 t32 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t30];
            u64 v26 = At<u64>((void*)t32, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x0);
            u64 v28 = At<u64>((void*)v27, 0x10);
            ((void (*)(u64, f32, f32, f32, f32, f32))v28)(v26, m0, m1, m2, m3, m4);
            u64 r7 = Fn_7100216650(v26, a1, (loc8 + 0x28), 0x1, 0x0, 0x0);
            m9 = r7;
        }
        m16 = m9;
    }
    return m16;
}
