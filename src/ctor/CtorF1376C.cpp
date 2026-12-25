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

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
Floats3f Fn_710009BEF8(void*, f32) __asm__("Fn_710009BEF8");
void Fn_AddBodyStep317098(u64, void*, void*, f32) __asm__("_Z17AddBodyStep317098P10Body317098fPK13BodyVec317098S3_");
u64 Fn_CastEntity60A9BC(u64) __asm__("_Z16CastEntity60A9BCP10EntityBase");
void Fn_SafeNormalize80E530(void*) __asm__("_Z19SafeNormalize80E530P9AudioVec3");

struct ObjF1376C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x4C];
    u32 mUnk84;  // 0x84
    u8 mPad88[0x4];
    u32 mUnk8C;  // 0x8C
    u8 mPad90[0x30];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    u8 mPadE0[0x44];
    u8 mUnk124;  // 0x124
};

u32 InitF1376C(ObjF1376C* self, u8* a1, f32 f0);

// 0x7100F1376C
u32 InitF1376C(ObjF1376C* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    At<u64>(frame, 0x0) = (u64)__builtin_bit_cast(u32, f0);
    At<u64>(frame, 0x8) = 0x0;
    if (!(!(f0 > 0.0f))) {
        u32 v0 = self->mUnkC0;
        u64 m4;
        if ((u32)(v0 + 0x1u) == 0) {
            goto tail0;  // cold
        }
        {
            u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v1 = At<u64>((void*)t2, 0x0);
            if (v1 == 0) {
                goto tail0;  // cold
            }
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (v2 != v0) {
                goto tail0;  // cold
            }
            u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
            u32 t3 = (u32)(v3 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // cold
            }
            m4 = v1;
            goto tail2;
        }
        tail0:;
        {
            m4 = 0x0;
        }
        tail2:;
        u64 r0 = Fn_CastEntity60A9BC(m4);
        if (!(r0 == 0)) {
            f32 v4 = At<f32>((void*)r0, 0x168);
            u64 v5 = self->mUnk20;
            f32 v6 = self->mUnkD4;
            f32 v7 = self->mUnkD8;
            f32 t4 = v4 - v6;
            u64 v8 = At<u64>((void*)v5, 0x38);
            u32 v9 = (u32)self->mUnk124;
            void* m19;
            u64 m16;
            u64 m20;
            if (!(v9 == 0)) {
                u64 v13 = self->mUnk30;
                m16 = v13;
                goto tail3;
            }
            {
                u64 v10 = self->mUnk30;
                if (!(v7 > 0.0f)) {
                    goto tail4;
                } else {
                    f32 v11 = At<f32>((void*)v10, 0x5C);
                    if (!(t4 < v11)) {
                        goto tail4;
                    } else {
                        f32 v12 = At<f32>((void*)v10, 0x58);
                        f32 t5 = __builtin_elementwise_fma(-(v7), v12, t4);
                        f32 t6 = v12 * v12;
                        f32 t7 = t6 * 0.5f;
                        f32 t8 = t5 / t7;
                        self->mUnkDC = t8;
                        u32 t9 = (u32)((t8 < 0.0f) ? 1 : 0);
                        self->mUnk124 = (u8)t9;
                        if (t8 < 0.0f) {
                            m16 = v10;
                            goto tail3;
                        } else {
                            goto tail4;
                        }
                    }
                }
                tail4:;
                {
                }
                m19 = (u8*)v10 + 0x54;
                m20 = v10;
                goto tail7;
            }
            tail3:;
            {
                m19 = (u8*)self + 0xDC;
                m20 = m16;
            }
            tail7:;
            f32 v14 = At<f32>((void*)m19, 0x0);
            u64 v15 = At<u64>(frame, 0x0);
            u64 v16 = At<u64>(frame, 0x8);
            f32 t10 = __builtin_elementwise_fma(v14, __builtin_bit_cast(f32, (u32)v15), v7);
            f32 v17 = At<f32>((void*)m20, 0x50);
            f32 t11 = 0.5f - t10;
            f32 t12 = (t11 >= 0.0f) ? 0.5f : t10;
            f32 t13 = t12 - v17;
            f32 t14 = (t13 >= 0.0f) ? v17 : t12;
            f32 t15 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v15), t14, v6);
            self->mUnkD8 = t14;
            f32 v18 = At<f32>((void*)r0, 0x168);
            f32 t16 = t15 - v18;
            f32 t17 = (t16 >= 0.0f) ? v18 : t15;
            Floats3f r1 = Fn_710009BEF8((u8*)r0 + 0xC0, t17);
            f32 v19 = At<f32>((void*)v8, 0x3C);
            f32 v20 = At<f32>((void*)v8, 0x40);
            f32 v21 = At<f32>((void*)v8, 0x44);
            f32 t18 = r1.f1 - v20;
            f32 t19 = r1.f0 - v19;
            At<f32>(frame, 0x24) = t19;
            At<f32>(frame, 0x28) = t18;
            f32 t20 = r1.f2 - v21;
            At<f32>(frame, 0x2C) = t20;
            Fn_SafeNormalize80E530((frame + 0x24));
            u64 v22 = At<u64>(frame, 0x0);
            u64 v23 = At<u64>(frame, 0x8);
            v4f t21 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 v24 = At<f32>(frame, 0x2C);
            u32 v25 = self->mUnk84;
            u64 t22 = (u64)((u64)v25 & 0x1FFFFull);
            v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v22), vcreate_u64(v23))), 0), t21, 0);
            f32 v26 = self->mUnkD8;
            v4f t25 = vcombine_f32(vget_low_f32(vrecpeq_f32(t23)), vdup_n_f32(0));
            u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];
            u64 v27 = At<u64>((void*)t26, 0x0);
            f32 t27 = t4 * vgetq_lane_f32(t25, 0);
            f32 t28 = t27 - v26;
            f32 t29 = (t28 >= 0.0f) ? v26 : t27;
            f32 v28 = At<f32>(frame, 0x24);
            f32 v29 = At<f32>(frame, 0x28);
            f32 t30 = v29 * t29;
            f32 t31 = v28 * t29;
            f32 t32 = v24 * t29;
            At<f32>(frame, 0x18) = t31;
            At<f32>(frame, 0x1C) = t30;
            At<f32>(frame, 0x20) = t32;
            u64 v30 = At<u64>((void*)v27, 0x0);
            u64 v31 = At<u64>((void*)v30, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v31)(v27, t32, t31, t30, v24);
            Fn_AddBodyStep317098(v27, (frame + 0x18), G_71013BFA7C, 1.0f);
            u32 v32 = self->mUnk8C;
            self->mUnkD4 = t17;
            u64 m36;
            if ((u32)(v32 + 0x1u) == 0) {
                goto tail8;  // cold
            }
            {
                u64 t33 = (u64)((u64)v32 & 0x1FFFFull);
                u64 t35 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t33];
                u64 v33 = At<u64>((void*)t35, 0x0);
                if (v33 == 0) {
                    goto tail8;  // cold
                }
                u32 v34 = At<u32>((void*)v33, 0x18);
                if (v34 != v32) {
                    goto tail8;  // cold
                }
                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                u32 t36 = (u32)(v35 & 0x6u);
                if (t36 != 0x2u) {
                    goto tail8;  // cold
                }
                u64 v36 = At<u64>((void*)v33, 0x0);
                u64 v37 = At<u64>((void*)v36, 0x10);
                u64 r5 = ((u64 (*)(u64))v37)(v33);
                if ((u32)r5 != 0x228A335Du) {
                    goto tail8;  // cold
                }
                m36 = v33;
                goto tail10;
            }
            tail8:;
            {
                m36 = 0x0;
            }
            tail10:;
            u64 v38 = At<u64>(frame, 0x24);
            At<u64>((void*)m36, 0x490) = v38;
            u32 v39 = At<u32>(frame, 0x2C);
            At<u32>((void*)m36, 0x498) = v39;
        }
    }
    return 0x1;
}
