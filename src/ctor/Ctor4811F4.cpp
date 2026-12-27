// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100195C98(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100195C98");
Floats4f Fn_7100195E98(u64) __asm__("Fn_7100195E98");
u64 Overlap(u64, void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100481480");
u64 Fn_71008CDDA0(void*, u64, void*, f32, f32, f32, f32) __asm__("Fn_71008CDDA0");
Floats4f RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4811F4 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0xC];
    f64 mUnk10;  // 0x10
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
    if (v0 == 2) {
        u32 v1 = self->mUnk18;
        f64 v2 = self->mUnk10;
        f64 t0 = __builtin_bit_cast(f64, (u64)v1);
        f64 t1 = __builtin_bit_cast(f64, (u64)At<u32>(a1, 0x14));
        v4f t2 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t0, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0))), 1));
        f64 v4 = At<f64>(a1, 0xC);
        v4f t3 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
        u64 v5 = At<u64>(self, 0x4);
        u64 v6 = At<u64>(self, 0xC);
        v4f t4 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))), t3));
        u64 v7 = At<u64>(a1, 0);
        u64 v8 = At<u64>(a1, 0x8);
        v4f t5 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v7), vcreate_u64(v8))), t2));
        v4f t6 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t4), vreinterpretq_u32_f32(t5)));
        v4f t7 = vsetq_lane_f32(0.0f, t6, 3);
        v4f t8 = vextq_f32(t7, t7, 2);
        v4f t9 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t8), vreinterpretq_u32_f32(t6)))), vdup_n_f32(0));
        v4f t10 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t9)), vget_low_u32(vreinterpretq_u32_f32(t9))), vdup_n_u32(0)));
        u64 m70;
        if (__builtin_bit_cast(u32, vgetq_lane_f32(t10, 0)) == 0) {
            u32 v9 = self->mUnk30;
            u64 m44;
            if ((s32)v9 < (s32)1) {
                m44 = (u64)self;
            } else {
                u64 t12 = (u64)((u64)v9 + ((u64)v9 << 3));
                At<void*>(loc0, 0x20) = (u8*)a2 + 0x38;
                At<void*>(loc0, 0x28) = (u8*)a2 + 0x8;
                At<void*>(loc0, 0x10) = (loc38 + 0x84);
                At<void*>(loc0, 0x18) = (loc38 + 0x78);
                u64 t13 = t12 << 3;
                At<void*>(loc0, 0) = (loc38 + 0x3C);
                At<void*>(loc0, 0x8) = (loc38 + 0x30);
                u64 m30;
                v4f l0 = t10;
                u64 l1 = (u64)self;
                u64 l2 = 0;
                u64 l3 = 0;
                u64 l4 = 0;
                for (;;) {
                    u64 v10 = self->mUnk38;
                    u8* t14 = (u8*)(v10 + l4);
                    f64 v12 = At<f64>(a1, 0xC);
                    f64 t15 = __builtin_bit_cast(f64, (u64)At<u32>(a1, 0x14));
                    u32 v13 = At<u32>(t14, 0x14);
                    v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t15, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v12, vdupq_n_f64(0), 0))), 1));
                    f64 v14 = At<f64>(t14, 0xC);
                    f64 t17 = __builtin_bit_cast(f64, (u64)v13);
                    v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0))), 1));
                    u64 v15 = At<u64>(a1, 0);
                    u64 v16 = At<u64>(a1, 0x8);
                    v4f t19 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v15), vcreate_u64(v16))), t18));
                    u64 v17 = At<u64>(t14, 0);
                    u64 v18 = At<u64>(t14, 0x8);
                    v4f t20 = vreinterpretq_f32_u32(vcgtq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v17), vcreate_u64(v18))), t16));
                    v4f t21 = vreinterpretq_f32_u32(vorrq_u32(vreinterpretq_u32_f32(t19), vreinterpretq_u32_f32(t20)));
                    v4f t22 = vsetq_lane_f32(0.0f, t21, 3);
                    v4f t23 = vextq_f32(t22, t22, 2);
                    v4f t24 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vaddq_u32(vreinterpretq_u32_f32(t23), vreinterpretq_u32_f32(t21)))), vdup_n_f32(0));
                    v4f t25 = vreinterpretq_f32_u32(vcombine_u32(vpadd_u32(vget_low_u32(vreinterpretq_u32_f32(t24)), vget_low_u32(vreinterpretq_u32_f32(t24))), vdup_n_u32(0)));
                    u64 m20;
                    if (__builtin_bit_cast(u32, vgetq_lane_f32(t25, 0)) == 0) {
                        u64 v19 = self->mUnk48;
                        u8* t27 = (u8*)((u64)((u8*)v19) + l3);
                        u64 v20 = At<u64>(t27, 0);
                        u64 m12;
                        u64 m0;
                        if (v20 == 0) {
                            u8* t28 = (u8*)(v19 + l3);
                            u64 v21 = At<u64>(loc0, 0x28);
                            f32 v22 = At<f32>(t28, 0x14);
                            f32 v23 = At<f32>(t28, 0x24);
                            f32 v24 = At<f32>(t28, 0x34);
                            At<f32>(loc38, 0) = v22;
                            At<f32>(loc38, 0x4) = v23;
                            u64 v25 = At<u64>(a2, 0);
                            At<f32>(loc38, 0x8) = v24;
                            Floats4f r0 = RawMemcpy((loc38 + 0x48), v21, 0x30);
                            u8* v26 = At<u8*>(loc0, 0x20);
                            At<u64>(loc38, 0x84) = 0;
                            At<u32>(loc38, 0x8C) = 0;
                            At<u64>(loc38, 0x78) = At<u64>(v26, 0);
                            At<u32>(loc38, 0x80) = At<u32>(v26, 0x8);
                            u64 r1 = Fn_71008CDDA0((loc38 + 0), v25, (loc38 + 0x48), r0.f0, r0.f1, r0.f2, r0.f3);
                            if (!((((u32)r1 >> 0) & 1) == 0)) {
                                goto tail0;
                            }
                            m0 = r1;
                        } else {
                            u64 v29 = At<u64>(a2, 0);
                            u64 v30 = At<u64>(loc0, 0x28);
                            At<u64>(loc0, 0x30) = v29;
                            RawMemcpy((loc38 + 0x48), v30, 0x30);
                            u8* v31 = At<u8*>(loc0, 0x18);
                            u8* v32 = At<u8*>(loc0, 0x20);
                            u64 t29 = v19 + l3;
                            At<u64>(v31, 0) = At<u64>(v32, 0);
                            At<u32>(v31, 0x8) = At<u32>(v32, 0x8);
                            u8* v35 = At<u8*>(loc0, 0x10);
                            At<u64>(v35, 0) = 0;
                            At<u32>(v35, 0x8) = 0;
                            u64 v36 = At<u64>((void*)t29, 0);
                            Floats4f r3 = RawMemcpy((loc38 + 0), t29 + 8, 0x30);
                            u32 v37 = At<u32>((void*)t29, 0x40);
                            u8* v38 = At<u8*>(loc0, 0x8);
                            u64 v39 = At<u64>((void*)t29, 0x38);
                            At<u32>(v38, 0x8) = v37;
                            u8* v40 = At<u8*>(loc0, 0);
                            u64 v41 = At<u64>(loc0, 0x30);
                            At<u64>(v38, 0) = v39;
                            At<u64>(v40, 0) = 0;
                            At<u32>(v40, 0x8) = 0;
                            u64 r4 = Overlap(v41, (loc38 + 0x48), v36, (loc38 + 0), r3.f0, r3.f1, r3.f2, r3.f3);
                            if (!((((u32)r4 >> 0) & 1) == 0)) {
                                goto tail0;
                            }
                            m0 = r4;
                        }
                        m12 = m0;
                        goto tail1;
                        tail0:;
                        {
                            u8* t31 = (u8*)((u64)((u8*)self->mUnk28) + l2);
                            At<u32>(loc38, 0x48) = At<u32>(t31, 0);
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
                        l1 = m20;
                        l2 = (u64)((u64)l2 + 0x4);
                        l3 = (u64)((u64)l3 + 0x48);
                        l4 = (u64)((u64)l4 + 0x18);
                        continue;
                    }
                    m30 = m20;
                    break;
                }
                m44 = m30;
            }
            m70 = m44;
        } else {
            m70 = (u64)self;
        }
        m96 = m70;
    } else {
        m96 = (u64)self;
    }
    return m96;
}
