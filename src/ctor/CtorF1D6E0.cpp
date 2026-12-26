// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

typedef float32x4_t v4f;

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE848 __asm__("g_71013BE848");
extern u8 kEmptyBoundsC[] __asm__("g_71013C2E70");

struct ObjF1D6E0;

struct Arg1_F1D6E0 {
    u8 mPad00[0x4];
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
};

struct Arg2_F1D6E0 {
    u8 mPad00[0xBD0];
    u64 mUnkBD0;  // 0xBD0
};

struct Arg3_F1D6E0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x108];
    u32 mUnk140;  // 0x140
};

u32 Fn_7100F1D6E0(ObjF1D6E0* self, Arg1_F1D6E0* a1, Arg2_F1D6E0* a2, Arg3_F1D6E0* a3) __asm__("Fn_7100F1D6E0");

// 0x7100F1D6E0
u32 Fn_7100F1D6E0(ObjF1D6E0* self, Arg1_F1D6E0* a1, Arg2_F1D6E0* a2, Arg3_F1D6E0* a3) {
    alignas(8) u8 loc8[0x48];
    u8* t0 = (u8*)((u64)(self) + 0x6F02B8ull);
    u64 v0 = At<u64>(t0, 0);
    if (v0 == 0) {
        goto tail0;  // cold
    } else {
        u32 v1 = a3->mUnk140;
        if ((u32)(v1 + 1) == 0) {
            goto tail0;  // cold
        } else {
            u64 t1 = (u64)((u64)v1 & 0x7FFull);
            u8* t2 = (u8*)((u64)&((u64*)(v0))[t1]);
            u8* v2 = At<u8*>(t2, 0x10);
            if (v2 == 0) {
                goto tail0;  // cold
            } else {
                if (At<u32>(v2, 0) != v1) {
                    goto tail0;  // cold
                } else {
                    u64 v4 = At<u64>(kEmptyBoundsC, 0);
                    u64 v5 = At<u64>(kEmptyBoundsC, 0x8);
                    u32 v6 = At<u32>(kEmptyBoundsC, 0x10);
                    At<u64>(loc8, 0x18) = v4;
                    At<u64>(loc8, 0x20) = v5;
                    At<u32>(loc8, 0x28) = v6;
                    u32 v7 = (u32)(s16)a1->mUnk04;
                    u32 v8 = (u32)(s16)a1->mUnk06;
                    f32 m6;
                    if ((s32)v7 <= (s32)v8) {
                        u64 v9 = a2->mUnkBD0;
                        u64 t3 = (u64)(s32)v7;
                        u64 t4 = (u64)(s32)v8;
                        u64 t5 = t4 - t3;
                        u64 t6 = (u64)(v9 + (u64)(s64)(s32)(u32)t3 * (u64)(s64)(s32)0xCu);
                        u64 t7 = t5 + 1;
                        v4f t8 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
                        u8* t9 = (u8*)((u64)((u64)((loc8 + 0x18)) | 8));
                        u64 t10 = t6 + 8;
                        v4f m1;
                        v4f l0 = t8;
                        u64 l1 = t10;
                        u64 l2 = 0xD368D4A5;
                        u64 l3 = t7;
                        for (;;) {
                            u64 t11 = l3 - 1;
                            f64 t12 = __builtin_bit_cast(f64, (u64)(u32)l2);
                            v4f t13 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l0), 1));
                            f64 v10 = At<f64>((void*)l1, -8);
                            f64 t14 = __builtin_bit_cast(f64, (u64)At<u32>((void*)l1, 0));
                            v4f t15 = vcombine_f32(vget_low_f32(vmaxq_f32(l0, vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v10, vdupq_n_f64(0), 0))), 1));
                            u64 v12 = At<u64>(loc8, 0x18);
                            u64 v13 = At<u64>(loc8, 0x20);
                            At<f64>(loc8, 0x24) = vgetq_lane_f64(vreinterpretq_f64_f32(t15), 0);
                            v4f t17 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), t16);
                            v4f t18 = vmaxq_f32(t13, t16);
                            At<f64>(loc8, 0x18) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                            u32 t19 = __builtin_bit_cast(u32, vgetq_lane_f32(t18, 2));
                            At<f32>(t9, 0) = vgetq_lane_f32(t17, 2);
                            if (l3 == 1) {
                                m1 = t18;
                                break;
                            }
                            l0 = t15;
                            l1 = (u64)((u64)l1 + 0xC);
                            l2 = (u64)t19;
                            l3 = t11;
                        }
                        u64 t21 = (__builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m1), 0))) >> 32;
                        m6 = __builtin_bit_cast(f32, (u32)t21);
                    } else {
                        m6 = G_71013BE848;
                    }
                    u8* v15 = (u8*)a3->mUnk30;
                    u64 v16 = At<u64>(v2, 0x168);
                    f64 v17 = At<f64>(v2, 0x120);
                    f64 v18 = At<f64>(v2, 0x128);
                    f32 v19 = At<f32>(v15, 0x8);
                    f32 v20 = At<f32>(v2, 0x48);
                    f32 v21 = At<f32>(v2, 0x4C);
                    f32 t23 = v21 + v21;
                    f32 t24 = v20 + v20;
                    f32 t25 = m6 - v19;
                    f64 v22 = At<f64>(v2, 0x28);
                    f64 t26 = At<f64>(v2, 0x30) - v18;
                    f64 v24 = At<f64>(v2, 0x130);
                    f64 t27 = v22 - v17;
                    f64 v25 = At<f64>(v2, 0x38);
                    f32 t28 = (f32)t26;
                    f64 t29 = v25 - v24;
                    f32 t30 = (f32)t27;
                    f32 v26 = At<f32>(v2, 0x40);
                    f32 v27 = At<f32>(v2, 0x44);
                    f32 t31 = v27 + v27;
                    f32 t32 = v26 * t24;
                    f32 t33 = (f32)t29;
                    f32 t34 = v27 * t31;
                    f32 t35 = t31 * v20;
                    f32 t36 = v20 * t24;
                    f32 t37 = v26 * t31;
                    f32 t38 = v26 * t23;
                    f32 t39 = t31 * v21;
                    f32 t40 = t24 * v21;
                    f32 t41 = v21 * t23;
                    f32 t42 = 1.0f - t36;
                    f32 t43 = 1.0f - t34;
                    f32 t44 = t35 - t38;
                    f32 t45 = t39 + t32;
                    f32 t46 = t35 + t38;
                    f32 t47 = t40 - t37;
                    f32 t48 = t39 - t32;
                    f32 t49 = t37 + t40;
                    f32 t50 = t42 - t41;
                    f32 t51 = t43 - t41;
                    f32 t52 = t43 - t36;
                    At<f32>(loc8, 0x20) = t45;
                    At<f32>(loc8, 0x24) = t30;
                    At<f32>(loc8, 0x30) = t47;
                    At<f32>(loc8, 0x34) = t28;
                    At<f32>(loc8, 0x38) = t48;
                    At<f32>(loc8, 0x3C) = t49;
                    At<f32>(loc8, 0x18) = t50;
                    At<f32>(loc8, 0x1C) = t44;
                    At<f32>(loc8, 0x28) = t46;
                    At<f32>(loc8, 0x2C) = t51;
                    At<f32>(loc8, 0x40) = t52;
                    At<f32>(loc8, 0x44) = t33;
                    u64 v29 = (u64)VtableEntry(v16, 0x10);
                    new ((loc8 + 0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v29)(v16, (loc8 + 0x18), t30, t28, t33, t46, t52, t48, t36, t51));
                    u32 t53 = (u32)((t25 > At<f32>(loc8, 0x4)) ? 1 : 0);
                    return t53;
                }
            }
        }
    }
    tail0:;
    {
        return 0;
    }
}
