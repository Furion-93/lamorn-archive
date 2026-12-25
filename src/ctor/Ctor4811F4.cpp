// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100195C98(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100195C98");
Floats4f Fn_7100195E98(u64) __asm__("Fn_7100195E98");
u64 Fn_7100481480(u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100481480");
u64 Fn_71008CDDA0(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71008CDDA0");
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4811F4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xC];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u64 mUnk48;  // 0x48
};

u64 Fn_71004811F4(Obj4811F4* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71004811F4");

// M: equiv on 12 hand-made nodes (tools/synth/Query4811F4.py, --real --no-step-in --max-insns 200000): no
// difference at 100 % / 100 %; a wrong count check, box stride or hit bit is caught.
// 0x71004811F4
u64 Fn_71004811F4(Obj4811F4* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 loc0[0x38];
    alignas(8) u8 loc38[0x98];
    u32 v0 = self->mUnk00;
    u64 m96;
    if (v0 == 0x2u) {
        u32 v1 = self->mUnk18;
        f64 v2 = At<f64>(self, 0x10);
        f64 t0 = __builtin_bit_cast(f64, (u64)v1);
        u32 v3 = At<u32>(a1, 0x14);
        f64 t1 = __builtin_bit_cast(f64, (u64)v3);
        v4f t2 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0))), 1));
        f64 v4 = At<f64>(a1, 0xC);
        v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
        u64 v5 = At<u64>(self, 0x4);
        u64 v6 = At<u64>(self, 0xC);
        v4f t4 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), t3));
        u64 v7 = At<u64>(a1, 0x0);
        u64 v8 = At<u64>(a1, 0x8);
        v4f t5 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t2));
        v4f t6 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t4), vreinterpretq_u32_f32(t5)));
        v4f t7 = vsetq_lane_f32(0.0f, t6, 3);
        v4f t8 = vextq_f32(t7, t7, 2);
        v4f t9 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t8), vreinterpretq_u32_f32(t6)))), vdup_n_f32(0));
        v4f t10 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t9)), vget_low_u32(vreinterpretq_u32_f32(t9))), vdup_n_u32(0)));
        u32 t11 = __builtin_bit_cast(u32, vgetq_lane_f32(t10, 0));
        u64 m70;
        if (t11 == 0) {
            u32 v9 = self->mUnk30;
            u64 m44;
            if ((s32)v9 < (s32)0x1u) {
                m44 = (u64)(u64)self;
            } else {
                u64 t12 = (u64)((u64)v9 + ((u64)v9 << 3));
                At<void*>(loc0, 0x20) = (u8*)a2 + 0x38;
                At<void*>(loc0, 0x28) = (u8*)a2 + 0x8;
                At<void*>(loc0, 0x10) = (loc38 + 0x84);
                At<void*>(loc0, 0x18) = (loc38 + 0x78);
                u64 t13 = (u64)(t12 << 3);
                At<void*>(loc0, 0x0) = (loc38 + 0x3C);
                At<void*>(loc0, 0x8) = (loc38 + 0x30);
                u64 m30;
                v4f l0 = t10;
                u64 l1 = (u64)(u64)self;
                u64 l2 = 0x0;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                for (;;) {
                    u64 v10 = self->mUnk38;
                    u64 t14 = (u64)(v10 + l4);
                    u32 v11 = At<u32>(a1, 0x14);
                    f64 v12 = At<f64>(a1, 0xC);
                    f64 t15 = __builtin_bit_cast(f64, (u64)v11);
                    u32 v13 = At<u32>((void*)t14, 0x14);
                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                    f64 v14 = At<f64>((void*)t14, 0xC);
                    f64 t17 = __builtin_bit_cast(f64, (u64)v13);
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                    u64 v15 = At<u64>(a1, 0x0);
                    u64 v16 = At<u64>(a1, 0x8);
                    v4f t19 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t18));
                    u64 v17 = At<u64>((void*)t14, 0x0);
                    u64 v18 = At<u64>((void*)t14, 0x8);
                    v4f t20 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t16));
                    v4f t21 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t19), vreinterpretq_u32_f32(t20)));
                    v4f t22 = vsetq_lane_f32(0.0f, t21, 3);
                    v4f t23 = vextq_f32(t22, t22, 2);
                    v4f t24 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t23), vreinterpretq_u32_f32(t21)))), vdup_n_f32(0));
                    v4f t25 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t24)), vget_low_u32(vreinterpretq_u32_f32(t24))), vdup_n_u32(0)));
                    u32 t26 = __builtin_bit_cast(u32, vgetq_lane_f32(t25, 0));
                    u64 m20;
                    if (t26 == 0) {
                        u64 v19 = self->mUnk48;
                        u64 t27 = (u64)((u8*)v19) + l3;
                        u64 v20 = At<u64>((void*)t27, 0x0);
                        u64 m12;
                        u64 m0;
                        if (v20 == 0) {
                            u64 t28 = (u64)(v19 + l3);
                            u64 v21 = At<u64>(loc0, 0x28);
                            f32 v22 = At<f32>((void*)t28, 0x14);
                            f32 v23 = At<f32>((void*)t28, 0x24);
                            f32 v24 = At<f32>((void*)t28, 0x34);
                            At<f32>(loc38, 0x0) = v22;
                            At<f32>(loc38, 0x4) = v23;
                            u64 v25 = At<u64>(a2, 0x0);
                            At<f32>(loc38, 0x8) = v24;
                            Floats4f r0 = Fn_memcpy((loc38 + 0x48), v21, 0x30);
                            u64 v26 = At<u64>(loc0, 0x20);
                            At<u64>(loc38, 0x84) = 0x0;
                            At<u32>(loc38, 0x8C) = 0x0;
                            u64 v27 = At<u64>((void*)v26, 0x0);
                            At<u64>(loc38, 0x78) = v27;
                            u32 v28 = At<u32>((void*)v26, 0x8);
                            At<u32>(loc38, 0x80) = v28;
                            u64 r1 = Fn_71008CDDA0((loc38 + 0x0), v25, (loc38 + 0x48), r0.f0, r0.f1, r0.f2, r0.f3);
                            if (!((((u32)r1 >> 0) & 1) == 0)) {
                                goto tail0;
                            }
                            m0 = r1;
                        } else {
                            u64 v29 = At<u64>(a2, 0x0);
                            u64 v30 = At<u64>(loc0, 0x28);
                            At<u64>(loc0, 0x30) = v29;
                            Fn_memcpy((loc38 + 0x48), v30, 0x30);
                            u64 v31 = At<u64>(loc0, 0x18);
                            u64 v32 = At<u64>(loc0, 0x20);
                            u64 t29 = (u64)(v19 + l3);
                            u64 t30 = (u64)(t29 + 0x8ull);
                            u64 v33 = At<u64>((void*)v32, 0x0);
                            At<u64>((void*)v31, 0x0) = v33;
                            u32 v34 = At<u32>((void*)v32, 0x8);
                            At<u32>((void*)v31, 0x8) = v34;
                            u64 v35 = At<u64>(loc0, 0x10);
                            At<u64>((void*)v35, 0x0) = 0x0;
                            At<u32>((void*)v35, 0x8) = 0x0;
                            u64 v36 = At<u64>((void*)t29, 0x0);
                            Floats4f r3 = Fn_memcpy((loc38 + 0x0), t30, 0x30);
                            u32 v37 = At<u32>((void*)t29, 0x40);
                            u64 v38 = At<u64>(loc0, 0x8);
                            u64 v39 = At<u64>((void*)t29, 0x38);
                            At<u32>((void*)v38, 0x8) = v37;
                            u64 v40 = At<u64>(loc0, 0x0);
                            u64 v41 = At<u64>(loc0, 0x30);
                            At<u64>((void*)v38, 0x0) = v39;
                            At<u64>((void*)v40, 0x0) = 0x0;
                            At<u32>((void*)v40, 0x8) = 0x0;
                            u64 r4 = Fn_7100481480(v41, (loc38 + 0x48), v36, (loc38 + 0x0), r3.f0, r3.f1, r3.f2, r3.f3);
                            if (!((((u32)r4 >> 0) & 1) == 0)) {
                                goto tail0;
                            }
                            m0 = r4;
                        }
                        m12 = m0;
                        goto tail1;
                        tail0:;
                        {
                            u64 v42 = self->mUnk28;
                            u64 t31 = (u64)((u8*)v42) + l2;
                            u32 v43 = At<u32>((void*)t31, 0x0);
                            At<u32>(loc38, 0x48) = v43;
                            Floats4f r5 = Fn_7100195E98(a3);
                            u64 r6 = Fn_7100195C98(a3, (loc38 + 0x48), r5.f0, r5.f1, r5.f2, r5.f3);
                            m12 = r6;
                        }
                        tail1:;
                        m20 = m12;
                    } else {
                        m20 = l1;
                    }
                    if (t13 != (u64)((u64)l3 + 0x48)) {
                        u64 nl1 = m20;
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = (u64)((u64)l3 + 0x48);
                        u64 nl4 = (u64)((u64)l4 + 0x18);
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m30 = m20;
                        break;
                    }
                }
                m44 = m30;
            }
            m70 = m44;
        } else {
            m70 = (u64)(u64)self;
        }
        m96 = m70;
    } else {
        m96 = (u64)(u64)self;
    }
    return m96;
}
