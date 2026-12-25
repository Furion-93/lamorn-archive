// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj750B14 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x30];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
};

void Fn_7100750B14(Obj750B14* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100750B14");

// 0x7100750B14
void Fn_7100750B14(Obj750B14* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk20;
    if (!(v0 == 0)) {
        self->mUnk28 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x18);
        u32 r0 = ((u32 (*)(u64))v2)(v0);
        u32 v3 = self->mUnk2C;
        if (v3 < r0) {
            u64 t0 = (u64)((u64)(s64)(s32)r0 * (u64)(s64)(s32)0xCu);  // cold
            u64 r1 = Fn__ZnamPKcPv(t0, G_71013B3A56, 0x0, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));  // cold
            u64 v4 = self->mUnk30;  // cold
            u64 v5 = (u64)(s32)self->mUnk28;  // cold
            u64 m3;  // cold
            if ((u32)v5 != 0) {  // cold
                u64 t1 = (u64)(v5 + (v5 << 1));  // cold
                u64 t2 = (u64)(t1 << 2);  // cold
                u8* l0 = (u8*)(v4);  // cold
                u64 l2 = r1;  // cold
                u8* e1 = (u8*)((u64)(l0 + (t2)));
                for (;;) {  // cold
                    u64 v6 = At<u64>(l0, 0x0);  // cold
                    u32 v7 = At<u32>(l0, 0x8);  // cold
                    At<u32>((void*)l2, 0x8) = v7;  // cold
                    At<u64>((void*)l2, 0x0) = v6;  // cold
                    u8* nl0 = l0 + 0xC;
                    if ((u8*)nl0 != (u8*)e1) {  // cold
                        u64 nl2 = (u64)((u64)l2 + 0xC);  // cold
                        l0 = nl0;  // cold
                        l2 = nl2;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = self->mUnk30;  // cold
                m3 = v8;  // cold
            } else {
                m3 = v4;  // cold
            }
            Fn_Free(m3);  // cold
            self->mUnk30 = r1;  // cold
            self->mUnk2C = r0;  // cold
        }
        u64 v9 = self->mUnk20;
        u64 v10 = At<u64>((void*)v9, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x20);
        Floats4f r3 = ((Floats4f (*)(u64, void*))v11)(v9, (u8*)self + 0x28);
        u64 xj3_0 = JUNK_X(0);
        u32 v12 = self->mUnk28;
        u32 v13 = self->mUnk6C;
        u32 m55;
        if (v13 >= v12) {
            m55 = v12;
        } else {
            u64 t4 = (u64)(s32)v12;
            u64 t5 = (u64)(t4 + (t4 << 1));
            u64 t6 = (u64)(t5 << 4);
            u64 r4 = Fn__ZnamPKcPv(t6, G_71013B3A56, 0x0, r3.f0, r3.f1, r3.f2, r3.f3);
            u64 v14 = self->mUnk70;
            u64 v15 = (u64)(s32)self->mUnk68;
            u64 m26;
            if ((u32)v15 != 0) {
                u64 t7 = (u64)(v15 + (v15 << 1));  // cold
                u64 t8 = (u64)(t7 << 4);  // cold
                u8* l3 = (u8*)(v14);  // cold
                u64 l4 = r4;  // cold
                u8* e5 = (u8*)((u64)(l3 + (t8)));
                for (;;) {  // cold
                    Fn_memcpy(l4, (u64)l3, 0x30);  // cold
                    u8* nl3 = l3 + 0x30;
                    if ((u8*)nl3 != (u8*)e5) {  // cold
                        u64 nl4 = (u64)((u64)l4 + 0x30);  // cold
                        l3 = nl3;  // cold
                        l4 = nl4;  // cold
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v16 = self->mUnk70;  // cold
                m26 = v16;  // cold
            } else {
                m26 = v14;
            }
            if (m26 != 0) {
                HeapFree((void*)m26);  // cold
            }
            self->mUnk6C = v12;
            u32 v23 = self->mUnk28;
            self->mUnk70 = r4;
            m55 = v23;
        }
        f32 m72;
        f32 m71;
        f32 m68;
        f32 m70;
        f32 m69;
        f32 m67;
        if (m55 == 0) {
            f32 v24 = At<f32>(self, 0x78);  // warm 1
            f32 v25 = At<f32>(self, 0x7C);  // warm 1
            f32 v26 = At<f32>(self, 0x80);  // warm 1
            f32 v27 = At<f32>(self, 0x84);  // warm 1
            f32 v28 = At<f32>(self, 0x88);  // warm 1
            f32 v29 = At<f32>(self, 0x8C);  // warm 1
            m72 = v24;  // warm 1
            m71 = v25;  // warm 1
            m68 = v26;  // warm 1
            m70 = v27;  // warm 1
            m69 = v28;  // warm 1
            m67 = v29;  // warm 1
        } else {
            u64 v30 = self->mUnk30;
            u64 t15 = (u64)(v30 + (u64)(s64)(s32)m55 * (u64)(s64)(s32)0xCu);
            f64 v31 = At<f64>(self, 0x84);
            u32 v32 = At<u32>(self, 0x8C);
            v4f m61;
            v4f m63;
            f32 m59;
            f64 l6 = v31;
            u64 l7 = (u64)v32;
            u64 l8 = v30;
            for (;;) {
                u32 v33 = At<u32>((void*)l8, 0x8);
                f64 t16 = __builtin_bit_cast(f64, (u64)(u32)l7);
                f64 v34 = At<f64>((void*)l8, 0x0);
                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t18 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l6, vdupq_n_f64(0), 0))), 1));
                f64 t19 = __builtin_bit_cast(f64, (u64)v33);
                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v34, vdupq_n_f64(0), 0))), 1));
                u64 v35 = At<u64>(self, 0x78);
                u64 v36 = At<u64>(self, 0x80);
                At<f64>(self, 0x84) = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                v4f t21 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t20);
                At<f32>(self, 0x80) = vgetq_lane_f32(t21, 2);
                v4f t22 = vmaxq_f32(t18, t20);
                f32 t23 = vgetq_lane_f32(t22, 2);
                At<f64>(self, 0x78) = vgetq_lane_f64(vreinterpretq_f64_f32(t21), 0);
                At<f32>(self, 0x8C) = vgetq_lane_f32(t22, 2);
                u32 t24 = __builtin_bit_cast(u32, t23);
                if ((u8*)((u64)l8 + 0xC) != (u8*)t15) {
                    f64 nl6 = vgetq_lane_f64(vreinterpretq_f64_f32(t17), 0);
                    u64 nl7 = (u64)t24;
                    u64 nl8 = (u64)((u64)l8 + 0xC);
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    m61 = t22;
                    m63 = t21;
                    m59 = t23;
                    break;
                }
            }
            u64 t25 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m61), 0));
            u64 t26 = (u64)(t25 >> 32);
            f32 t27 = __builtin_bit_cast(f32, (u32)t25);
            u64 t28 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m63), 0));
            f32 t29 = vgetq_lane_f32(m63, 2);
            f32 t30 = __builtin_bit_cast(f32, (u32)t26);
            u64 t31 = (u64)(t28 >> 32);
            f32 t32 = __builtin_bit_cast(f32, (u32)t28);
            f32 t33 = __builtin_bit_cast(f32, (u32)t31);
            m72 = t32;
            m71 = t33;
            m68 = t29;
            m70 = t27;
            m69 = t30;
            m67 = m59;
        }
        f32 t34 = m72 + -1.0f;
        f32 t35 = m71 + -1.0f;
        f32 t36 = m68 + -1.0f;
        f32 t37 = m70 + 1.0f;
        f32 t38 = m69 + 1.0f;
        f32 t39 = m67 + 1.0f;
        At<f32>(self, 0x78) = t34;
        At<f32>(self, 0x7C) = t35;
        At<f32>(self, 0x80) = t36;
        At<f32>(self, 0x84) = t37;
        At<f32>(self, 0x88) = t38;
        At<f32>(self, 0x8C) = t39;
    }
}
