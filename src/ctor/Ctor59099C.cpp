// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv REAL-EQUAL, 80 % / 79 % covered by tools/synth/State59099C.py (Get5919C8 native); breaks of the
// target kind check and of a blend store come out DIFFERENT.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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
extern u8 G_71013BE320[] __asm__("g_71013BE320") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE9A4[] __asm__("g_71013BE9A4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013D6578[] __asm__("g_71013D6578");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_7101A37B40[] __asm__("g_7101A37B40") __attribute__((aligned(8)));
Floats4f Fn_71001B71E0(u64, void*) __asm__("Fn_71001B71E0");
u64 Fn_7100591F20(void*, void*) __asm__("Fn_7100591F20");
u64 Fn_CallBoolDelegate(u64) __asm__("_Z16CallBoolDelegateP17BoolDelegateOwner");
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
Floats3f Fn_Get5919C8(void*, void*, void*, void*, void*) __asm__("_Z9Get5919C8P9Obj5919C8PhS1_S1_m");
Result Fn_InvertMatrix34(void*, u64, u64) __asm__("_Z14InvertMatrix34RK8Matrix34");
f32 Fn_cosf(f32) __asm__("cosf");
Pair2 Fn_memcpy(void*, u64, u64, void*) __asm__("memcpy");
f32 Fn_powf(f32, f32) __asm__("powf");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj59099C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8D0];
    u64 mUnk8F8;  // 0x8F8
    u64 mUnk900;  // 0x900
    u64 mUnk908;  // 0x908
    u64 mUnk910;  // 0x910
    f32 mUnk918;  // 0x918
    f32 mUnk91C;  // 0x91C
    f32 mUnk920;  // 0x920
    f32 mUnk924;  // 0x924
    u8 mPad928[0x1C];
    u32 mUnk944;  // 0x944
    u8 mPad948[0x4];
    f32 mUnk94C;  // 0x94C
    f32 mUnk950;  // 0x950
    f32 mUnk954;  // 0x954
    f32 mUnk958;  // 0x958
    f32 mUnk95C;  // 0x95C
    u8 mPad960[0xC];
    u8 mUnk96C;  // 0x96C
    u8 mPad96D[0x1B];
    u64 mUnk988;  // 0x988
    u8 mPad990[0x8];
    u64 mUnk998;  // 0x998
    u8 mPad9A0[0x8];
    u64 mUnk9A8;  // 0x9A8
    u8 mPad9B0[0x8];
    u64 mUnk9B8;  // 0x9B8
    u8 mPad9C0[0x8];
    u64 mUnk9C8;  // 0x9C8
    u8 mPad9D0[0x8];
    u64 mUnk9D8;  // 0x9D8
    u8 mPad9E0[0x8];
    u64 mUnk9E8;  // 0x9E8
    u64 mUnk9F0;  // 0x9F0
    u64 mUnk9F8;  // 0x9F8
    u64 mUnkA00;  // 0xA00
    u64 mUnkA08;  // 0xA08
    u64 mUnkA10;  // 0xA10
    u8 mPadA18[0x30];
    u64 mUnkA48;  // 0xA48
    u64 mUnkA50;  // 0xA50
    u64 mUnkA58;  // 0xA58
    u64 mUnkA60;  // 0xA60
    u64 mUnkA68;  // 0xA68
    u64 mUnkA70;  // 0xA70
    u8 mPadA78[0x2C8];
    u64 mUnkD40;  // 0xD40
    u8 mPadD48[0x38];
    u32 mUnkD80;  // 0xD80
    u8 mPadD84[0x18];
    u32 mUnkD9C;  // 0xD9C
    u8 mPadDA0[0x8];
    u32 mUnkDA8;  // 0xDA8
    u8 mPadDAC[0x4];
    u32 mUnkDB0;  // 0xDB0
    u8 mPadDB4[0x9];
    u8 mUnkDBD;  // 0xDBD
};

u64 Fn_710059099C(Obj59099C* self, u8* a1, f32 f0) __asm__("Fn_710059099C");

// 0x710059099C
u64 Fn_710059099C(Obj59099C* self, u8* a1, f32 f0) {
    alignas(16) u8 locB0[0x40];
    alignas(16) u8 loc0[0xB0];
    f32 v0 = self->mUnk954;
    f64 r0 = Fn_sinf(v0);
    At<f64>(loc0, 0x60) = r0;
    f32 v1 = self->mUnk954;
    f32 r1 = Fn_cosf(v1);
    u64 xj1_0 = JUNK_X(0);
    u64 xj1_1 = JUNK_X(1);
    u64 v2 = At<u64>(loc0, 0x60);
    u64 v3 = At<u64>(loc0, 0x68);
    u64 v4 = At<u64>(G_71013BE320, 0);
    u64 v5 = At<u64>(G_71013BE320, 0x8);
    u64 v6 = self->mUnk20;
    u64 v7 = At<u64>((void*)v6, 0x38);
    f32 t0 = -(__builtin_bit_cast(f32, (u32)v2));
    v4f t1 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t2 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0), t1, 2);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r1, vdupq_n_f32(0), 0), 0), t2, 2);
    u64 v8 = self->mUnk9E8;
    u64 v9 = self->mUnk9F0;
    v4f t5 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 3);
    v4f t6 = vmulq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 0);
    v4f t7 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 1);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t5, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t9 = vfmaq_laneq_f32(t7, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), 2);
    u64 v10 = self->mUnk9F8;
    u64 v11 = self->mUnkA00;
    v4f t10 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 3);
    v4f t11 = vaddq_f32(t8, t9);
    v4f t12 = vmulq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t13 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t14 = vsetq_lane_f32(vgetq_lane_f32(t10, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t15 = vfmaq_laneq_f32(t13, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    u64 v12 = self->mUnkA08;
    u64 v13 = self->mUnkA10;
    f32 t16 = vgetq_lane_f32(t11, 1);
    f32 t17 = vgetq_lane_f32(t11, 2);
    v4f t18 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 3);
    f32 t19 = vgetq_lane_f32(t11, 3);
    v4f t20 = vaddq_f32(t14, t15);
    v4f t21 = vmulq_laneq_f32(t3, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 0);
    v4f t22 = vfmaq_laneq_f32(t21, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 1);
    v4f t23 = vsetq_lane_f32(vgetq_lane_f32(t18, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t24 = vfmaq_laneq_f32(t22, t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), 2);
    f32 v14 = At<f32>((void*)v7, 0x0);
    f32 t25 = __builtin_fabsf(vgetq_lane_f32(t11, 0) - v14);
    At<u64>(loc0, 0x50) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
    At<u64>(loc0, 0x58) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
    At<u64>(loc0, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
    At<u64>(loc0, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
    v4f t26 = vaddq_f32(t23, t24);
    v4f t27 = vuzp2q_f32(t11, t20);
    At<u64>(loc0, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
    At<u64>(loc0, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
    v4f m34;
    v4f m35;
    v4f m32;
    v4f m33;
    v4f m36;
    v4f m31;
    v4f m30;
    u64 m37;
    u64 m38;
    if (!(t25 < 1.1920928955078125e-07f)) {
        goto tail0;
    }
    {
        f32 v15 = At<f32>((void*)v7, 0x4);
        f32 t28 = __builtin_fabsf(t16 - v15);
        if (!(t28 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 v16 = At<f32>((void*)v7, 0x8);
        f32 t29 = __builtin_fabsf(t17 - v16);
        if (!(t29 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 v17 = At<f32>((void*)v7, 0xC);
        f32 t30 = __builtin_fabsf(t19 - v17);
        if (!(t30 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 v18 = At<f32>((void*)v7, 0x10);
        f32 t31 = __builtin_fabsf(vgetq_lane_f32(t20, 0) - v18);
        if (!(t31 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t32 = vgetq_lane_f32(t20, 1);
        f32 v19 = At<f32>((void*)v7, 0x14);
        f32 t33 = __builtin_fabsf(t32 - v19);
        if (!(t33 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t34 = vgetq_lane_f32(t20, 2);
        f32 v20 = At<f32>((void*)v7, 0x18);
        f32 t35 = __builtin_fabsf(t34 - v20);
        if (!(t35 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t36 = vgetq_lane_f32(t20, 3);
        f32 v21 = At<f32>((void*)v7, 0x1C);
        f32 t37 = __builtin_fabsf(t36 - v21);
        if (!(t37 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 v22 = At<f32>((void*)v7, 0x20);
        f32 t38 = __builtin_fabsf(vgetq_lane_f32(t26, 0) - v22);
        if (!(t38 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t39 = vgetq_lane_f32(t26, 1);
        f32 v23 = At<f32>((void*)v7, 0x24);
        f32 t40 = __builtin_fabsf(t39 - v23);
        if (!(t40 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t41 = vgetq_lane_f32(t26, 2);
        f32 v24 = At<f32>((void*)v7, 0x28);
        f32 t42 = __builtin_fabsf(t41 - v24);
        if (!(t42 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        f32 t43 = vgetq_lane_f32(t26, 3);
        f32 v25 = At<f32>((void*)v7, 0x2C);
        f32 t44 = __builtin_fabsf(t43 - v25);
        if (!(t44 < 1.1920928955078125e-07f)) {
            goto tail0;
        }
        m34 = t11;
        m35 = t20;
        m32 = t26;
        m33 = t27;
        m36 = t3;
        m31 = t4;
        m30 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)));
        m37 = xj1_0;
        m38 = xj1_1;
        goto tail11;
    }
    tail0:;
    {
        v4f t45 = vuzp2q_f32(t27, t11);
        At<u64>((void*)v7, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 0);
        At<u64>((void*)v7, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t11), 1);
        At<u64>((void*)v7, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 0);
        At<u64>((void*)v7, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t20), 1);
        At<u64>((void*)v7, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
        At<u64>((void*)v7, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
        u64 v26 = At<u64>((void*)v6, 0x38);
        At<f64>((void*)v26, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t45), 0);
        At<f32>((void*)v26, 0x44) = vgetq_lane_f32(t26, 3);
        u64 v27 = At<u64>((void*)v6, 0x178);
        v4f m21;
        v4f m22;
        v4f m19;
        v4f m20;
        v4f m23;
        v4f m18;
        v4f m17;
        u64 m24;
        u64 m25;
        if (v27 != 0) {
            At<u64>(loc0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 0);
            At<u64>(loc0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t27), 1);
            At<u64>(loc0, 0x10) = v4;
            At<u64>(loc0, 0x18) = v5;
            At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0);
            At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t3), 1);
            At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
            At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
            v4f m9;
            v4f m10;
            v4f m7;
            v4f m8;
            v4f m11;
            v4f m6;
            v4f m5;
            u64 m12;
            u64 m13;
            v4f l0 = t45;
            v4f l1 = t27;
            v4f l2 = t3;
            u64 l3 = v27;
            for (;;) {
                u64 v28 = At<u64>((void*)l3, 0x18);
                u64 v29 = At<u64>((void*)l3, 0x20);
                u64 v30 = At<u64>((void*)l3, 0x28);
                u64 t46 = (u64)(v28 + (u64)((s64)v30 >> 1));
                u64 m1;
                if ((((u32)v30 >> 0) & 1) == 0) {
                    m1 = v29;
                } else {
                    u64 v31 = At<u64>((void*)t46, 0x0);
                    u64 t47 = (u64)((u8*)v31) + v29;
                    u64 v32 = At<u64>((void*)t47, 0x0);
                    m1 = v32;
                }
                u64 v33 = At<u64>((void*)l3, 0x10);
                Pair2 p2 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m1)(t46, v6, vgetq_lane_f32(l0, 0), JUNK_S(1), JUNK_S(2), vgetq_lane_f32(l1, 0), JUNK_S(4), JUNK_S(5), JUNK_S(6), vgetq_lane_f32(l2, 0));
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u64 v34 = At<u64>(loc0, 0x50);
                u64 v35 = At<u64>(loc0, 0x58);
                u64 v36 = At<u64>(loc0, 0x60);
                u64 v37 = At<u64>(loc0, 0x68);
                u64 v38 = At<u64>(loc0, 0x0);
                u64 v39 = At<u64>(loc0, 0x8);
                u64 v40 = At<u64>(loc0, 0x30);
                u64 v41 = At<u64>(loc0, 0x38);
                u64 v42 = At<u64>(loc0, 0x40);
                u64 v43 = At<u64>(loc0, 0x48);
                u64 v44 = At<u64>(loc0, 0x10);
                u64 v45 = At<u64>(loc0, 0x18);
                u64 v46 = At<u64>(loc0, 0x20);
                u64 v47 = At<u64>(loc0, 0x28);
                if (v33 == 0) {
                    m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v36), vcreate_u64(v37)));
                    m10 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35)));
                    m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v42), vcreate_u64(v43)));
                    m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v38), vcreate_u64(v39)));
                    m11 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v46), vcreate_u64(v47)));
                    m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v40), vcreate_u64(v41)));
                    m5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v44), vcreate_u64(v45)));
                    m12 = r2;
                    m13 = y2;
                    break;
                } else {
                    v4f nl0 = vsetq_lane_f32(r2, vdupq_n_f32(0), 0);
                    v4f nl1 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v38), vcreate_u64(0)));
                    v4f nl2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v46), vcreate_u64(0)));
                    u64 nl3 = v33;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m21 = m9;
            m22 = m10;
            m19 = m7;
            m20 = m8;
            m23 = m11;
            m18 = m6;
            m17 = m5;
            m24 = m12;
            m25 = m13;
        } else {
            m21 = t11;
            m22 = t20;
            m19 = t26;
            m20 = t27;
            m23 = t3;
            m18 = t4;
            m17 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)));
            m24 = xj1_0;
            m25 = xj1_1;
        }
        m34 = m21;
        m35 = m22;
        m32 = m19;
        m33 = m20;
        m36 = m23;
        m31 = m18;
        m30 = m17;
        m37 = m24;
        m38 = m25;
    }
    tail11:;
    u32 v48 = self->mUnkDA8;
    v4f m141;
    v4f m137;
    v4f m138;
    u64 m143;
    if ((u32)(v48 + 0x1u) == 0) {
        m141 = m36;
        m137 = m30;
        m138 = m31;
        m143 = m38;
    } else {
        u64 t48 = (u64)((u64)v48 & 0x1FFFFull);
        u64 t49 = (u64)((u64)a1 + (t48 << 4));
        u64 t50 = (u64)((u8*)t49) + 0x570160ull;
        u64 v49 = At<u64>((void*)t50, 0x0);
        v4f m127;
        v4f m123;
        v4f m124;
        u64 m129;
        if (v49 == 0) {
            m127 = m36;
            m123 = m30;
            m124 = m31;
            m129 = m38;
        } else {
            u32 v50 = At<u32>((void*)v49, 0x18);
            v4f m113;
            v4f m109;
            v4f m110;
            u64 m115;
            if (v50 != v48) {
                m113 = m36;
                m109 = m30;
                m110 = m31;
                m115 = m38;
            } else {
                u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                u32 t51 = (u32)(v51 & 0x6u);
                v4f m99;
                v4f m95;
                v4f m96;
                u64 m101;
                if (t51 != 0x2u) {
                    m99 = m36;
                    m95 = m30;
                    m96 = m31;
                    m101 = m38;
                } else {
                    u64 v52 = At<u64>((void*)v49, 0x20);
                    v4f m86;
                    v4f m82;
                    v4f m83;
                    u64 m88;
                    if (v52 == 0) {
                        m86 = m36;
                        m82 = m30;
                        m83 = m31;
                        m88 = m38;
                    } else {
                        u64 v53 = At<u64>((void*)v52, 0x38);
                        f32 v54 = At<f32>((void*)v53, 0x0);
                        f32 t52 = __builtin_fabsf(vgetq_lane_f32(m34, 0) - v54);
                        v4f m73;
                        v4f m69;
                        v4f m70;
                        u64 m75;
                        if (!(t52 < 1.1920928955078125e-07f)) {
                            goto tail12;
                        }
                        {
                            f32 v55 = At<f32>((void*)v53, 0x4);
                            f32 t53 = __builtin_fabsf(t16 - v55);
                            if (!(t53 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 v56 = At<f32>((void*)v53, 0x8);
                            f32 t54 = __builtin_fabsf(t17 - v56);
                            if (!(t54 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 v57 = At<f32>((void*)v53, 0xC);
                            f32 t55 = __builtin_fabsf(t19 - v57);
                            if (!(t55 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 v58 = At<f32>((void*)v53, 0x10);
                            f32 t56 = __builtin_fabsf(vgetq_lane_f32(m35, 0) - v58);
                            if (!(t56 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t57 = vgetq_lane_f32(m35, 1);
                            f32 v59 = At<f32>((void*)v53, 0x14);
                            f32 t58 = __builtin_fabsf(t57 - v59);
                            if (!(t58 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t59 = vgetq_lane_f32(m35, 2);
                            f32 v60 = At<f32>((void*)v53, 0x18);
                            f32 t60 = __builtin_fabsf(t59 - v60);
                            if (!(t60 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t61 = vgetq_lane_f32(m35, 3);
                            f32 v61 = At<f32>((void*)v53, 0x1C);
                            f32 t62 = __builtin_fabsf(t61 - v61);
                            if (!(t62 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 v62 = At<f32>((void*)v53, 0x20);
                            f32 t63 = __builtin_fabsf(vgetq_lane_f32(m32, 0) - v62);
                            if (!(t63 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t64 = vgetq_lane_f32(m32, 1);
                            f32 v63 = At<f32>((void*)v53, 0x24);
                            f32 t65 = __builtin_fabsf(t64 - v63);
                            if (!(t65 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t66 = vgetq_lane_f32(m32, 2);
                            f32 v64 = At<f32>((void*)v53, 0x28);
                            f32 t67 = __builtin_fabsf(t66 - v64);
                            if (!(t67 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            f32 t68 = vgetq_lane_f32(m32, 3);
                            f32 v65 = At<f32>((void*)v53, 0x2C);
                            f32 t69 = __builtin_fabsf(t68 - v65);
                            if (!(t69 < 1.1920928955078125e-07f)) {
                                goto tail12;
                            }
                            m73 = m36;
                            m69 = m30;
                            m70 = m31;
                            m75 = m38;
                            goto tail23;
                        }
                        tail12:;
                        {
                            v4f t70 = vuzp2q_f32(m33, m34);
                            At<u64>((void*)v53, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m34), 0);
                            At<u64>((void*)v53, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m34), 1);
                            At<u64>((void*)v53, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m35), 0);
                            At<u64>((void*)v53, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m35), 1);
                            At<u64>((void*)v53, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m32), 0);
                            At<u64>((void*)v53, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m32), 1);
                            u64 v66 = At<u64>((void*)v52, 0x38);
                            At<f64>((void*)v66, 0x3C) = vgetq_lane_f64(vreinterpretq_f64_f32(t70), 0);
                            At<f32>((void*)v66, 0x44) = vgetq_lane_f32(m32, 3);
                            u64 v67 = At<u64>((void*)v52, 0x178);
                            v4f m60;
                            v4f m56;
                            v4f m57;
                            u64 m62;
                            if (v67 != 0) {
                                At<u64>(loc0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 0);
                                At<u64>(loc0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m36), 1);
                                At<u64>(loc0, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(m31), 0);
                                At<u64>(loc0, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(m31), 1);
                                At<u64>(loc0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(m30), 0);
                                At<u64>(loc0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(m30), 1);
                                v4f m50;
                                v4f m46;
                                v4f m47;
                                u64 m52;
                                v4f l4 = t70;
                                v4f l5 = m36;
                                u64 l6 = m37;
                                u64 l7 = v67;
                                for (;;) {
                                    u64 v68 = At<u64>((void*)l7, 0x18);
                                    u64 v69 = At<u64>((void*)l7, 0x20);
                                    u64 v70 = At<u64>((void*)l7, 0x28);
                                    u64 t71 = (u64)(v68 + (u64)((s64)v70 >> 1));
                                    u64 m42;
                                    if ((((u32)v70 >> 0) & 1) == 0) {
                                        m42 = v69;
                                    } else {
                                        u64 v71 = At<u64>((void*)t71, 0x0);
                                        u64 t72 = (u64)((u8*)v71) + v69;
                                        u64 v72 = At<u64>((void*)t72, 0x0);
                                        m42 = v72;
                                    }
                                    u64 v73 = At<u64>((void*)l7, 0x10);
                                    Pair2 p3 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m42)(t71, v52, vgetq_lane_f32(l4, 0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), vgetq_lane_f32(l5, 0));
                                    u64 r3 = p3.x;
                                    u64 y3 = p3.y;
                                    u64 v74 = At<u64>(loc0, 0x20);
                                    u64 v75 = At<u64>(loc0, 0x28);
                                    u64 v76 = At<u64>(loc0, 0x30);
                                    u64 v77 = At<u64>(loc0, 0x38);
                                    u64 v78 = At<u64>(loc0, 0x10);
                                    u64 v79 = At<u64>(loc0, 0x18);
                                    if (v73 == 0) {
                                        m50 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v74), vcreate_u64(v75)));
                                        m46 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v78), vcreate_u64(v79)));
                                        m47 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v76), vcreate_u64(v77)));
                                        m52 = y3;
                                        break;
                                    } else {
                                        v4f nl4 = vsetq_lane_f32(r3, vdupq_n_f32(0), 0);
                                        v4f nl5 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)v74), vcreate_u64(0)));
                                        u64 nl6 = r3;
                                        u64 nl7 = v73;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                                m60 = m50;
                                m56 = m46;
                                m57 = m47;
                                m62 = m52;
                            } else {
                                m60 = m36;
                                m56 = m30;
                                m57 = m31;
                                m62 = m38;
                            }
                            m73 = m60;
                            m69 = m56;
                            m70 = m57;
                            m75 = m62;
                        }
                        tail23:;
                        m86 = m73;
                        m82 = m69;
                        m83 = m70;
                        m88 = m75;
                    }
                    m99 = m86;
                    m95 = m82;
                    m96 = m83;
                    m101 = m88;
                }
                m113 = m99;
                m109 = m95;
                m110 = m96;
                m115 = m101;
            }
            m127 = m113;
            m123 = m109;
            m124 = m110;
            m129 = m115;
        }
        m141 = m127;
        m137 = m123;
        m138 = m124;
        m143 = m129;
    }
    u64 v80 = self->mUnk988;
    u64 v81 = At<u64>(self, 0x990);
    v4f t73 = vmulq_laneq_f32(m141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 0);
    v4f t74 = vfmaq_laneq_f32(t73, m137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 1);
    v4f t75 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 3);
    v4f t76 = vfmaq_laneq_f32(t74, m138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v80), vcreate_u64(v81))), 2);
    v4f t77 = vsetq_lane_f32(vgetq_lane_f32(t75, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    f32 v82 = At<f32>(self, 0x9B4);
    v4f t78 = vsetq_lane_f32(v82, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t79 = vaddq_f32(t77, t76);
    v4f t80 = vmulq_f32(m141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t81 = vaddq_f32(t80, m137);
    v4f t82 = vfmaq_f32(t81, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), m138);
    v4f t83 = vaddq_f32(t80, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t84 = vaddq_f32(m138, t83);
    self->mUnk9B8 = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0);
    At<u64>(self, 0x9C0) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 1);
    v4f t85 = vaddq_f32(m141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t86 = vfmaq_f32(t85, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), m138);
    v4f t87 = vaddq_f32(t84, t78);
    u64 v83 = self->mUnk998;
    u64 v84 = At<u64>(self, 0x9A0);
    u64 v85 = self->mUnk9A8;
    u64 v86 = At<u64>(self, 0x9B0);
    v4f t88 = vmulq_laneq_f32(m141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0);
    v4f t89 = vfmaq_laneq_f32(t88, m137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 1);
    self->mUnkA68 = vgetq_lane_u64(vreinterpretq_u64_f32(t87), 0);
    self->mUnkA70 = vgetq_lane_u64(vreinterpretq_u64_f32(t87), 1);
    v4f t90 = vmulq_laneq_f32(m141, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 0);
    v4f t91 = vfmaq_laneq_f32(t90, m137, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 1);
    v4f t92 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 3);
    v4f t93 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 3);
    f32 v87 = At<f32>(self, 0x994);
    v4f t94 = vsetq_lane_f32(v87, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t95 = vfmaq_laneq_f32(t89, m138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 2);
    u32 v88 = (u32)self->mUnk96C;
    v4f t96 = vfmaq_laneq_f32(t91, m138, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), 2);
    v4f t97 = vaddq_f32(t86, t94);
    f32 v89 = At<f32>(self, 0x9A4);
    v4f t98 = vsetq_lane_f32(v89, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t99 = vaddq_f32(t82, t98);
    v4f t100 = vsetq_lane_f32(vgetq_lane_f32(t92, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    self->mUnkA48 = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 0);
    self->mUnkA50 = vgetq_lane_u64(vreinterpretq_u64_f32(t97), 1);
    self->mUnkA58 = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 0);
    self->mUnkA60 = vgetq_lane_u64(vreinterpretq_u64_f32(t99), 1);
    v4f t101 = vsetq_lane_f32(vgetq_lane_f32(t93, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t102 = vaddq_f32(t100, t96);
    v4f t103 = vaddq_f32(t101, t95);
    self->mUnk9C8 = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 0);
    At<u64>(self, 0x9D0) = vgetq_lane_u64(vreinterpretq_u64_f32(t102), 1);
    self->mUnk9D8 = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 0);
    At<u64>(self, 0x9E0) = vgetq_lane_u64(vreinterpretq_u64_f32(t103), 1);
    v4f m149;
    v4f m150;
    v4f m151;
    v4f m152;
    f32 m153;
    u64 m155;
    if (v88 == 0) {
        f32 v90 = self->mUnk958;
        f32 v91 = At<f32>(G_71013BED30, 0);
        f32 t104 = v90 * v91;
        f32 t105 = t104 * 0.5f;
        f32 r4 = Fn_cosf(t105);
        u32 v92 = At<u32>(G_7101826D70, 0);
        f32 t106 = (v92 == 0x0u) ? 2.0f : 1.0f;
        f32 t107 = 1.0f - r4;
        f32 t108 = -1.0f / t106;
        f32 t109 = t107 * t108;
        f32 t110 = t109 + 1.0f;
        f32 r5 = Fn_powf(t110, t106);
        u64 xj5_1 = JUNK_X(1);
        f32 v93 = self->mUnk954;
        f32 t111 = 1.0f - r5;
        f32 v94 = self->mUnk950;
        f32 t112 = v94 - v93;
        f32 t113 = __builtin_elementwise_fma(t112, t111, v93);
        f32 v95 = self->mUnk958;
        f32 v96 = At<f32>(G_71013BE9A4, 0);
        u32 t114 = (u32)((v95 == 1.0f) ? 1 : 0);
        self->mUnk954 = t113;
        f32 t115 = __builtin_fabsf(t113 - v94);
        f32 v97 = self->mUnk95C;
        u32 t116 = (u32)((!(t115 < v96)) ? t114 : 0x0u + 1);
        self->mUnk96C = (u8)t116;
        f32 t117 = __builtin_elementwise_fma(f0, v97, v95);
        f32 t118 = t117 + -1.0f;
        f32 t119 = (t118 >= 0.0f) ? 1.0f : t117;
        self->mUnk958 = t119;
        if (!(t116 != 0x1u)) {
            self->mUnk954 = v94;
        }
        m149 = vsetq_lane_f32(v94, vdupq_n_f32(0), 0);
        m150 = vsetq_lane_f32(t119, vdupq_n_f32(0), 0);
        m151 = vsetq_lane_f32(t118, vdupq_n_f32(0), 0);
        m152 = vsetq_lane_f32(v96, vdupq_n_f32(0), 0);
        m153 = 1.0f;
        m155 = xj5_1;
    } else {
        m149 = t97;
        m150 = t99;
        m151 = t102;
        m152 = t103;
        m153 = __builtin_bit_cast(f32, (u32)v85);
        m155 = m143;
    }
    u32 v98 = self->mUnk944;
    u32 t120 = (u32)(v98 - 0x1u);
    f32 m502;
    f32 m503;
    f32 m504;
    f32 m505;
    u64 m507;
    void* m511;
    if (t120 > 0x6u) {
        m502 = m153;
        m503 = 0.0f;
        m504 = 0.0f;
        m505 = 0.0f;
        m507 = m155;
        m511 = a1;
    } else {
        f32 m479;
        f32 m480;
        f32 m481;
        f32 m482;
        u64 m484;
        void* m488;
        switch (t120) {
        case 0:
            {
                f32 v99 = At<f32>(self, 0x9C0);
                u32 t121 = __builtin_bit_cast(u32, v99);
                f32 m169;
                v4f m168;
                f32 m167;
                if ((u32)(0x7F800000u & (u32)~t121) == 0) {
                    m169 = 0.0f;  // cold
                    m168 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m167 = 0.0f;  // cold
                } else {
                    f32 v100 = At<f32>(self, 0x9E0);
                    u32 t122 = __builtin_bit_cast(u32, v100);
                    f32 m165;
                    v4f m164;
                    f32 m163;
                    if ((u32)(0x7F800000u & (u32)~t122) == 0) {
                        m165 = 0.0f;
                        m164 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m163 = 0.0f;
                    } else {
                        f32 t123 = __builtin_elementwise_fma(v99, v99, 0.0f);
                        f32 v101 = At<f32>(G_71013BE960, 0);
                        f32 t124 = __builtin_elementwise_fma(v100, v100, t123);
                        f32 m161;
                        v4f m160;
                        f32 m159;
                        if (!(t124 >= v101)) {
                            m161 = 0.0f;
                            m160 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m159 = 0.0f;
                        } else {
                            f64 t125 = __builtin_bit_cast(f64, (u64)t122);
                            v4f t126 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v99, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t127 = vcombine_f32(vmul_f32(vget_low_f32(t126), vget_low_f32(t126)), vdup_n_f32(0));
                            v4f t128 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t126), 1));
                            v4f t129 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t125, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t130 = vcombine_f32(vget_low_f32(vaddq_f32(t129, t127)), vdup_n_f32(0));
                            v4f t131 = vcombine_f32(vpadd_f32(vget_low_f32(t130), vget_low_f32(t130)), vdup_n_f32(0));
                            v4f t132 = vcombine_f32(vrsqrte_f32(vget_low_f32(t131)), vdup_n_f32(0));
                            v4f t133 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t132)), vdup_n_f32(0));
                            v4f t134 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t133)), vdup_n_f32(0));
                            v4f t135 = vcombine_f32(vmul_f32(vget_low_f32(t132), vget_low_f32(t134)), vdup_n_f32(0));
                            v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
                            v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t131), vget_low_f32(t136)), vdup_n_f32(0));
                            v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
                            v4f t139 = vmulxq_laneq_f32(t128, t138, 0);
                            f32 t140 = vgetq_lane_f32(t139, 2);
                            f32 t141 = vgetq_lane_f32(t139, 1);
                            m161 = t140;
                            m160 = t139;
                            m159 = t141;
                        }
                        m165 = m161;
                        m164 = m160;
                        m163 = m159;
                    }
                    m169 = m165;
                    m168 = m164;
                    m167 = m163;
                }
                f32 v102 = self->mUnk920;
                f32 t142 = m169 * v102;
                f32 v103 = self->mUnk918;
                f32 v104 = self->mUnk91C;
                f32 v105 = self->mUnk924;
                f32 t143 = __builtin_elementwise_fma(v103, vgetq_lane_f32(m168, 0), t142);
                f32 t144 = m167 * v102;
                f32 t145 = __builtin_elementwise_fma(v104, vgetq_lane_f32(m168, 0), t144);
                f32 t146 = vgetq_lane_f32(m168, 0) * v105;
                f32 t147 = __builtin_elementwise_fma(v103, m167, t146);
                f32 t148 = __builtin_elementwise_fma(-(m167), v105, t143);
                f32 t149 = m167 * v104;
                f32 t150 = __builtin_elementwise_fma(v103, m169, t149);
                f32 t151 = __builtin_elementwise_fma(v105, m169, t145);
                f32 t152 = __builtin_elementwise_fma(-(m169), v104, t147);
                f32 t153 = __builtin_elementwise_fma(-(vgetq_lane_f32(m168, 0)), v102, t150);
                f32 t154 = v104 * t151;
                f32 t155 = __builtin_elementwise_fma(t148, v103, t154);
                f32 t156 = v102 * t151;
                f32 t157 = __builtin_elementwise_fma(t152, v103, t156);
                f32 t158 = v105 * t151;
                f32 t159 = __builtin_elementwise_fma(t153, v103, t158);
                f32 t160 = __builtin_elementwise_fma(-(t152), v105, t155);
                f32 t161 = __builtin_elementwise_fma(-(t153), v104, t157);
                f32 t162 = __builtin_elementwise_fma(-(t148), v102, t159);
                f32 t163 = __builtin_elementwise_fma(v102, t153, t160);
                f32 t164 = __builtin_elementwise_fma(v105, t148, t161);
                f32 t165 = __builtin_elementwise_fma(v104, t152, t162);
                At<f32>(self, 0x928) = t163;
                At<f32>(self, 0x92C) = t164;
                At<f32>(self, 0x930) = t165;
                m479 = v102;
                m480 = v105;
                m481 = t162;
                m482 = t161;
                m484 = m155;
                m488 = a1;
            }
            break;
        case 3:
            {
                u64 v106 = self->mUnk8F8;
                u64 v107 = self->mUnk900;
                u64 v108 = self->mUnk908;
                u64 m173;
                f32 m181;
                u64 m183;
                if (v106 != 0) {
                    u64 t166 = (u64)(v108 & 0x1ull);
                    m173 = t166;
                    goto tail24;
                }
                {
                    u64 t167 = (u64)(v108 & 0x1ull);
                    u64 t168 = (u64)(t167 | v107);
                    u32 t169 = (u32)(((v108 != 0x0ull) ? t168 == 0x0ull : 1) ? 1 : 0);
                    if (v107 != 0) {
                        m173 = t167;
                        goto tail24;
                    }
                    if (t169 == 0) {
                        m173 = t167;
                        goto tail24;
                    }
                    u64 v109 = self->mUnk910;
                    if (!(v109 == 0)) {
                        m173 = t167;
                        goto tail24;
                    }
                    m181 = m153;
                    m183 = m155;
                    goto tail27;
                }
                tail24:;
                {
                    u64 t170 = (u64)(v106 + (u64)((s64)v108 >> 1));
                    u64 m175;
                    if (m173 == 0) {
                        m175 = v107;
                    } else {
                        u64 v110 = At<u64>((void*)t170, 0x0);
                        u64 t171 = (u64)((u8*)v110) + v107;
                        u64 v111 = At<u64>((void*)t171, 0x0);
                        m175 = v111;
                    }
                    Floats3f r6 = ((Floats3f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))m175)(t170, vgetq_lane_f32(m149, 0), vgetq_lane_f32(m150, 0), vgetq_lane_f32(m151, 0), vgetq_lane_f32(m152, 0), m153, JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    f32 v112 = self->mUnk91C;
                    f32 t172 = r6.f1 * v112;
                    f32 v113 = self->mUnk920;
                    f32 v114 = self->mUnk924;
                    f32 v115 = self->mUnk918;
                    f32 t173 = r6.f1 * v113;
                    f32 t174 = __builtin_elementwise_fma(v112, r6.f0, t173);
                    f32 t175 = r6.f2 * v113;
                    f32 t176 = __builtin_elementwise_fma(v115, r6.f0, t175);
                    f32 t177 = r6.f0 * v114;
                    f32 t178 = __builtin_elementwise_fma(v115, r6.f1, t177);
                    f32 t179 = __builtin_elementwise_fma(v115, r6.f2, t172);
                    f32 t180 = __builtin_elementwise_fma(-(r6.f1), v114, t176);
                    f32 t181 = __builtin_elementwise_fma(v114, r6.f2, t174);
                    f32 t182 = __builtin_elementwise_fma(-(r6.f2), v112, t178);
                    f32 t183 = __builtin_elementwise_fma(-(r6.f0), v113, t179);
                    f32 t184 = v112 * t181;
                    f32 t185 = __builtin_elementwise_fma(t180, v115, t184);
                    f32 t186 = v113 * t181;
                    f32 t187 = __builtin_elementwise_fma(t182, v115, t186);
                    f32 t188 = v114 * t181;
                    f32 t189 = __builtin_elementwise_fma(t183, v115, t188);
                    f32 v116 = self->mUnk94C;
                    f32 t190 = __builtin_elementwise_fma(-(t182), v114, t185);
                    f32 t191 = __builtin_elementwise_fma(-(t183), v112, t187);
                    f32 t192 = __builtin_elementwise_fma(-(t180), v113, t189);
                    f32 t193 = v116 * f0;
                    f32 t194 = __builtin_elementwise_fma(v113, t183, t190);
                    f32 t195 = __builtin_elementwise_fma(v114, t180, t191);
                    f32 t196 = __builtin_elementwise_fma(v112, t182, t192);
                    At<f32>(locB0, 0x0) = t194;
                    At<f32>(locB0, 0x4) = t195;
                    At<f32>(locB0, 0x8) = t196;
                    f32 v117 = At<f32>(G_71013BEF24, 0);
                    f32 t197 = t193 * v117;
                    At<f32>(loc0, 0x70) = t197;
                    Floats3f r7 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (locB0 + 0x0), (u8*)self + 0x928, (loc0 + 0x70));
                    u64 xj7_1 = JUNK_X(1);
                    At<f32>(self, 0x928) = r7.f0;
                    At<f32>(self, 0x92C) = r7.f1;
                    At<f32>(self, 0x930) = r7.f2;
                    m181 = 0.0f;
                    m183 = xj7_1;
                }
                tail27:;
                m479 = m181;
                m480 = 0.0f;
                m481 = 0.0f;
                m482 = 0.0f;
                m484 = m183;
                m488 = a1;
            }
            break;
        case 6:
            {
                u32 v118 = self->mUnkDB0;
                u64 m275;
                u32 m274;
                f32 m331;
                f32 m332;
                f32 m333;
                f32 m334;
                u64 m269;
                u64 m336;
                void* m271;
                void* m338;
                f32 m252;
                f32 m253;
                f32 m254;
                f32 m255;
                u64 m257;
                void* m259;
                if ((u32)(v118 + 0x1u) != 0) {
                    u64 t198 = (u64)((u64)v118 & 0x1FFFFull);  // cold
                    u64 t199 = (u64)((u64)a1 + (t198 << 4));  // cold
                    u64 t200 = (u64)((u8*)t199) + 0x570160ull;  // cold
                    u64 v119 = At<u64>((void*)t200, 0x0);  // cold
                    f32 m211;  // cold
                    f32 m212;  // cold
                    f32 m213;  // cold
                    f32 m214;  // cold
                    if (v119 != 0) {  // cold
                        m275 = v119;  // cold
                        m274 = v118;  // cold
                        m269 = m155;  // cold
                        m271 = a1;  // cold
                        goto tail28;  // cold
                    } else {
                        goto tail29;  // cold
                    }
                    tail29:;
                    {
                        f32 v120 = At<f32>(self, 0x9C0);  // cold
                        u32 t201 = __builtin_bit_cast(u32, v120);  // cold
                        f32 m199;  // cold
                        v4f m198;  // cold
                        f32 m197;  // cold
                        if ((u32)(0x7F800000u & (u32)~t201) == 0) {  // cold
                            m199 = 0.0f;  // cold
                            m198 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m197 = 0.0f;  // cold
                        } else {
                            f32 v121 = At<f32>(self, 0x9E0);  // cold
                            u32 t202 = __builtin_bit_cast(u32, v121);  // cold
                            f32 m195;  // cold
                            v4f m194;  // cold
                            f32 m193;  // cold
                            if ((u32)(0x7F800000u & (u32)~t202) == 0) {  // cold
                                m195 = 0.0f;  // cold
                                m194 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                m193 = 0.0f;  // cold
                            } else {
                                f32 t203 = __builtin_elementwise_fma(v120, v120, 0.0f);  // cold
                                f32 v122 = At<f32>(G_71013BE960, 0);  // cold
                                f32 t204 = __builtin_elementwise_fma(v121, v121, t203);  // cold
                                f32 m191;  // cold
                                v4f m190;  // cold
                                f32 m189;  // cold
                                if (!(t204 >= v122)) {  // cold
                                    m191 = 0.0f;  // cold
                                    m190 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                                    m189 = 0.0f;  // cold
                                } else {
                                    f64 t205 = __builtin_bit_cast(f64, (u64)t202);  // cold
                                    v4f t206 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v120, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);  // cold
                                    v4f t207 = vcombine_f32(vmul_f32(vget_low_f32(t206), vget_low_f32(t206)), vdup_n_f32(0));  // cold
                                    v4f t208 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t206), 1));  // cold
                                    v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t205, vdupq_n_f64(0), 0)))), vdup_n_f32(0));  // cold
                                    v4f t210 = vcombine_f32(vget_low_f32(vaddq_f32(t209, t207)), vdup_n_f32(0));  // cold
                                    v4f t211 = vcombine_f32(vpadd_f32(vget_low_f32(t210), vget_low_f32(t210)), vdup_n_f32(0));  // cold
                                    v4f t212 = vcombine_f32(vrsqrte_f32(vget_low_f32(t211)), vdup_n_f32(0));  // cold
                                    v4f t213 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));  // cold
                                    v4f t214 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t213)), vdup_n_f32(0));  // cold
                                    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t212), vget_low_f32(t214)), vdup_n_f32(0));  // cold
                                    v4f t216 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t215)), vdup_n_f32(0));  // cold
                                    v4f t217 = vcombine_f32(vrsqrts_f32(vget_low_f32(t211), vget_low_f32(t216)), vdup_n_f32(0));  // cold
                                    v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t215), vget_low_f32(t217)), vdup_n_f32(0));  // cold
                                    v4f t219 = vmulxq_laneq_f32(t208, t218, 0);  // cold
                                    f32 t220 = vgetq_lane_f32(t219, 2);  // cold
                                    f32 t221 = vgetq_lane_f32(t219, 1);  // cold
                                    m191 = t220;  // cold
                                    m190 = t219;  // cold
                                    m189 = t221;  // cold
                                }
                                m195 = m191;  // cold
                                m194 = m190;  // cold
                                m193 = m189;  // cold
                            }
                            m199 = m195;  // cold
                            m198 = m194;  // cold
                            m197 = m193;  // cold
                        }
                        f32 v123 = self->mUnk920;  // cold
                        f32 t222 = m199 * v123;  // cold
                        f32 v124 = self->mUnk918;  // cold
                        f32 v125 = self->mUnk91C;  // cold
                        f32 v126 = self->mUnk924;  // cold
                        f32 t223 = __builtin_elementwise_fma(v124, vgetq_lane_f32(m198, 0), t222);  // cold
                        f32 t224 = m197 * v123;  // cold
                        f32 t225 = __builtin_elementwise_fma(v125, vgetq_lane_f32(m198, 0), t224);  // cold
                        f32 t226 = vgetq_lane_f32(m198, 0) * v126;  // cold
                        f32 t227 = __builtin_elementwise_fma(v124, m197, t226);  // cold
                        f32 t228 = __builtin_elementwise_fma(-(m197), v126, t223);  // cold
                        f32 t229 = m197 * v125;  // cold
                        f32 t230 = __builtin_elementwise_fma(v124, m199, t229);  // cold
                        f32 t231 = __builtin_elementwise_fma(v126, m199, t225);  // cold
                        f32 t232 = __builtin_elementwise_fma(-(m199), v125, t227);  // cold
                        f32 t233 = __builtin_elementwise_fma(-(vgetq_lane_f32(m198, 0)), v123, t230);  // cold
                        f32 t234 = v125 * t231;  // cold
                        f32 t235 = __builtin_elementwise_fma(t228, v124, t234);  // cold
                        f32 t236 = v123 * t231;  // cold
                        f32 t237 = __builtin_elementwise_fma(t232, v124, t236);  // cold
                        f32 t238 = v126 * t231;  // cold
                        f32 t239 = __builtin_elementwise_fma(t233, v124, t238);  // cold
                        f32 t240 = __builtin_elementwise_fma(-(t232), v126, t235);  // cold
                        f32 t241 = __builtin_elementwise_fma(-(t233), v125, t237);  // cold
                        f32 t242 = __builtin_elementwise_fma(-(t228), v123, t239);  // cold
                        f32 t243 = __builtin_elementwise_fma(v123, t233, t240);  // cold
                        f32 t244 = __builtin_elementwise_fma(v126, t228, t241);  // cold
                        f32 t245 = __builtin_elementwise_fma(v125, t232, t242);  // cold
                        At<f32>(self, 0x928) = t243;  // cold
                        At<f32>(self, 0x92C) = t244;  // cold
                        At<f32>(self, 0x930) = t245;  // cold
                        m211 = v123;  // cold
                        m212 = v126;  // cold
                        m213 = t242;  // cold
                        m214 = t241;  // cold
                    }
                    m252 = m211;  // cold
                    m253 = m212;  // cold
                    m254 = m213;  // cold
                    m255 = m214;  // cold
                    m257 = m155;  // cold
                    m259 = a1;  // cold
                } else {
                    u32 v127 = self->mUnkD9C;
                    u64 t246 = (u64)((u64)v127 & 0x1FFFFull);
                    u64 t247 = (u64)(t246 << 4);
                    u64 t248 = (u64)((u8*)a1 + 0x570160) + t247;
                    u64 v128 = At<u64>((void*)t248, 0x0);
                    u64 v129 = At<u64>((void*)v128, 0x0);
                    u64 v130 = At<u64>((void*)v129, 0x10);
                    Pair2 p8 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v130)(v128, vgetq_lane_f32(m149, 0), vgetq_lane_f32(m150, 0), vgetq_lane_f32(m151, 0), vgetq_lane_f32(m152, 0), m153, JUNK_S(5), JUNK_S(6), JUNK_S(7));
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    u32 v131 = At<u32>((void*)v128, 0x120);
                    f32 m239;
                    f32 m240;
                    f32 m241;
                    f32 m242;
                    if ((u32)(v131 + 0x1u) == 0) {
                        goto tail31;
                    } else {
                        u64 t249 = (u64)((u64)v131 & 0x1FFFFull);
                        u64 t250 = (u64)(t249 << 4);
                        u64 t251 = (u64)((u8*)a1 + 0x570160) + t250;
                        u64 v132 = At<u64>((void*)t251, 0x0);
                        if (v132 == 0) {
                            goto tail31;
                        } else {
                            m275 = v132;
                            m274 = v131;
                            m269 = y8;
                            m271 = a1;
                            goto tail28;
                        }
                    }
                    tail31:;
                    {
                        f32 v133 = At<f32>(self, 0x9C0);
                        u32 t252 = __builtin_bit_cast(u32, v133);
                        f32 m227;
                        v4f m226;
                        f32 m225;
                        if ((u32)(0x7F800000u & (u32)~t252) == 0) {
                            m227 = 0.0f;  // cold
                            m226 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m225 = 0.0f;  // cold
                        } else {
                            f32 v134 = At<f32>(self, 0x9E0);
                            u32 t253 = __builtin_bit_cast(u32, v134);
                            f32 m223;
                            v4f m222;
                            f32 m221;
                            if ((u32)(0x7F800000u & (u32)~t253) == 0) {
                                m223 = 0.0f;
                                m222 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m221 = 0.0f;
                            } else {
                                f32 t254 = __builtin_elementwise_fma(v133, v133, 0.0f);
                                f32 v135 = At<f32>(G_71013BE960, 0);
                                f32 t255 = __builtin_elementwise_fma(v134, v134, t254);
                                f32 m219;
                                v4f m218;
                                f32 m217;
                                if (!(t255 >= v135)) {
                                    m219 = 0.0f;
                                    m218 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m217 = 0.0f;
                                } else {
                                    f64 t256 = __builtin_bit_cast(f64, (u64)t253);
                                    v4f t257 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v133, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t258 = vcombine_f32(vmul_f32(vget_low_f32(t257), vget_low_f32(t257)), vdup_n_f32(0));
                                    v4f t259 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t257), 1));
                                    v4f t260 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t261 = vcombine_f32(vget_low_f32(vaddq_f32(t260, t258)), vdup_n_f32(0));
                                    v4f t262 = vcombine_f32(vpadd_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
                                    v4f t263 = vcombine_f32(vrsqrte_f32(vget_low_f32(t262)), vdup_n_f32(0));
                                    v4f t264 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t263)), vdup_n_f32(0));
                                    v4f t265 = vcombine_f32(vrsqrts_f32(vget_low_f32(t262), vget_low_f32(t264)), vdup_n_f32(0));
                                    v4f t266 = vcombine_f32(vmul_f32(vget_low_f32(t263), vget_low_f32(t265)), vdup_n_f32(0));
                                    v4f t267 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t266)), vdup_n_f32(0));
                                    v4f t268 = vcombine_f32(vrsqrts_f32(vget_low_f32(t262), vget_low_f32(t267)), vdup_n_f32(0));
                                    v4f t269 = vcombine_f32(vmul_f32(vget_low_f32(t266), vget_low_f32(t268)), vdup_n_f32(0));
                                    v4f t270 = vmulxq_laneq_f32(t259, t269, 0);
                                    f32 t271 = vgetq_lane_f32(t270, 2);
                                    f32 t272 = vgetq_lane_f32(t270, 1);
                                    m219 = t271;
                                    m218 = t270;
                                    m217 = t272;
                                }
                                m223 = m219;
                                m222 = m218;
                                m221 = m217;
                            }
                            m227 = m223;
                            m226 = m222;
                            m225 = m221;
                        }
                        f32 v136 = self->mUnk920;
                        f32 t273 = m227 * v136;
                        f32 v137 = self->mUnk918;
                        f32 v138 = self->mUnk91C;
                        f32 v139 = self->mUnk924;
                        f32 t274 = __builtin_elementwise_fma(v137, vgetq_lane_f32(m226, 0), t273);
                        f32 t275 = m225 * v136;
                        f32 t276 = __builtin_elementwise_fma(v138, vgetq_lane_f32(m226, 0), t275);
                        f32 t277 = vgetq_lane_f32(m226, 0) * v139;
                        f32 t278 = __builtin_elementwise_fma(v137, m225, t277);
                        f32 t279 = __builtin_elementwise_fma(-(m225), v139, t274);
                        f32 t280 = m225 * v138;
                        f32 t281 = __builtin_elementwise_fma(v137, m227, t280);
                        f32 t282 = __builtin_elementwise_fma(v139, m227, t276);
                        f32 t283 = __builtin_elementwise_fma(-(m227), v138, t278);
                        f32 t284 = __builtin_elementwise_fma(-(vgetq_lane_f32(m226, 0)), v136, t281);
                        f32 t285 = v138 * t282;
                        f32 t286 = __builtin_elementwise_fma(t279, v137, t285);
                        f32 t287 = v136 * t282;
                        f32 t288 = __builtin_elementwise_fma(t283, v137, t287);
                        f32 t289 = v139 * t282;
                        f32 t290 = __builtin_elementwise_fma(t284, v137, t289);
                        f32 t291 = __builtin_elementwise_fma(-(t283), v139, t286);
                        f32 t292 = __builtin_elementwise_fma(-(t284), v138, t288);
                        f32 t293 = __builtin_elementwise_fma(-(t279), v136, t290);
                        f32 t294 = __builtin_elementwise_fma(v136, t284, t291);
                        f32 t295 = __builtin_elementwise_fma(v139, t279, t292);
                        f32 t296 = __builtin_elementwise_fma(v138, t283, t293);
                        At<f32>(self, 0x928) = t294;
                        At<f32>(self, 0x92C) = t295;
                        At<f32>(self, 0x930) = t296;
                        m239 = v136;
                        m240 = v139;
                        m241 = t293;
                        m242 = t292;
                    }
                    m252 = m239;
                    m253 = m240;
                    m254 = m241;
                    m255 = m242;
                    m257 = y8;
                    m259 = a1;
                }
                m331 = m252;
                m332 = m253;
                m333 = m254;
                m334 = m255;
                m336 = m257;
                m338 = m259;
                goto tail34;
                tail28:;
                {
                    u32 v140 = At<u32>((void*)m275, 0x18);
                    f32 m314;
                    f32 m315;
                    f32 m316;
                    f32 m317;
                    u64 m319;
                    if (v140 != m274) {
                        goto tail35;
                    }
                    {
                        u32 v141 = (u32)At<u8>((void*)m275, 0x1C);
                        u32 t297 = (u32)(v141 & 0x6u);
                        if (t297 != 0x2u) {
                            goto tail35;
                        }
                        u64 v142 = At<u64>((void*)m275, 0x20);
                        if (v142 == 0) {
                            goto tail35;
                        }
                        u32 v143 = (u32)At<u8>((void*)v142, 0x1C);
                        u32 t298 = (u32)(v143 & 0xF8u);
                        if (t298 != 0xD8u) {
                            goto tail35;
                        }
                        u64 v144 = At<u64>((void*)v142, 0x38);
                        f32 v145 = At<f32>(self, 0x9C4);
                        f32 v146 = At<f32>((void*)v144, 0x3C);
                        f32 t299 = v146 - v145;
                        u32 t300 = __builtin_bit_cast(u32, t299);
                        f32 m287;
                        v4f m285;
                        f32 m284;
                        if ((u32)(0x7F800000u & (u32)~t300) == 0) {
                            m287 = 0.0f;  // cold
                            m285 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m284 = 0.0f;  // cold
                        } else {
                            f32 v147 = At<f32>(self, 0x9E4);
                            f32 v148 = At<f32>((void*)v144, 0x44);
                            f32 t301 = v148 - v147;
                            u32 t302 = __builtin_bit_cast(u32, t301);
                            f32 m283;
                            v4f m281;
                            f32 m280;
                            if ((u32)(0x7F800000u & (u32)~t302) == 0) {
                                m283 = 0.0f;
                                m281 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m280 = 0.0f;
                            } else {
                                f32 t303 = __builtin_elementwise_fma(t299, t299, 0.0f);
                                f32 v149 = At<f32>(G_71013BE960, 0);
                                f32 t304 = __builtin_elementwise_fma(t301, t301, t303);
                                f32 m279;
                                v4f m277;
                                f32 m276;
                                if (!(t304 >= v149)) {
                                    m279 = 0.0f;
                                    m277 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m276 = 0.0f;
                                } else {
                                    f64 t305 = __builtin_bit_cast(f64, (u64)t302);
                                    v4f t306 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t299, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t307 = vcombine_f32(vmul_f32(vget_low_f32(t306), vget_low_f32(t306)), vdup_n_f32(0));
                                    v4f t308 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t305, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t306), 1));
                                    v4f t309 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t305, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t305, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t310 = vcombine_f32(vget_low_f32(vaddq_f32(t309, t307)), vdup_n_f32(0));
                                    v4f t311 = vcombine_f32(vpadd_f32(vget_low_f32(t310), vget_low_f32(t310)), vdup_n_f32(0));
                                    v4f t312 = vcombine_f32(vrsqrte_f32(vget_low_f32(t311)), vdup_n_f32(0));
                                    v4f t313 = vcombine_f32(vmul_f32(vget_low_f32(t312), vget_low_f32(t312)), vdup_n_f32(0));
                                    v4f t314 = vcombine_f32(vrsqrts_f32(vget_low_f32(t311), vget_low_f32(t313)), vdup_n_f32(0));
                                    v4f t315 = vcombine_f32(vmul_f32(vget_low_f32(t312), vget_low_f32(t314)), vdup_n_f32(0));
                                    v4f t316 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t315)), vdup_n_f32(0));
                                    v4f t317 = vcombine_f32(vrsqrts_f32(vget_low_f32(t311), vget_low_f32(t316)), vdup_n_f32(0));
                                    v4f t318 = vcombine_f32(vmul_f32(vget_low_f32(t315), vget_low_f32(t317)), vdup_n_f32(0));
                                    v4f t319 = vmulxq_laneq_f32(t308, t318, 0);
                                    f32 t320 = vgetq_lane_f32(t319, 2);
                                    f32 t321 = vgetq_lane_f32(t319, 1);
                                    m279 = t320;
                                    m277 = t319;
                                    m276 = t321;
                                }
                                m283 = m279;
                                m281 = m277;
                                m280 = m276;
                            }
                            m287 = m283;
                            m285 = m281;
                            m284 = m280;
                        }
                        f32 v150 = self->mUnk920;
                        f32 v151 = self->mUnk918;
                        f32 t322 = m287 * v150;
                        f32 v152 = self->mUnk91C;
                        f32 v153 = self->mUnk924;
                        f32 t323 = __builtin_elementwise_fma(v151, vgetq_lane_f32(m285, 0), t322);
                        f32 t324 = m284 * v150;
                        f32 t325 = __builtin_elementwise_fma(v152, vgetq_lane_f32(m285, 0), t324);
                        f32 t326 = vgetq_lane_f32(m285, 0) * v153;
                        f32 t327 = __builtin_elementwise_fma(v151, m284, t326);
                        f32 t328 = __builtin_elementwise_fma(-(m284), v153, t323);
                        f32 t329 = m284 * v152;
                        f32 t330 = __builtin_elementwise_fma(v151, m287, t329);
                        f32 t331 = __builtin_elementwise_fma(v153, m287, t325);
                        f32 t332 = __builtin_elementwise_fma(-(m287), v152, t327);
                        f32 t333 = __builtin_elementwise_fma(-(vgetq_lane_f32(m285, 0)), v150, t330);
                        f32 t334 = v152 * t331;
                        f32 t335 = __builtin_elementwise_fma(t328, v151, t334);
                        f32 t336 = v150 * t331;
                        f32 t337 = __builtin_elementwise_fma(t332, v151, t336);
                        f32 t338 = v153 * t331;
                        f32 v154 = self->mUnk94C;
                        f32 t339 = __builtin_elementwise_fma(t333, v151, t338);
                        f32 t340 = __builtin_elementwise_fma(-(t332), v153, t335);
                        f32 t341 = __builtin_elementwise_fma(-(t333), v152, t337);
                        f32 t342 = v154 * f0;
                        f32 t343 = __builtin_elementwise_fma(-(t328), v150, t339);
                        f32 t344 = __builtin_elementwise_fma(v150, t333, t340);
                        f32 t345 = __builtin_elementwise_fma(v153, t328, t341);
                        f32 t346 = __builtin_elementwise_fma(v152, t332, t343);
                        At<f32>(locB0, 0x0) = t344;
                        At<f32>(locB0, 0x4) = t345;
                        At<f32>(locB0, 0x8) = t346;
                        f32 v155 = At<f32>(G_71013BEF24, 0);
                        f32 t347 = t342 * v155;
                        At<f32>(loc0, 0x70) = t347;
                        Floats3f r9 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (locB0 + 0x0), (u8*)self + 0x928, (loc0 + 0x70));
                        u64 xj9_1 = JUNK_X(1);
                        At<f32>(self, 0x928) = r9.f0;
                        At<f32>(self, 0x92C) = r9.f1;
                        At<f32>(self, 0x930) = r9.f2;
                        m314 = 0.0f;
                        m315 = 0.0f;
                        m316 = 0.0f;
                        m317 = 0.0f;
                        m319 = xj9_1;
                        goto tail38;
                    }
                    tail35:;
                    {
                        f32 v156 = At<f32>(self, 0x9C0);
                        u32 t348 = __builtin_bit_cast(u32, v156);
                        f32 m302;
                        v4f m301;
                        f32 m300;
                        if ((u32)(0x7F800000u & (u32)~t348) == 0) {
                            m302 = 0.0f;  // cold
                            m301 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                            m300 = 0.0f;  // cold
                        } else {
                            f32 v157 = At<f32>(self, 0x9E0);
                            u32 t349 = __builtin_bit_cast(u32, v157);
                            f32 m298;
                            v4f m297;
                            f32 m296;
                            if ((u32)(0x7F800000u & (u32)~t349) == 0) {
                                m298 = 0.0f;
                                m297 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m296 = 0.0f;
                            } else {
                                f32 t350 = __builtin_elementwise_fma(v156, v156, 0.0f);
                                f32 v158 = At<f32>(G_71013BE960, 0);
                                f32 t351 = __builtin_elementwise_fma(v157, v157, t350);
                                f32 m294;
                                v4f m293;
                                f32 m292;
                                if (!(t351 >= v158)) {
                                    m294 = 0.0f;
                                    m293 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                    m292 = 0.0f;
                                } else {
                                    f64 t352 = __builtin_bit_cast(f64, (u64)t349);
                                    v4f t353 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v156, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                    v4f t354 = vcombine_f32(vmul_f32(vget_low_f32(t353), vget_low_f32(t353)), vdup_n_f32(0));
                                    v4f t355 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t353), 1));
                                    v4f t356 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t352, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                    v4f t357 = vcombine_f32(vget_low_f32(vaddq_f32(t356, t354)), vdup_n_f32(0));
                                    v4f t358 = vcombine_f32(vpadd_f32(vget_low_f32(t357), vget_low_f32(t357)), vdup_n_f32(0));
                                    v4f t359 = vcombine_f32(vrsqrte_f32(vget_low_f32(t358)), vdup_n_f32(0));
                                    v4f t360 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t359)), vdup_n_f32(0));
                                    v4f t361 = vcombine_f32(vrsqrts_f32(vget_low_f32(t358), vget_low_f32(t360)), vdup_n_f32(0));
                                    v4f t362 = vcombine_f32(vmul_f32(vget_low_f32(t359), vget_low_f32(t361)), vdup_n_f32(0));
                                    v4f t363 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t362)), vdup_n_f32(0));
                                    v4f t364 = vcombine_f32(vrsqrts_f32(vget_low_f32(t358), vget_low_f32(t363)), vdup_n_f32(0));
                                    v4f t365 = vcombine_f32(vmul_f32(vget_low_f32(t362), vget_low_f32(t364)), vdup_n_f32(0));
                                    v4f t366 = vmulxq_laneq_f32(t355, t365, 0);
                                    f32 t367 = vgetq_lane_f32(t366, 2);
                                    f32 t368 = vgetq_lane_f32(t366, 1);
                                    m294 = t367;
                                    m293 = t366;
                                    m292 = t368;
                                }
                                m298 = m294;
                                m297 = m293;
                                m296 = m292;
                            }
                            m302 = m298;
                            m301 = m297;
                            m300 = m296;
                        }
                        f32 v159 = self->mUnk920;
                        f32 t369 = m302 * v159;
                        f32 v160 = self->mUnk918;
                        f32 v161 = self->mUnk91C;
                        f32 v162 = self->mUnk924;
                        f32 t370 = __builtin_elementwise_fma(v160, vgetq_lane_f32(m301, 0), t369);
                        f32 t371 = m300 * v159;
                        f32 t372 = __builtin_elementwise_fma(v161, vgetq_lane_f32(m301, 0), t371);
                        f32 t373 = vgetq_lane_f32(m301, 0) * v162;
                        f32 t374 = __builtin_elementwise_fma(v160, m300, t373);
                        f32 t375 = __builtin_elementwise_fma(-(m300), v162, t370);
                        f32 t376 = m300 * v161;
                        f32 t377 = __builtin_elementwise_fma(v160, m302, t376);
                        f32 t378 = __builtin_elementwise_fma(v162, m302, t372);
                        f32 t379 = __builtin_elementwise_fma(-(m302), v161, t374);
                        f32 t380 = __builtin_elementwise_fma(-(vgetq_lane_f32(m301, 0)), v159, t377);
                        f32 t381 = v161 * t378;
                        f32 t382 = __builtin_elementwise_fma(t375, v160, t381);
                        f32 t383 = v159 * t378;
                        f32 t384 = __builtin_elementwise_fma(t379, v160, t383);
                        f32 t385 = v162 * t378;
                        f32 t386 = __builtin_elementwise_fma(t380, v160, t385);
                        f32 t387 = __builtin_elementwise_fma(-(t379), v162, t382);
                        f32 t388 = __builtin_elementwise_fma(-(t380), v161, t384);
                        f32 t389 = __builtin_elementwise_fma(-(t375), v159, t386);
                        f32 t390 = __builtin_elementwise_fma(v159, t380, t387);
                        f32 t391 = __builtin_elementwise_fma(v162, t375, t388);
                        f32 t392 = __builtin_elementwise_fma(v161, t379, t389);
                        At<f32>(self, 0x928) = t390;
                        At<f32>(self, 0x92C) = t391;
                        At<f32>(self, 0x930) = t392;
                        m314 = v159;
                        m315 = v162;
                        m316 = t389;
                        m317 = t388;
                        m319 = m269;
                    }
                    tail38:;
                    m331 = m314;
                    m332 = m315;
                    m333 = m316;
                    m334 = m317;
                    m336 = m319;
                    m338 = m271;
                }
                tail34:;
                m479 = m331;
                m480 = m332;
                m481 = m333;
                m482 = m334;
                m484 = m336;
                m488 = m338;
            }
            break;
        case 2:
            {
                f32 v163 = At<f32>(self, 0x9C0);
                u32 t393 = __builtin_bit_cast(u32, v163);
                f32 m353;
                v4f m352;
                f32 m351;
                if ((u32)(0x7F800000u & (u32)~t393) == 0) {
                    m353 = 0.0f;  // cold
                    m352 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m351 = 0.0f;  // cold
                } else {
                    f32 v164 = At<f32>(self, 0x9E0);
                    u32 t394 = __builtin_bit_cast(u32, v164);
                    f32 m349;
                    v4f m348;
                    f32 m347;
                    if ((u32)(0x7F800000u & (u32)~t394) == 0) {
                        m349 = 0.0f;
                        m348 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m347 = 0.0f;
                    } else {
                        f32 t395 = __builtin_elementwise_fma(v163, v163, 0.0f);
                        f32 v165 = At<f32>(G_71013BE960, 0);
                        f32 t396 = __builtin_elementwise_fma(v164, v164, t395);
                        f32 m345;
                        v4f m344;
                        f32 m343;
                        if (!(t396 >= v165)) {
                            m345 = 0.0f;
                            m344 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m343 = 0.0f;
                        } else {
                            f64 t397 = __builtin_bit_cast(f64, (u64)t394);
                            v4f t398 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v163, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
                            v4f t400 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t398), 1));
                            v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t397, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t402 = vcombine_f32(vget_low_f32(vaddq_f32(t401, t399)), vdup_n_f32(0));
                            v4f t403 = vcombine_f32(vpadd_f32(vget_low_f32(t402), vget_low_f32(t402)), vdup_n_f32(0));
                            v4f t404 = vcombine_f32(vrsqrte_f32(vget_low_f32(t403)), vdup_n_f32(0));
                            v4f t405 = vcombine_f32(vmul_f32(vget_low_f32(t404), vget_low_f32(t404)), vdup_n_f32(0));
                            v4f t406 = vcombine_f32(vrsqrts_f32(vget_low_f32(t403), vget_low_f32(t405)), vdup_n_f32(0));
                            v4f t407 = vcombine_f32(vmul_f32(vget_low_f32(t404), vget_low_f32(t406)), vdup_n_f32(0));
                            v4f t408 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t407)), vdup_n_f32(0));
                            v4f t409 = vcombine_f32(vrsqrts_f32(vget_low_f32(t403), vget_low_f32(t408)), vdup_n_f32(0));
                            v4f t410 = vcombine_f32(vmul_f32(vget_low_f32(t407), vget_low_f32(t409)), vdup_n_f32(0));
                            v4f t411 = vmulxq_laneq_f32(t400, t410, 0);
                            f32 t412 = vgetq_lane_f32(t411, 2);
                            f32 t413 = vgetq_lane_f32(t411, 1);
                            m345 = t412;
                            m344 = t411;
                            m343 = t413;
                        }
                        m349 = m345;
                        m348 = m344;
                        m347 = m343;
                    }
                    m353 = m349;
                    m352 = m348;
                    m351 = m347;
                }
                f32 v166 = self->mUnk920;
                f32 t414 = m353 * v166;
                f32 v167 = self->mUnk918;
                f32 v168 = self->mUnk91C;
                f32 v169 = self->mUnk924;
                f32 t415 = __builtin_elementwise_fma(v167, vgetq_lane_f32(m352, 0), t414);
                f32 t416 = m351 * v166;
                f32 t417 = __builtin_elementwise_fma(v168, vgetq_lane_f32(m352, 0), t416);
                f32 t418 = vgetq_lane_f32(m352, 0) * v169;
                f32 t419 = __builtin_elementwise_fma(v167, m351, t418);
                f32 t420 = __builtin_elementwise_fma(-(m351), v169, t415);
                f32 t421 = m351 * v168;
                f32 t422 = __builtin_elementwise_fma(v167, m353, t421);
                f32 t423 = __builtin_elementwise_fma(v169, m353, t417);
                f32 t424 = __builtin_elementwise_fma(-(m353), v168, t419);
                f32 t425 = __builtin_elementwise_fma(-(vgetq_lane_f32(m352, 0)), v166, t422);
                f32 t426 = v168 * t423;
                f32 t427 = __builtin_elementwise_fma(t420, v167, t426);
                f32 t428 = v166 * t423;
                f32 t429 = __builtin_elementwise_fma(t424, v167, t428);
                f32 t430 = v169 * t423;
                f32 t431 = __builtin_elementwise_fma(t425, v167, t430);
                f32 v170 = self->mUnk94C;
                f32 t432 = __builtin_elementwise_fma(-(t424), v169, t427);
                f32 t433 = __builtin_elementwise_fma(-(t425), v168, t429);
                f32 t434 = __builtin_elementwise_fma(-(t420), v166, t431);
                f32 t435 = v170 * f0;
                f32 t436 = __builtin_elementwise_fma(v166, t425, t432);
                f32 t437 = __builtin_elementwise_fma(v169, t420, t433);
                f32 t438 = __builtin_elementwise_fma(v168, t424, t434);
                At<f32>(locB0, 0x0) = t436;
                At<f32>(locB0, 0x4) = t437;
                At<f32>(locB0, 0x8) = t438;
                f32 v171 = At<f32>(G_71013BEF24, 0);
                f32 t439 = t435 * v171;
                At<f32>(loc0, 0x70) = t439;
                Floats3f r10 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (locB0 + 0x0), (u8*)self + 0x928, (loc0 + 0x70));
                u64 xj10_1 = JUNK_X(1);
                At<f32>(self, 0x928) = r10.f0;
                At<f32>(self, 0x92C) = r10.f1;
                At<f32>(self, 0x930) = r10.f2;
                m479 = 0.0f;
                m480 = 0.0f;
                m481 = 0.0f;
                m482 = 0.0f;
                m484 = xj10_1;
                m488 = a1;
            }
            break;
        case 1:
            {
                m479 = m153;
                m480 = 0.0f;
                m481 = 0.0f;
                m482 = 0.0f;
                m484 = m155;
                m488 = a1;
            }
            break;
        case 4:
            {
                f32 v172 = At<f32>(self, 0x9C0);
                u32 t440 = __builtin_bit_cast(u32, v172);
                f32 m365;
                v4f m366;
                f32 m367;
                if ((u32)(0x7F800000u & (u32)~t440) == 0) {
                    m365 = 0.0f;  // cold
                    m366 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                    m367 = 0.0f;  // cold
                } else {
                    f32 v173 = At<f32>(self, 0x9E0);
                    u32 t441 = __builtin_bit_cast(u32, v173);
                    f32 m361;
                    v4f m362;
                    f32 m363;
                    if ((u32)(0x7F800000u & (u32)~t441) == 0) {
                        m361 = 0.0f;
                        m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m363 = 0.0f;
                    } else {
                        f32 t442 = __builtin_elementwise_fma(v172, v172, 0.0f);
                        f32 v174 = At<f32>(G_71013BE960, 0);
                        f32 t443 = __builtin_elementwise_fma(v173, v173, t442);
                        f32 m357;
                        v4f m358;
                        f32 m359;
                        if (!(t443 >= v174)) {
                            m357 = 0.0f;
                            m358 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m359 = 0.0f;
                        } else {
                            f64 t444 = __builtin_bit_cast(f64, (u64)t441);
                            v4f t445 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v172, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                            v4f t446 = vcombine_f32(vmul_f32(vget_low_f32(t445), vget_low_f32(t445)), vdup_n_f32(0));
                            v4f t447 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t444, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t445), 1));
                            v4f t448 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t444, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t444, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t449 = vcombine_f32(vget_low_f32(vaddq_f32(t448, t446)), vdup_n_f32(0));
                            v4f t450 = vcombine_f32(vpadd_f32(vget_low_f32(t449), vget_low_f32(t449)), vdup_n_f32(0));
                            v4f t451 = vcombine_f32(vrsqrte_f32(vget_low_f32(t450)), vdup_n_f32(0));
                            v4f t452 = vcombine_f32(vmul_f32(vget_low_f32(t451), vget_low_f32(t451)), vdup_n_f32(0));
                            v4f t453 = vcombine_f32(vrsqrts_f32(vget_low_f32(t450), vget_low_f32(t452)), vdup_n_f32(0));
                            v4f t454 = vcombine_f32(vmul_f32(vget_low_f32(t451), vget_low_f32(t453)), vdup_n_f32(0));
                            v4f t455 = vcombine_f32(vmul_f32(vget_low_f32(t454), vget_low_f32(t454)), vdup_n_f32(0));
                            v4f t456 = vcombine_f32(vrsqrts_f32(vget_low_f32(t450), vget_low_f32(t455)), vdup_n_f32(0));
                            v4f t457 = vcombine_f32(vmul_f32(vget_low_f32(t454), vget_low_f32(t456)), vdup_n_f32(0));
                            v4f t458 = vmulxq_laneq_f32(t447, t457, 0);
                            f32 t459 = vgetq_lane_f32(t458, 2);
                            f32 t460 = vgetq_lane_f32(t458, 1);
                            m357 = t460;
                            m358 = t458;
                            m359 = t459;
                        }
                        m361 = m357;
                        m362 = m358;
                        m363 = m359;
                    }
                    m365 = m361;
                    m366 = m362;
                    m367 = m363;
                }
                f32 v175 = self->mUnk91C;
                f32 v176 = self->mUnk920;
                f32 t461 = m365 * v176;
                f32 v177 = self->mUnk918;
                f32 v178 = self->mUnk924;
                f32 t462 = __builtin_elementwise_fma(v175, vgetq_lane_f32(m366, 0), t461);
                f32 t463 = m367 * v176;
                f32 t464 = __builtin_elementwise_fma(v177, vgetq_lane_f32(m366, 0), t463);
                f32 t465 = vgetq_lane_f32(m366, 0) * v178;
                f32 t466 = __builtin_elementwise_fma(v177, m365, t465);
                f32 t467 = __builtin_elementwise_fma(v178, m367, t462);
                f32 t468 = __builtin_elementwise_fma(-(m365), v178, t464);
                f32 t469 = __builtin_elementwise_fma(-(m367), v175, t466);
                f32 t470 = m365 * v175;
                f32 t471 = __builtin_elementwise_fma(v177, m367, t470);
                f32 t472 = __builtin_elementwise_fma(-(vgetq_lane_f32(m366, 0)), v176, t471);
                f32 t473 = v175 * t467;
                f32 t474 = __builtin_elementwise_fma(t468, v177, t473);
                f32 t475 = v176 * t467;
                f32 t476 = __builtin_elementwise_fma(t469, v177, t475);
                f32 t477 = v178 * t467;
                f32 t478 = __builtin_elementwise_fma(-(t469), v178, t474);
                f32 t479 = __builtin_elementwise_fma(-(t472), v175, t476);
                f32 t480 = __builtin_elementwise_fma(v176, t472, t478);
                f32 t481 = __builtin_elementwise_fma(t472, v177, t477);
                f32 t482 = __builtin_elementwise_fma(v178, t468, t479);
                f32 t483 = __builtin_elementwise_fma(-(t468), v176, t481);
                f32 v179 = At<f32>(self, 0x92C);
                f32 t484 = __builtin_elementwise_fma(v175, t469, t483);
                f32 v180 = At<f32>(self, 0x928);
                At<f32>(loc0, 0xA4) = t480;
                At<f32>(loc0, 0xA8) = t482;
                f32 t485 = t482 * v179;
                f32 t486 = __builtin_elementwise_fma(t480, v180, t485);
                f32 v181 = At<f32>(self, 0x930);
                f32 v182 = At<f32>(G_71013BEEAC, 0);
                At<f32>(loc0, 0xAC) = t484;
                f32 t487 = __builtin_elementwise_fma(t484, v181, t486);
                f32 t488 = t487 + -1.0f;
                f32 t489 = __builtin_fabsf(t488);
                u64 m418;
                if (!(t489 < v182)) {
                    f32 v183 = self->mUnk94C;
                    f32 v184 = At<f32>(G_71013BEF24, 0);
                    f32 t490 = v183 * f0;
                    f32 t491 = t490 * v184;
                    At<f32>(locB0, 0x0) = t491;
                    Floats3f r11 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (loc0 + 0xA4), (u8*)self + 0x928, (locB0 + 0x0));
                    u64 xj11_1 = JUNK_X(1);
                    At<f32>(self, 0x928) = r11.f0;
                    At<f32>(self, 0x92C) = r11.f1;
                    At<f32>(self, 0x930) = r11.f2;
                    m418 = xj11_1;
                } else {
                    u32 v185 = At<u32>(self, 0x960);
                    if (!((u32)(v185 + 0x1u) != 0)) {
                        At<u64>(self, 0x960) = 0xFFFFFFFFFFFFFFFF;
                    }
                    u64 v186 = At<u64>(loc0, 0xA4);
                    u64 v187 = self->mUnk20;
                    At<u64>(self, 0x928) = v186;
                    u32 v188 = At<u32>(loc0, 0xAC);
                    u32 v189 = At<u32>(G_7101A37B40, 0);
                    u32 v190 = self->mUnk18;
                    At<u32>(locB0, 0x0) = v190;
                    At<u32>(self, 0x930) = v188;
                    self->mUnk944 = 0x1;
                    At<u8>(locB0, 0x34) = 0x1;
                    u64 v191 = At<u64>((void*)v187, 0x38);
                    Pair2 p12 = Fn_memcpy((locB0 + 0x4), v191, 0x30, (u8*)self + 0x928);
                    u64 r12 = p12.x;
                    u64 y12 = p12.y;
                    At<u64>(loc0, 0x70) = 0x0;
                    At<void*>(loc0, 0x78) = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    u64 v192 = self->mUnk10;
                    u64 v193 = (u64)(s32)At<u32>((void*)v192, 0x30);
                    u64 m394;
                    if ((u32)v193 == 0) {
                        m394 = y12;
                    } else {
                        u64 v194 = At<u64>((void*)v192, 0x38);
                        u64 t496 = (u64)(v193 << 6);
                        u64 m386;
                        u64 l8 = v194;
                        u64 l9 = t496;
                        for (;;) {
                            u32 v195 = At<u32>((void*)l8, 0x0);
                            u64 m379;
                            if (v195 == v189) {
                                Pair2 p13 = Fn_FireConnection(self, a1, l8, (loc0 + 0x70), (locB0 + 0x0));
                                u64 r13 = p13.x;
                                u64 y13 = p13.y;
                                m379 = y13;
                            } else {
                                m379 = 0x0;
                            }
                            u64 t497 = (u64)(l9 - 0x40ull);
                            if (l9 != 0x40ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x40);
                                u64 nl9 = t497;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m386 = m379;
                                break;
                            }
                        }
                        m394 = m386;
                    }
                    u64 v196 = At<u64>(loc0, 0x78);
                    u32 m402;
                    u32 t499 = __atomic_sub_fetch((u32*)((u8*)v196 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m402 = t499;
                    u64 m408;
                    if ((s32)m402 > (s32)0x0u) {
                        m408 = m394;
                    } else {
                        u64 v197 = At<u64>(loc0, 0x78);
                        u64 v198 = At<u64>((void*)v197, 0x0);
                        u64 v199 = At<u64>((void*)v198, 0x8);
                        Pair2 p14 = ((Pair2 (*)(u64))v199)(v197);
                        u64 r14 = p14.x;
                        u64 y14 = p14.y;
                        m408 = y14;
                    }
                    m418 = m408;
                }
                m479 = 0.0f;
                m480 = 0.0f;
                m481 = 0.0f;
                m482 = 0.0f;
                m484 = m418;
                m488 = a1;
            }
            break;
        case 5:
            {
                u64 t502 = (u64)(a1) + 0x6F0268ull;
                u64 v200 = At<u64>((void*)t502, 0x0);
                u64 v201 = At<u64>((void*)v200, 0x20);
                f32 m462;
                f32 m463;
                f32 m464;
                f32 m465;
                u64 m467;
                if (v201 != 0) {
                    u64 v202 = At<u64>((void*)v201, 0x38);
                    f32 v203 = At<f32>(self, 0x9C4);
                    f32 v204 = At<f32>((void*)v202, 0x3C);
                    f32 t503 = v204 - v203;
                    u32 t504 = __builtin_bit_cast(u32, t503);
                    f32 m437;
                    v4f m435;
                    f32 m434;
                    if ((u32)(0x7F800000u & (u32)~t504) == 0) {
                        m437 = 0.0f;  // cold
                        m435 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m434 = 0.0f;  // cold
                    } else {
                        f32 v205 = At<f32>(self, 0x9E4);
                        f32 v206 = At<f32>((void*)v202, 0x44);
                        f32 t505 = v206 - v205;
                        u32 t506 = __builtin_bit_cast(u32, t505);
                        f32 m433;
                        v4f m431;
                        f32 m430;
                        if ((u32)(0x7F800000u & (u32)~t506) == 0) {
                            m433 = 0.0f;
                            m431 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m430 = 0.0f;
                        } else {
                            f32 t507 = __builtin_elementwise_fma(t503, t503, 0.0f);
                            f32 v207 = At<f32>(G_71013BE960, 0);
                            f32 t508 = __builtin_elementwise_fma(t505, t505, t507);
                            f32 m429;
                            v4f m427;
                            f32 m426;
                            if (!(t508 >= v207)) {
                                m429 = 0.0f;
                                m427 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m426 = 0.0f;
                            } else {
                                f64 t509 = __builtin_bit_cast(f64, (u64)t506);
                                v4f t510 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t503, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t511 = vcombine_f32(vmul_f32(vget_low_f32(t510), vget_low_f32(t510)), vdup_n_f32(0));
                                v4f t512 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t509, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t510), 1));
                                v4f t513 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t509, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t509, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t514 = vcombine_f32(vget_low_f32(vaddq_f32(t513, t511)), vdup_n_f32(0));
                                v4f t515 = vcombine_f32(vpadd_f32(vget_low_f32(t514), vget_low_f32(t514)), vdup_n_f32(0));
                                v4f t516 = vcombine_f32(vrsqrte_f32(vget_low_f32(t515)), vdup_n_f32(0));
                                v4f t517 = vcombine_f32(vmul_f32(vget_low_f32(t516), vget_low_f32(t516)), vdup_n_f32(0));
                                v4f t518 = vcombine_f32(vrsqrts_f32(vget_low_f32(t515), vget_low_f32(t517)), vdup_n_f32(0));
                                v4f t519 = vcombine_f32(vmul_f32(vget_low_f32(t516), vget_low_f32(t518)), vdup_n_f32(0));
                                v4f t520 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t519)), vdup_n_f32(0));
                                v4f t521 = vcombine_f32(vrsqrts_f32(vget_low_f32(t515), vget_low_f32(t520)), vdup_n_f32(0));
                                v4f t522 = vcombine_f32(vmul_f32(vget_low_f32(t519), vget_low_f32(t521)), vdup_n_f32(0));
                                v4f t523 = vmulxq_laneq_f32(t512, t522, 0);
                                f32 t524 = vgetq_lane_f32(t523, 2);
                                f32 t525 = vgetq_lane_f32(t523, 1);
                                m429 = t524;
                                m427 = t523;
                                m426 = t525;
                            }
                            m433 = m429;
                            m431 = m427;
                            m430 = m426;
                        }
                        m437 = m433;
                        m435 = m431;
                        m434 = m430;
                    }
                    f32 v208 = self->mUnk920;
                    f32 v209 = self->mUnk918;
                    f32 t526 = m437 * v208;
                    f32 v210 = self->mUnk91C;
                    f32 v211 = self->mUnk924;
                    f32 t527 = __builtin_elementwise_fma(v209, vgetq_lane_f32(m435, 0), t526);
                    f32 t528 = m434 * v208;
                    f32 t529 = __builtin_elementwise_fma(v210, vgetq_lane_f32(m435, 0), t528);
                    f32 t530 = vgetq_lane_f32(m435, 0) * v211;
                    f32 t531 = __builtin_elementwise_fma(v209, m434, t530);
                    f32 t532 = __builtin_elementwise_fma(-(m434), v211, t527);
                    f32 t533 = m434 * v210;
                    f32 t534 = __builtin_elementwise_fma(v209, m437, t533);
                    f32 t535 = __builtin_elementwise_fma(v211, m437, t529);
                    f32 t536 = __builtin_elementwise_fma(-(m437), v210, t531);
                    f32 t537 = __builtin_elementwise_fma(-(vgetq_lane_f32(m435, 0)), v208, t534);
                    f32 t538 = v210 * t535;
                    f32 t539 = __builtin_elementwise_fma(t532, v209, t538);
                    f32 t540 = v208 * t535;
                    f32 t541 = __builtin_elementwise_fma(t536, v209, t540);
                    f32 t542 = v211 * t535;
                    f32 v212 = self->mUnk94C;
                    f32 t543 = __builtin_elementwise_fma(t537, v209, t542);
                    f32 t544 = __builtin_elementwise_fma(-(t536), v211, t539);
                    f32 t545 = __builtin_elementwise_fma(-(t537), v210, t541);
                    f32 t546 = v212 * f0;
                    f32 t547 = __builtin_elementwise_fma(-(t532), v208, t543);
                    f32 t548 = __builtin_elementwise_fma(v208, t537, t544);
                    f32 t549 = __builtin_elementwise_fma(v211, t532, t545);
                    f32 t550 = __builtin_elementwise_fma(v210, t536, t547);
                    At<f32>(locB0, 0x0) = t548;
                    At<f32>(locB0, 0x4) = t549;
                    At<f32>(locB0, 0x8) = t550;
                    f32 v213 = At<f32>(G_71013BEF24, 0);
                    f32 t551 = t546 * v213;
                    At<f32>(loc0, 0x70) = t551;
                    Floats3f r15 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (locB0 + 0x0), (u8*)self + 0x928, (loc0 + 0x70));
                    u64 xj15_1 = JUNK_X(1);
                    At<f32>(self, 0x928) = r15.f0;
                    At<f32>(self, 0x92C) = r15.f1;
                    At<f32>(self, 0x930) = r15.f2;
                    m462 = 0.0f;
                    m463 = 0.0f;
                    m464 = 0.0f;
                    m465 = 0.0f;
                    m467 = xj15_1;
                } else {
                    f32 v214 = At<f32>(self, 0x9C0);
                    u32 t552 = __builtin_bit_cast(u32, v214);
                    f32 m450;
                    v4f m449;
                    f32 m448;
                    if ((u32)(0x7F800000u & (u32)~t552) == 0) {
                        m450 = 0.0f;  // cold
                        m449 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                        m448 = 0.0f;  // cold
                    } else {
                        f32 v215 = At<f32>(self, 0x9E0);
                        u32 t553 = __builtin_bit_cast(u32, v215);
                        f32 m446;
                        v4f m445;
                        f32 m444;
                        if ((u32)(0x7F800000u & (u32)~t553) == 0) {
                            m446 = 0.0f;
                            m445 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m444 = 0.0f;
                        } else {
                            f32 t554 = __builtin_elementwise_fma(v214, v214, 0.0f);
                            f32 v216 = At<f32>(G_71013BE960, 0);
                            f32 t555 = __builtin_elementwise_fma(v215, v215, t554);
                            f32 m442;
                            v4f m441;
                            f32 m440;
                            if (!(t555 >= v216)) {
                                m442 = 0.0f;
                                m441 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                m440 = 0.0f;
                            } else {
                                f64 t556 = __builtin_bit_cast(f64, (u64)t553);
                                v4f t557 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v214, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                v4f t558 = vcombine_f32(vmul_f32(vget_low_f32(t557), vget_low_f32(t557)), vdup_n_f32(0));
                                v4f t559 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t557), 1));
                                v4f t560 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t556, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t561 = vcombine_f32(vget_low_f32(vaddq_f32(t560, t558)), vdup_n_f32(0));
                                v4f t562 = vcombine_f32(vpadd_f32(vget_low_f32(t561), vget_low_f32(t561)), vdup_n_f32(0));
                                v4f t563 = vcombine_f32(vrsqrte_f32(vget_low_f32(t562)), vdup_n_f32(0));
                                v4f t564 = vcombine_f32(vmul_f32(vget_low_f32(t563), vget_low_f32(t563)), vdup_n_f32(0));
                                v4f t565 = vcombine_f32(vrsqrts_f32(vget_low_f32(t562), vget_low_f32(t564)), vdup_n_f32(0));
                                v4f t566 = vcombine_f32(vmul_f32(vget_low_f32(t563), vget_low_f32(t565)), vdup_n_f32(0));
                                v4f t567 = vcombine_f32(vmul_f32(vget_low_f32(t566), vget_low_f32(t566)), vdup_n_f32(0));
                                v4f t568 = vcombine_f32(vrsqrts_f32(vget_low_f32(t562), vget_low_f32(t567)), vdup_n_f32(0));
                                v4f t569 = vcombine_f32(vmul_f32(vget_low_f32(t566), vget_low_f32(t568)), vdup_n_f32(0));
                                v4f t570 = vmulxq_laneq_f32(t559, t569, 0);
                                f32 t571 = vgetq_lane_f32(t570, 2);
                                f32 t572 = vgetq_lane_f32(t570, 1);
                                m442 = t571;
                                m441 = t570;
                                m440 = t572;
                            }
                            m446 = m442;
                            m445 = m441;
                            m444 = m440;
                        }
                        m450 = m446;
                        m449 = m445;
                        m448 = m444;
                    }
                    f32 v217 = self->mUnk920;
                    f32 t573 = m450 * v217;
                    f32 v218 = self->mUnk918;
                    f32 v219 = self->mUnk91C;
                    f32 v220 = self->mUnk924;
                    f32 t574 = __builtin_elementwise_fma(v218, vgetq_lane_f32(m449, 0), t573);
                    f32 t575 = m448 * v217;
                    f32 t576 = __builtin_elementwise_fma(v219, vgetq_lane_f32(m449, 0), t575);
                    f32 t577 = vgetq_lane_f32(m449, 0) * v220;
                    f32 t578 = __builtin_elementwise_fma(v218, m448, t577);
                    f32 t579 = __builtin_elementwise_fma(-(m448), v220, t574);
                    f32 t580 = m448 * v219;
                    f32 t581 = __builtin_elementwise_fma(v218, m450, t580);
                    f32 t582 = __builtin_elementwise_fma(v220, m450, t576);
                    f32 t583 = __builtin_elementwise_fma(-(m450), v219, t578);
                    f32 t584 = __builtin_elementwise_fma(-(vgetq_lane_f32(m449, 0)), v217, t581);
                    f32 t585 = v219 * t582;
                    f32 t586 = __builtin_elementwise_fma(t579, v218, t585);
                    f32 t587 = v217 * t582;
                    f32 t588 = __builtin_elementwise_fma(t583, v218, t587);
                    f32 t589 = v220 * t582;
                    f32 t590 = __builtin_elementwise_fma(t584, v218, t589);
                    f32 t591 = __builtin_elementwise_fma(-(t583), v220, t586);
                    f32 t592 = __builtin_elementwise_fma(-(t584), v219, t588);
                    f32 t593 = __builtin_elementwise_fma(-(t579), v217, t590);
                    f32 t594 = __builtin_elementwise_fma(v217, t584, t591);
                    f32 t595 = __builtin_elementwise_fma(v220, t579, t592);
                    f32 t596 = __builtin_elementwise_fma(v219, t583, t593);
                    At<f32>(self, 0x928) = t594;
                    At<f32>(self, 0x92C) = t595;
                    At<f32>(self, 0x930) = t596;
                    m462 = v217;
                    m463 = v220;
                    m464 = t593;
                    m465 = t592;
                    m467 = m155;
                }
                m479 = m462;
                m480 = m463;
                m481 = m464;
                m482 = m465;
                m484 = m467;
                m488 = a1;
            }
            break;
        }
        m502 = m479;
        m503 = m480;
        m504 = m481;
        m505 = m482;
        m507 = m484;
        m511 = m488;
    }
    f32 v221 = At<f32>(self, 0x928);
    f32 v222 = At<f32>(self, 0x934);
    f32 v223 = At<f32>(self, 0x92C);
    f32 v224 = At<f32>(self, 0x938);
    f32 t597 = v223 * v224;
    f32 t598 = __builtin_elementwise_fma(v221, v222, t597);
    f32 v225 = At<f32>(self, 0x930);
    f32 v226 = At<f32>(self, 0x93C);
    f32 t599 = __builtin_elementwise_fma(v225, v226, t598);
    f32 v227 = At<f32>(G_71013BEEAC, 0);
    u32 v228 = self->mUnk944;
    f32 t600 = t599 + -1.0f;
    f32 t601 = __builtin_fabsf(t600);
    u64 m530;
    u64 m534;
    if ((t601 < v227) ? v228 != 0x2u : 0) {
        u64 v229 = At<u64>(self, 0x928);
        At<u64>(self, 0x934) = v229;
        u32 v230 = At<u32>(self, 0x930);
        At<u32>(self, 0x93C) = v230;
        m530 = m507;
        m534 = (u64)((u64)self + 0x928);
    } else {
        f32 v231 = self->mUnk94C;
        f32 v232 = At<f32>(G_71013BEF24, 0);
        f32 t602 = v231 * f0;
        f32 t603 = t602 * v232;
        At<f32>(locB0, 0x0) = t603;
        Floats3f r16 = Fn_Get5919C8((u8*)self + 0x8E0, (u8*)self + 0x9B8, (u8*)self + 0x928, (u8*)self + 0x934, (locB0 + 0x0));
        u64 xj16_1 = JUNK_X(1);
        At<f32>(self, 0x934) = r16.f0;
        At<f32>(self, 0x938) = r16.f1;
        At<f32>(self, 0x93C) = r16.f2;
        m530 = xj16_1;
        m534 = 0x0;
    }
    u64 v233 = self->mUnk9B8;
    At<u32>(loc0, 0x7C) = 0x0;
    f32 v234 = At<f32>(self, 0x9C0);
    At<u32>(loc0, 0x8C) = 0x0;
    At<u32>(loc0, 0x9C) = 0x0;
    f32 v235 = At<f32>(self, 0x9D0);
    f32 v236 = At<f32>(self, 0x9E0);
    At<u64>(loc0, 0x70) = v233;
    u64 v237 = self->mUnk9C8;
    At<f32>(loc0, 0x78) = v234;
    At<f32>(loc0, 0x88) = v235;
    At<f32>(loc0, 0x98) = v236;
    At<u64>(loc0, 0x80) = v237;
    u64 v238 = self->mUnk9D8;
    At<u64>(loc0, 0x90) = v238;
    new ((locB0 + 0x0)) Result(Fn_InvertMatrix34((loc0 + 0x70), m530, m534));
    u64 v239 = At<u64>(locB0, 0x0);
    u64 v240 = At<u64>(locB0, 0x8);
    u64 v241 = At<u64>(locB0, 0x10);
    u64 v242 = At<u64>(locB0, 0x18);
    u64 v243 = At<u64>(locB0, 0x20);
    u64 v244 = At<u64>(locB0, 0x28);
    f64 v245 = At<f64>(self, 0x934);
    v4f t604 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v239), vcreate_u64(v240))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))));
    v4f t605 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v239), vcreate_u64(v240))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v243), vcreate_u64(v244))));
    v4f t606 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v241), vcreate_u64(v242))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t607 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v241), vcreate_u64(v242))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    u32 v246 = At<u32>(self, 0x93C);
    v4f t608 = vzip1q_f32(t604, t606);
    v4f t609 = vzip2q_f32(t604, t606);
    v4f t610 = vzip1q_f32(t605, t607);
    v4f t611 = vzip2q_f32(t605, t607);
    v4f t612 = vmulq_laneq_f32(t608, vreinterpretq_f32_f64(vsetq_lane_f64(v245, vdupq_n_f64(0), 0)), 0);
    v4f t613 = vfmaq_laneq_f32(t612, t609, vreinterpretq_f32_f64(vsetq_lane_f64(v245, vdupq_n_f64(0), 0)), 1);
    f64 t614 = __builtin_bit_cast(f64, (u64)v246);
    v4f t615 = vfmaq_laneq_f32(t613, t610, vreinterpretq_f32_f64(vsetq_lane_f64(t614, vdupq_n_f64(0), 0)), 0);
    v4f t616 = vaddq_f32(t611, t615);
    u32 t617 = __builtin_bit_cast(u32, vgetq_lane_f32(t616, 0));
    f32 m552;
    f32 m554;
    v4f m555;
    if ((u32)(0x7F800000u & (u32)~t617) == 0) {
        m552 = 0.0f;
        m554 = 0.0f;
        m555 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        f32 t618 = vgetq_lane_f32(t616, 1);
        u32 t619 = __builtin_bit_cast(u32, t618);
        f32 m545;
        f32 m547;
        v4f m548;
        if ((u32)(0x7F800000u & (u32)~t619) == 0) {
            m545 = 0.0f;
            m547 = 0.0f;
            m548 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        } else {
            f32 t620 = vgetq_lane_f32(t616, 2);
            u32 t621 = __builtin_bit_cast(u32, t620);
            f32 m541;
            f32 m543;
            v4f m544;
            if ((u32)(0x7F800000u & (u32)~t621) == 0) {
                m541 = 0.0f;
                m543 = 0.0f;
                m544 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            } else {
                f32 t622 = t618 * t618;
                f32 t623 = __builtin_elementwise_fma(vgetq_lane_f32(t616, 0), vgetq_lane_f32(t616, 0), t622);
                f32 v247 = At<f32>(G_71013BE960, 0);
                f32 t624 = __builtin_elementwise_fma(t620, t620, t623);
                f32 m537;
                f32 m539;
                v4f m540;
                if (!(t624 >= v247)) {
                    m537 = 0.0f;
                    m539 = 0.0f;
                    m540 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                } else {
                    f64 t625 = __builtin_bit_cast(f64, (u64)t621);
                    v4f t626 = vcombine_f32(vmul_f32(vget_low_f32(t616), vget_low_f32(t616)), vdup_n_f32(0));
                    v4f t627 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t616), 1));
                    v4f t628 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t625, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t629 = vcombine_f32(vget_low_f32(vaddq_f32(t628, t626)), vdup_n_f32(0));
                    v4f t630 = vcombine_f32(vpadd_f32(vget_low_f32(t629), vget_low_f32(t629)), vdup_n_f32(0));
                    v4f t631 = vcombine_f32(vrsqrte_f32(vget_low_f32(t630)), vdup_n_f32(0));
                    v4f t632 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t631)), vdup_n_f32(0));
                    v4f t633 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t632)), vdup_n_f32(0));
                    v4f t634 = vcombine_f32(vmul_f32(vget_low_f32(t631), vget_low_f32(t633)), vdup_n_f32(0));
                    v4f t635 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t634)), vdup_n_f32(0));
                    v4f t636 = vcombine_f32(vrsqrts_f32(vget_low_f32(t630), vget_low_f32(t635)), vdup_n_f32(0));
                    v4f t637 = vcombine_f32(vmul_f32(vget_low_f32(t634), vget_low_f32(t636)), vdup_n_f32(0));
                    v4f t638 = vmulxq_laneq_f32(t627, t637, 0);
                    f32 t639 = vgetq_lane_f32(t638, 2);
                    f32 t640 = vgetq_lane_f32(t638, 1);
                    m537 = t639;
                    m539 = t640;
                    m540 = t638;
                }
                m541 = m537;
                m543 = m539;
                m544 = m540;
            }
            m545 = m541;
            m547 = m543;
            m548 = m544;
        }
        m552 = m545;
        m554 = m547;
        m555 = m548;
    }
    f32 t641 = -(m552);
    u32 v248 = self->mUnkD80;
    f32 t642 = __builtin_elementwise_fma(-(m554), 0.0f, -(t641));
    u64 t643 = (u64)((u64)v248 & 0x1FFFFull);
    u64 t644 = (u64)((u64)(u64)m511 + (t643 << 4));
    u64 t645 = (u64)((u8*)t644) + 0x570160ull;
    u64 v249 = At<u64>((void*)t645, 0x0);
    v4f t646 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t642, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t647 = vgetq_lane_f32(m555, 0) * -0.0f;
    f32 t648 = __builtin_elementwise_fma(-(m552), 0.0f, -(t647));
    f32 t649 = m554 * -0.0f;
    v4f t650 = vsetq_lane_f32(vgetq_lane_f32(m555, 0), t646, 2);
    v4f t651 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(1.0f, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t648, vdupq_n_f32(0), 0), 1);
    f32 t652 = vgetq_lane_f32(m555, 0) + t649;
    u64 v250 = At<u64>(loc0, 0x50);
    u64 v251 = At<u64>(loc0, 0x58);
    u64 v252 = At<u64>(loc0, 0x60);
    u64 v253 = At<u64>(loc0, 0x68);
    f32 t653 = -(t652);
    v4f t654 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m554, vdupq_n_f32(0), 0), 0), t651, 2);
    v4f t655 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t653, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t656 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), 3);
    v4f t657 = vsetq_lane_f32(vgetq_lane_f32(t656, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t658 = vmulq_laneq_f32(t650, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 0);
    v4f t659 = vsetq_lane_f32(0.0f, t654, 3);
    v4f t660 = vfmaq_laneq_f32(t658, t659, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 1);
    v4f t661 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m552, vdupq_n_f32(0), 0), 0), t655, 2);
    v4f t662 = vfmaq_laneq_f32(t660, t661, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 2);
    v4f t663 = vmulq_laneq_f32(t650, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), 0);
    v4f t664 = vfmaq_laneq_f32(t663, t659, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), 1);
    v4f t665 = vfmaq_laneq_f32(t664, t661, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v252), vcreate_u64(v253))), 2);
    v4f t666 = vaddq_f32(t657, t665);
    v4f t667 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v250), vcreate_u64(v251))), 3);
    v4f t668 = vsetq_lane_f32(vgetq_lane_f32(t667, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t669 = vaddq_f32(t668, t662);
    u64 v254 = At<u64>(loc0, 0x40);
    u64 v255 = At<u64>(loc0, 0x48);
    v4f t670 = vmulq_laneq_f32(t650, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), 0);
    v4f t671 = vfmaq_laneq_f32(t670, t659, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), 1);
    v4f t672 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), 3);
    v4f t673 = vsetq_lane_f32(vgetq_lane_f32(t672, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    At<u64>(locB0, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t666), 0);
    At<u64>(locB0, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t666), 1);
    At<u64>(locB0, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t669), 0);
    At<u64>(locB0, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t669), 1);
    v4f t674 = vfmaq_laneq_f32(t671, t661, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v254), vcreate_u64(v255))), 2);
    v4f t675 = vaddq_f32(t673, t674);
    At<u64>(locB0, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t675), 0);
    At<u64>(locB0, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t675), 1);
    u64 v256 = At<u64>((void*)v249, 0x0);
    u64 v257 = At<u64>((void*)v256, 0x10);
    Floats4f r18 = ((Floats4f (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v257)(v249, vgetq_lane_f32(t675, 0), vgetq_lane_f32(t666, 0), vgetq_lane_f32(t669, 0), vgetq_lane_f32(t661, 0), vgetq_lane_f32(t674, 0), __builtin_bit_cast(f32, (u32)v254), vgetq_lane_f32(t650, 0), vgetq_lane_f32(t673, 0));
    u64 v258 = At<u64>((void*)v249, 0x2E8);
    u64 v259 = At<u64>((void*)v258, 0x0);
    u64 v260 = At<u64>((void*)v259, 0x8);
    Floats4f r19 = Fn_71001B71E0(v260, (locB0 + 0x0));
    u64 xj19_0 = JUNK_X(0);
    u32 v261 = (u32)self->mUnkDBD;
    u64 m577;
    if (((v261 >> 5) & 1) != 0) {
        u64 v262 = self->mUnkD40;  // cold
        u64 m570;  // cold
        if (v262 == 0) {  // cold
            m570 = v262;  // cold
        } else {
            u64 r20 = Fn_CallBoolDelegate(v262);  // cold
            u64 m564;  // cold
            if ((((u32)r20 >> 1) & 1) == 0) {  // cold
                m564 = r20;  // cold
            } else {
                u64 r21 = Fn_7100591F20(self, m511);  // cold
                m564 = r21;  // cold
            }
            m570 = m564;  // cold
        }
        m577 = m570;  // cold
    } else {
        m577 = xj19_0;
    }
    return m577;
}
