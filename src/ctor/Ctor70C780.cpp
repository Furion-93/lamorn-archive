// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: BuildParts70C780(verts, quads, out, parts) for RibbonMesh70BB50 (no float parameters: the f0..f7 of the
// draft made callers count s0-s7 as read); equiv --real over tools/synth/BuildParts70C780.py: REAL-EQUAL, 86 %.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_71004E9A98(void*) __asm__("Fn_71004E9A98");
Pair2 Fn_710070D4D4(u64, void*, void*, void*, u64) __asm__("Fn_710070D4D4");
Floats4f Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_ReservePacked16HeapArray70D3FC(u64, u64) __asm__("_Z30ReservePacked16HeapArray70D3FCP9HeapArrayI8Packed16Em");
Floats4f Fn_ReservePodElems70D360(u64, u64) __asm__("_Z21ReservePodElems70D360P12PodElemArrayILm32EEm");
Floats4f Fn_SortTrisByAxis70CF80(u64, u64, void*) __asm__("_Z20SortTrisByAxis70CF80PiS_P16TriSortKey70CF80");
Pair2 Fn_SoundVoiceHeap_Reserve(u64, u64) __asm__("_ZN14SoundVoiceHeap7ReserveEl");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj70C780 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_710070C780(Obj70C780* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_710070C780");

// 0x710070C780
void Fn_710070C780(Obj70C780* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x84];
    alignas(4) u8 loc84[0x87C];
    At<u64>(loc0, 0x78) = a2;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = (u64)(s32)At<u32>(a1, 0x0);
    At<u64>(loc84, 0x84C) = 0x0;
    At<u64>(loc84, 0x854) = 0x0;
    At<u32>(loc84, 0x82C) = 0x0;
    At<u64>(loc0, 0x28) = v1;
    At<u64>(loc0, 0x30) = v0;
    At<u64>(loc84, 0x830) = v0;
    u64 v3 = At<u64>(G_71013C2E70, 0x10);
    u64 t0 = (u64)((u64)(u64)((loc84 + 0x82C)) | 0x4ull);
    At<u64>(loc84, 0x838) = v1;
    At<u32>(loc84, 0x85C) = 0x0;
    At<u64>(loc84, 0x840) = v3;
    At<u64>(loc0, 0x18) = t0;
    At<u64>(loc0, 0x20) = v3;
    Pair2 p0 = Fn_SoundVoiceHeap_Reserve((u64)(u64)(loc84 + 0x84C), v2);
    u64 y0 = p0.y;
    u32 v4 = At<u32>(a1, 0x0);
    At<void*>(loc0, 0x40) = a1;
    u64 m29;
    if ((s32)v4 < (s32)0x1u) {
        m29 = (u64)(u64)a1;
    } else {
        u64 m17;
        u64 l1 = (u64)(u64)a1;
        u64 l2 = 0x0;
        for (;;) {
            u32 v5 = At<u32>(loc84, 0x84C);
            u32 v6 = At<u32>(loc84, 0x850);
            u32 m8;
            u64 m6;
            if ((s32)v5 >= (s32)v6) {
                u32 t1 = (u32)(v6 << 1);  // cold
                u32 t2 = (u32)((v6 == 0x0u) ? 0x4u : t1);  // cold
                u64 t3 = (u64)(s32)t2;  // cold
                Pair2 p1 = Fn_SoundVoiceHeap_Reserve((u64)(u64)(loc84 + 0x84C), t3);  // cold
                u64 y1 = p1.y;  // cold
                u64 v7 = At<u64>(loc0, 0x40);  // cold
                u32 v8 = At<u32>(loc84, 0x84C);  // cold
                m8 = v8;  // cold
                m6 = v7;  // cold
            } else {
                m8 = v5;
                m6 = l1;
            }
            u64 v9 = At<u64>(loc84, 0x854);
            u32 t4 = (u32)(m8 + 0x1u);
            At<u32>(loc84, 0x84C) = t4;
            u64 t5 = (u64)&((f32*)(v9))[(u64)(s32)m8];
            At<u32>((void*)t5, 0x0) = (u32)l2;
            u32 t6 = (u32)((u32)l2 + 0x1u);
            u32 v10 = At<u32>((void*)m6, 0x0);
            if ((s32)t6 < (s32)v10) {
                u64 nl1 = m6;
                u64 nl2 = (u64)t6;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m17 = m6;
                break;
            }
        }
        m29 = m17;
    }
    u64 v11 = At<u64>(loc0, 0x78);
    At<void*>(loc84, 0x2C) = (loc84 + 0x82C);
    At<u32>(loc84, 0x24) = 0x1;
    At<void*>(loc0, 0x48) = (loc84 + 0x2C);
    At<u64>(loc0, 0x38) = a3;
    u64 m251;
    u64 m262;
    u64 m255;
    u64 l5 = 0xC;
    u64 l7 = v11;
    u64 l8 = m29;
    u64 l9 = (u64)(u64)(loc84 + 0x2C);
    u64 l10 = 0x1;
    u64 l12 = a3;
    u64 l13 = 0x1;
    for (;;) {
        u64 t7 = (u64)(s32)(u32)l13;
        u64 t8 = (u64)(t7 - 0x1ull);
        u64 t9 = (u64)&((u64*)(l9))[t8];
        u64 v12 = At<u64>((void*)t9, 0x0);
        At<u32>(loc84, 0x24) = (u32)t8;
        u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x20);
        u64 m228;
        u64 m216;
        u64 m224;
        u64 m225;
        u64 m226;
        u64 m227;
        u64 m234;
        if ((u32)v13 == 0) {
            m228 = t8;
            m216 = l5;
            m224 = l7;
            m225 = l8;
            m226 = l9;
            m227 = l10;
            m234 = l12;
        } else {
            u64 v14 = At<u64>((void*)v12, 0x28);
            u64 t10 = (u64)(v13 & 0xFFFFFFFFull);
            u64 t11 = (u64)(v13 << 2);
            f64 v15 = At<f64>((void*)v12, 0x10);
            u32 v16 = At<u32>((void*)v12, 0x18);
            v4f m37;
            v4f m35;
            f32 m36;
            f64 l15 = v15;
            u64 l16 = t11;
            u64 l17 = v14;
            u64 l18 = (u64)v16;
            for (;;) {
                u64 v17 = (u64)(s32)At<u32>((void*)l17, 0x0);
                u64 v18 = At<u64>((void*)l8, 0x8);
                u64 t12 = (u64)(l16 - 0x4ull);
                u64 v19 = self->mUnk08;
                u64 t13 = (u64)&((Stride<16>*)(v18))[v17];
                f64 t14 = __builtin_bit_cast(f64, (u64)(u32)l18);
                u64 v20 = At<u64>((void*)v12, 0x4);
                u64 v21 = At<u64>((void*)v12, 0xC);
                u64 v22 = (u64)(s32)At<u32>((void*)t13, 0x0);
                u64 t15 = (u64)(v19 + (u64)(s64)(s32)(u32)v22 * (u64)(s64)(s32)(u32)l5);
                v4f t16 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l15, vdupq_n_f64(0), 0))), 1));
                u32 v23 = At<u32>((void*)t15, 0x8);
                f64 v24 = At<f64>((void*)t15, 0x0);
                f64 t17 = __builtin_bit_cast(f64, (u64)v23);
                v4f t18 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(l15, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t14, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t20 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t17, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v24, vdupq_n_f64(0), 0))), 1));
                At<f64>((void*)v12, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t18), 0);
                v4f t21 = vsetq_lane_f32(0.0f, t19, 1);
                v4f t22 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v20), vcreate_u64(v21))), t20);
                At<f64>((void*)v12, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t22), 0);
                v4f t23 = vmaxq_f32(t16, t20);
                At<f32>((void*)v12, 0xC) = vgetq_lane_f32(t22, 2);
                At<f32>((void*)v12, 0x18) = vgetq_lane_f32(t23, 2);
                u64 v25 = (u64)(s32)At<u32>((void*)t13, 0x4);
                u64 v26 = self->mUnk08;
                u64 v27 = At<u64>((void*)v12, 0x4);
                u64 v28 = At<u64>((void*)v12, 0xC);
                u64 t24 = (u64)(v26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)(u32)l5);
                v4f t25 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(t18), 1));
                f64 v29 = At<f64>((void*)t24, 0x0);
                u32 v30 = At<u32>((void*)t24, 0x8);
                f64 t26 = __builtin_bit_cast(f64, (u64)v30);
                v4f t27 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t28 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v29, vdupq_n_f64(0), 0))), 1));
                v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(t26, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<f64>((void*)v12, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t27), 0);
                v4f t30 = vsetq_lane_f32(0.0f, t29, 1);
                v4f t31 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v27), vcreate_u64(v28))), t28);
                At<f64>((void*)v12, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t31), 0);
                v4f t32 = vmaxq_f32(t25, t28);
                At<f32>((void*)v12, 0xC) = vgetq_lane_f32(t31, 2);
                At<f32>((void*)v12, 0x18) = vgetq_lane_f32(t32, 2);
                u64 v31 = (u64)(s32)At<u32>((void*)t13, 0x8);
                u64 v32 = self->mUnk08;
                v4f t33 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t30), 0), vreinterpretq_u64_f32(t27), 1));
                u64 t34 = (u64)(v32 + (u64)(s64)(s32)(u32)v31 * (u64)(s64)(s32)(u32)l5);
                f64 v33 = At<f64>((void*)t34, 0x0);
                u32 v34 = At<u32>((void*)t34, 0x8);
                f64 t35 = __builtin_bit_cast(f64, (u64)v34);
                v4f t36 = vcombine_f32(vget_low_f32(vmaxq_f32(t27, vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t37 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t35, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v33, vdupq_n_f64(0), 0))), 1));
                u64 v35 = At<u64>((void*)v12, 0x4);
                u64 v36 = At<u64>((void*)v12, 0xC);
                At<f64>((void*)v12, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                v4f t38 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v35), vcreate_u64(v36))), t37);
                v4f t39 = vmaxq_f32(t33, t37);
                At<f32>((void*)v12, 0xC) = vgetq_lane_f32(t38, 2);
                f32 t40 = vgetq_lane_f32(t39, 2);
                At<f64>((void*)v12, 0x4) = vgetq_lane_f64(vreinterpretq_f64_f32(t38), 0);
                At<f32>((void*)v12, 0x18) = vgetq_lane_f32(t39, 2);
                u32 t41 = __builtin_bit_cast(u32, t40);
                if (l16 != 0x4ull) {
                    f64 nl15 = vgetq_lane_f64(vreinterpretq_f64_f32(t36), 0);
                    u64 nl16 = t12;
                    u64 nl17 = (u64)((u64)l17 + 0x4);
                    u64 nl18 = (u64)t41;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    continue;
                } else {
                    m37 = t39;
                    m35 = t38;
                    m36 = t40;
                    break;
                }
            }
            u64 m202;
            u64 m190;
            u64 m198;
            u64 m199;
            u64 m200;
            u64 m201;
            u64 m207;
            if ((s32)(u32)v13 <= (s32)0x5u) {
                m202 = t8;
                m190 = l5;
                m198 = l7;
                m199 = l8;
                m200 = l9;
                m201 = l10;
                m207 = l12;
            } else {
                u64 t42 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m37), 0));
                u64 t43 = (u64)&((f32*)(v14))[t10];
                f32 v37 = At<f32>((void*)v12, 0x4);
                At<void*>(loc84, 0x14) = (loc84 + 0x20);
                At<u64>(loc0, 0x50) = t7;
                At<u64>(loc0, 0x58) = l13;
                u64 t44 = (u64)(t42 >> 32);
                f32 t45 = __builtin_bit_cast(f32, (u32)t42);
                u64 t46 = __builtin_bit_cast(u64, vgetq_lane_f64(vreinterpretq_f64_f32(m35), 0));
                f32 t47 = __builtin_bit_cast(f32, (u32)t44);
                f32 t48 = vgetq_lane_f32(m35, 2);
                At<u64>(loc0, 0x60) = t8;
                At<u64>(loc0, 0x68) = l10;
                u64 t49 = (u64)(t46 >> 32);
                f32 t50 = t45 - v37;
                At<u64>(loc84, 0x4) = l8;
                At<void*>(loc84, 0xC) = self;
                f32 t51 = __builtin_bit_cast(f32, (u32)t49);
                f32 t52 = m36 - t48;
                f32 t53 = t47 - t51;
                f32 t54 = (t53 > t50) ? t53 : t50;
                u32 t55 = (u32)((t53 > t50) ? 1 : 0);
                u32 t56 = (u32)((t52 > t54) ? 0x2u : t55);
                At<u32>(loc84, 0x20) = t56;
                Floats4f r2 = Fn_SortTrisByAxis70CF80(v14, t43, (loc84 + 0x4));
                u64 r3 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
                u64 v38 = At<u64>(loc0, 0x28);
                u64 v39 = At<u64>(loc0, 0x30);
                u64 v40 = At<u64>(loc0, 0x20);
                At<u32>((void*)r3, 0x0) = 0x0;
                At<u64>((void*)r3, 0x20) = 0x0;
                At<u64>((void*)r3, 0x28) = 0x0;
                At<u32>((void*)r3, 0x30) = 0x0;
                At<u64>((void*)r3, 0x4) = v39;
                At<u64>((void*)r3, 0xC) = v38;
                At<u64>((void*)r3, 0x14) = v40;
                At<void*>(loc0, 0x70) = (u8*)r3 + 0x20;
                Pair2 p4 = ((Pair2 (*)(u64, void*, u64))Fn__ZnwmPKcPv)(0x48, G_71013B3A56, 0x0);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                At<u32>((void*)r4, 0x0) = 0x0;
                At<u64>((void*)r4, 0x4) = v39;
                At<u64>((void*)r4, 0xC) = v38;
                At<u64>((void*)r4, 0x20) = 0x0;
                At<u64>((void*)r4, 0x14) = v40;
                At<u64>((void*)r4, 0x28) = 0x0;
                At<u32>((void*)r4, 0x30) = 0x0;
                u32 v41 = At<u32>((void*)v12, 0x20);
                u32 v42 = At<u32>((void*)r3, 0x24);
                u32 t57 = (u32)(((s32)v41 < (s32)0x0u) ? v41 + 1 : v41);
                u32 t58 = (u32)((s32)t57 >> 1);
                u32 m62;
                u32 m63;
                u64 m58;
                if (v42 < (u32)((s32)t57 >> 1)) {
                    u64 t59 = (u64)((u64)((s64)(u64)((u64)t58 << 32) >> 32) << 2);
                    u64 r5 = Fn__ZnamPKcPv(t59, G_71013B3A56, 0x0);
                    u64 v43 = At<u64>((void*)r3, 0x28);
                    u64 v44 = (u64)(s32)At<u32>((void*)r3, 0x20);
                    u64 m47;
                    u64 t60 = (u64)(v44 << 2);
                    u8* e20 = (u8*)((u64)((u8*)v43 + (t60)));
                    if ((u8*)v43 == e20) {
                        m47 = v43;
                    } else {
                        u8* l19 = (u8*)(v43);
                        u64 l21 = r5;
                        for (;;) {
                            u32 v45 = At<u32>(l19, 0x0);
                            At<u32>((void*)l21, 0x0) = v45;
                            u8* nl19 = l19 + 0x4;
                            if (nl19 != e20) {
                                u64 nl21 = (u64)((u64)l21 + 0x4);
                                l19 = nl19;
                                l21 = nl21;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v46 = At<u64>((void*)r3, 0x28);
                        m47 = v46;
                    }
                    Floats4f r6 = Fn_Free(m47);
                    u64 xj6_0 = JUNK_X(0);
                    u64 xj6_1 = JUNK_X(1);
                    At<u64>((void*)r3, 0x28) = r5;
                    u64 v47 = At<u64>(loc0, 0x48);
                    At<u32>((void*)r3, 0x24) = t58;
                    u32 v48 = At<u32>((void*)v12, 0x20);
                    u32 v49 = At<u32>((void*)r4, 0x24);
                    m62 = v48;
                    m63 = v49;
                    m58 = v47;
                } else {
                    u64 v50 = At<u64>(loc0, 0x48);
                    m62 = v41;
                    m63 = 0x0;
                    m58 = v50;
                }
                u64 v51 = At<u64>(loc0, 0x70);
                u32 t62 = (u32)(m62 - t58);
                u32 m82;
                u64 m77;
                u64 m78;
                if (m63 < t62) {
                    u64 t63 = (u64)((u64)((s64)(u64)((u64)t62 << 32) >> 32) << 2);
                    u64 r7 = Fn__ZnamPKcPv(t63, G_71013B3A56, 0x0);
                    u64 v52 = At<u64>((void*)r4, 0x28);
                    u64 v53 = (u64)(s32)At<u32>((void*)r4, 0x20);
                    u64 m66;
                    u64 t64 = (u64)(v53 << 2);
                    u8* e23 = (u8*)((u64)((u8*)v52 + (t64)));
                    if ((u8*)v52 == e23) {
                        m66 = v52;
                    } else {
                        u8* l22 = (u8*)(v52);
                        u64 l24 = r7;
                        for (;;) {
                            u32 v54 = At<u32>(l22, 0x0);
                            At<u32>((void*)l24, 0x0) = v54;
                            u8* nl22 = l22 + 0x4;
                            if (nl22 != e23) {
                                u64 nl24 = (u64)((u64)l24 + 0x4);
                                l22 = nl22;
                                l24 = nl24;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v55 = At<u64>((void*)r4, 0x28);
                        m66 = v55;
                    }
                    Pair2 p8 = ((Pair2 (*)(u64))Fn_Free)(m66);
                    u64 y8 = p8.y;
                    At<u64>((void*)r4, 0x28) = r7;
                    u64 v56 = At<u64>(loc0, 0x48);
                    u64 v57 = At<u64>(loc0, 0x70);
                    At<u32>((void*)r4, 0x24) = t62;
                    u32 v58 = At<u32>((void*)v12, 0x20);
                    m82 = v58;
                    m77 = v57;
                    m78 = v56;
                } else {
                    m82 = m62;
                    m77 = v51;
                    m78 = m58;
                }
                u64 m139;
                u64 m143;
                if (m82 == 0) {
                    m139 = r3;
                    m143 = m78;
                } else {
                    u64 v59 = At<u64>((void*)v12, 0x28);
                    u64 t66 = (u64)(s32)m82;
                    u64 t67 = (u64)(t66 << 2);
                    u64 m119;
                    u64 m123;
                    u64 l27 = r3;
                    u64 l28 = m77;
                    u64 l29 = (u64)((u64)r4 + 0x20);
                    u64 l30 = (u64)((u64)r3 + 0x28);
                    u64 l31 = m78;
                    u64 l32 = (u64)t58;
                    u64 l33 = v59;
                    u64 l34 = t67;
                    for (;;) {
                        u32 v60 = At<u32>((void*)l33, 0x0);
                        u32 t68 = (u32)((u32)l32 - 0x1u);
                        u32 m93;
                        u64 m91;
                        u64 m90;
                        u64 m107;
                        u32 m110;
                        u64 m108;
                        u64 m101;
                        u64 m102;
                        u64 m103;
                        u64 m104;
                        u64 m105;
                        u64 m89;
                        u64 m106;
                        u64 m85;
                        u32 m87;
                        u64 m86;
                        u64 m84;
                        if ((s32)(u32)l32 >= (s32)0x1u) {
                            u32 v61 = At<u32>((void*)l27, 0x20);
                            u32 v62 = At<u32>((void*)l27, 0x24);
                            if ((s32)v61 >= (s32)v62) {
                                At<u64>(loc0, 0x8) = l29;  // warm 1
                                At<u64>(loc0, 0x10) = l27;  // warm 1
                                At<u64>(loc0, 0x0) = l30;  // warm 1
                                m93 = v62;  // warm 1
                                m91 = l28;  // warm 1
                                m90 = l30;  // warm 1
                                m89 = (u64)t68;  // warm 1
                                goto tail0;  // warm 1
                            }
                            m85 = l30;
                            m87 = v61;
                            m86 = l28;
                            m84 = (u64)t68;
                        } else {
                            u32 v63 = At<u32>((void*)r4, 0x20);
                            u32 v64 = At<u32>((void*)r4, 0x24);
                            if ((s32)v63 >= (s32)v64) {
                                At<u64>(loc0, 0x10) = l27;  // warm 2
                                At<u64>(loc0, 0x0) = l30;  // warm 2
                                At<u64>(loc0, 0x8) = l29;  // warm 2
                                m93 = v64;  // warm 2
                                m91 = l29;  // warm 2
                                m90 = (u64)((u64)r4 + 0x28);  // warm 2
                                m89 = l32;  // warm 2
                                goto tail0;  // warm 2
                            }
                            m85 = (u64)((u64)r4 + 0x28);
                            m87 = v63;
                            m86 = l29;
                            m84 = l32;
                        }
                        m107 = m85;
                        m110 = m87;
                        m108 = m86;
                        m101 = l27;
                        m102 = l28;
                        m103 = l29;
                        m104 = l30;
                        m105 = l31;
                        m106 = m84;
                        goto tail1;
                        tail0:;
                        {
                            u32 t69 = (u32)(m93 << 1);
                            u32 t70 = (u32)((m93 == 0x0u) ? 0x4u : t69);
                            u64 t71 = (u64)(s32)t70;
                            Pair2 p9 = Fn_SoundVoiceHeap_Reserve(m91, t71);
                            u64 y9 = p9.y;
                            u32 v65 = At<u32>((void*)m91, 0x0);
                            u64 v66 = At<u64>(loc0, 0x48);
                            u64 v67 = At<u64>(loc0, 0x70);
                            u64 v68 = At<u64>(loc0, 0x8);
                            u64 v69 = At<u64>(loc0, 0x10);
                            u64 v70 = At<u64>(loc0, 0x0);
                            m107 = m90;
                            m110 = v65;
                            m108 = m91;
                            m101 = v69;
                            m102 = v67;
                            m103 = v68;
                            m104 = v70;
                            m105 = v66;
                            m106 = m89;
                        }
                        tail1:;
                        u64 v71 = At<u64>((void*)m107, 0x0);
                        u32 t72 = (u32)(m110 + 0x1u);
                        u64 t73 = (u64)(l34 - 0x4ull);
                        At<u32>((void*)m108, 0x0) = t72;
                        u64 t74 = (u64)&((f32*)(v71))[(u64)(s32)m110];
                        At<u32>((void*)t74, 0x0) = v60;
                        if (l34 != 0x4ull) {
                            u64 nl27 = m101;
                            u64 nl28 = m102;
                            u64 nl29 = m103;
                            u64 nl30 = m104;
                            u64 nl31 = m105;
                            u64 nl32 = m106;
                            u64 nl33 = (u64)((u64)l33 + 0x4);
                            u64 nl34 = t73;
                            l27 = nl27;
                            l28 = nl28;
                            l29 = nl29;
                            l30 = nl30;
                            l31 = nl31;
                            l32 = nl32;
                            l33 = nl33;
                            l34 = nl34;
                            continue;
                        } else {
                            m119 = m101;
                            m123 = m105;
                            break;
                        }
                    }
                    m139 = m119;
                    m143 = m123;
                }
                u64 v72 = (u64)(s32)At<u32>((void*)v12, 0x30);
                u64 t75 = (u64)&((u64*)(v12 + 0x38))[v72];
                At<u64>((void*)t75, 0x0) = m139;
                u64 v73 = At<u64>(loc0, 0x58);
                u64 v74 = At<u64>(loc0, 0x60);
                u64 t76 = (u64)&((u64*)(m143))[v74];
                At<u64>((void*)t76, 0x0) = m139;
                u64 v75 = (u64)(s32)At<u32>((void*)v12, 0x30);
                At<u32>(loc84, 0x24) = (u32)v73;
                u64 v76 = At<u64>(loc0, 0x50);
                u64 t77 = (u64)&((u64*)(m143))[v76];
                At<u64>((void*)t77, 0x0) = r4;
                At<u32>((void*)v12, 0x30) = (u32)(u64)((u64)v75 + 0x1);
                u64 t78 = (u64)&((u64*)(v12 + 0x38))[(u64)((u64)v75 + 0x1)];
                At<u64>((void*)t78, 0x0) = r4;
                u32 v77 = At<u32>(loc84, 0x24);
                u32 v78 = At<u32>((void*)v12, 0x30);
                u64 v79 = At<u64>((void*)v12, 0x28);
                u32 t79 = (u32)(v77 + 0x1u);
                At<u64>((void*)v12, 0x20) = 0x0;
                At<u64>((void*)v12, 0x28) = 0x0;
                u32 t80 = (u32)(v78 + 0x1u);
                At<u32>(loc84, 0x24) = t79;
                At<u32>((void*)v12, 0x30) = t80;
                u64 m180;
                if (v79 != 0) {
                    u64 v80 = At<u64>(G_710182C348, 0x10);
                    u64 v81 = At<u64>(G_710182C348, 0);
                    u64 t81 = (u64)(v79 - v81);
                    u64 t82 = (u64)(t81 >> 17);
                    u64 t83 = (u64)(t82 & 0x7FFFFFFFFFF8ull);
                    u64 t84 = (u64)((u8*)v80) + t83;
                    u64 v82 = At<u64>((void*)t84, 0x0);
                    u64 v83 = At<u64>(G_710182C368, 0);
                    u64 t85 = (u64)((v82 == 0x0ull) ? v83 : v82);
                    u64 m165;
                    if (t85 == 0) {
                        m165 = m143;
                    } else {
                        u64 v84 = At<u64>((void*)t85, 0x0);
                        u64 v85 = At<u64>((void*)v84, 0x30);
                        ((u64 (*)(u64, u64, u64))v85)(t85, v79, m143);
                        u64 v86 = At<u64>(loc0, 0x48);
                        m165 = v86;
                    }
                    m180 = m165;
                } else {
                    m180 = m143;
                }
                u64 v87 = At<u64>(loc0, 0x68);
                u32 t86 = (u32)((u32)v87 + 0x2u);
                u64 v88 = At<u64>(loc0, 0x38);
                u64 v89 = At<u64>(loc0, 0x40);
                u64 v90 = At<u64>(loc0, 0x78);
                m202 = (u64)t79;
                m190 = 0xC;
                m198 = v90;
                m199 = v89;
                m200 = m180;
                m201 = (u64)t86;
                m207 = v88;
            }
            m228 = m202;
            m216 = m190;
            m224 = m198;
            m225 = m199;
            m226 = m200;
            m227 = m201;
            m234 = m207;
        }
        if ((u32)m228 != 0) {
            u64 nl5 = m216;
            u64 nl7 = m224;
            u64 nl8 = m225;
            u64 nl9 = m226;
            u64 nl10 = m227;
            u64 nl12 = m234;
            u64 nl13 = (u64)(u32)m228;
            l5 = nl5;
            l7 = nl7;
            l8 = nl8;
            l9 = nl9;
            l10 = nl10;
            l12 = nl12;
            l13 = nl13;
            continue;
        } else {
            m251 = m224;
            m262 = m234;
            m255 = m227;
            break;
        }
    }
    u64 v91 = At<u64>(loc0, 0x40);
    At<u32>((void*)m251, 0x0) = 0x0;
    At<u32>((void*)m262, 0x0) = 0x0;
    u64 v92 = (u64)(s32)At<u32>((void*)v91, 0x0);
    Floats4f r11 = Fn_ReservePacked16HeapArray70D3FC(m251, v92);
    u64 t87 = (u64)(s32)(u32)m255;
    Floats4f r12 = Fn_ReservePodElems70D360(m262, t87);
    u64 v93 = At<u64>(loc0, 0x18);
    At<void*>(loc84, 0x2C) = (loc84 + 0x82C);
    At<u32>(loc84, 0x20) = 0x0;
    At<u32>(loc84, 0x24) = 0x1;
    At<u16>(loc84, 0x0) = 0x0;
    At<u32>(loc84, 0x4) = 0x0;
    Pair2 p13 = Fn_710070D4D4(m262, (loc84 + 0x0), (loc84 + 0x4), (loc84 + 0x20), v93);
    u64 y13 = p13.y;
    u64 v94 = At<u64>(loc0, 0x40);
    u64 v95 = At<u64>(loc0, 0x48);
    u64 l37 = v94;
    u64 l38 = v95;
    u64 l39 = 0x1;
    for (;;) {
        u32 t88 = (u32)((u32)l39 - 0x1u);
        u64 t89 = (u64)&((u64*)(l38))[(u64)(s32)t88];
        u64 v96 = At<u64>((void*)t89, 0x0);
        At<u32>(loc84, 0x24) = t88;
        u64 v97 = (u64)(s32)At<u32>((void*)v96, 0x20);
        u64 m360;
        u32 m355;
        u32 m346;
        u32 m359;
        u32 m353;
        u64 m351;
        u64 m352;
        if ((u32)v97 == 0) {
            u32 v98 = At<u32>((void*)m262, 0x0);
            u64 v99 = (u64)(s32)At<u32>((void*)v96, 0x30);
            u32 m301;
            u32 m306;
            u64 m304;
            u64 m305;
            if ((u32)v99 == 0) {
                m301 = v98;
                m306 = t88;
                m304 = l37;
                m305 = l38;
            } else {
                u64 t90 = (u64)(v99 << 3);
                u32 m289;
                u64 m287;
                u64 m288;
                u64 l43 = l37;
                u64 l44 = l38;
                u64 l45 = (u64)t88;
                u8* l46 = (u8*)v96 + 0x38;
                u8* e47 = (u8*)((u64)(l46 + (t90)));
                for (;;) {
                    u64 v100 = At<u64>(l46, 0x0);
                    u32 v101 = At<u32>((void*)m262, 0x0);
                    At<u32>((void*)v100, 0x0) = v101;
                    u32 v102 = At<u32>((void*)m262, 0x0);
                    u32 v103 = At<u32>((void*)m262, 0x4);
                    u64 m275;
                    u32 m276;
                    u64 m274;
                    if ((s32)v102 >= (s32)v103) {
                        u32 t91 = (u32)(v103 << 1);  // warm 3
                        u32 t92 = (u32)((v103 == 0x0u) ? 0x4u : t91);  // warm 3
                        u64 t93 = (u64)(s32)t92;  // warm 3
                        Floats4f r14 = Fn_ReservePodElems70D360(m262, t93);  // warm 3
                        u64 xj14_1 = JUNK_X(1);  // warm 3
                        u64 v104 = At<u64>(loc0, 0x40);  // warm 3
                        u64 v105 = At<u64>(loc0, 0x48);  // warm 3
                        u32 v106 = At<u32>((void*)m262, 0x0);  // warm 3
                        m275 = v105;  // warm 3
                        m276 = v106;  // warm 3
                        m274 = v104;  // warm 3
                    } else {
                        m275 = l44;
                        m276 = v102;
                        m274 = l43;
                    }
                    u64 v107 = At<u64>((void*)m262, 0x8);
                    u64 t94 = (u64)&((u64*)(m275))[(u64)(s32)(u32)l45];
                    At<u64>((void*)t94, 0x0) = v100;
                    u32 t95 = (u32)(m276 + 0x1u);
                    u64 t96 = (u64)(s32)m276;
                    At<u32>((void*)m262, 0x0) = t95;
                    u64 v108 = At<u64>((void*)v100, 0x4);
                    u64 v109 = At<u64>((void*)v100, 0xC);
                    u64 v110 = At<u64>((void*)v100, 0x14);
                    u64 t98 = (u64)(v107 + (t96 << 5));
                    u32 v111 = At<u32>(loc84, 0x24);
                    At<u64>((void*)t98, 0x0) = v108;
                    At<u64>((void*)t98, 0x8) = v109;
                    At<u64>((void*)t98, 0x10) = v110;
                    At<u64>((void*)t98, 0x18) = 0x0;
                    u32 t99 = (u32)(v111 + 0x1u);
                    At<u32>(loc84, 0x24) = t99;
                    u8* nl46 = l46 + 0x8;
                    if (nl46 != e47) {
                        u64 nl43 = m274;
                        u64 nl44 = m275;
                        u64 nl45 = (u64)t99;
                        l43 = nl43;
                        l44 = nl44;
                        l45 = nl45;
                        l46 = nl46;
                        continue;
                    } else {
                        m289 = t99;
                        m287 = m274;
                        m288 = m275;
                        break;
                    }
                }
                u32 v112 = At<u32>((void*)m262, 0x0);
                m301 = v112;
                m306 = m289;
                m304 = m287;
                m305 = m288;
            }
            u64 v113 = (u64)(s32)At<u32>((void*)v96, 0x0);
            u32 t100 = (u32)(m301 - v98);
            u64 v114 = At<u64>((void*)m262, 0x8);
            u64 t101 = (u64)(v114 + (v113 << 5));
            u64 v115 = At<u64>((void*)v96, 0x4);
            u64 v116 = At<u64>((void*)v96, 0xC);
            u64 v117 = At<u64>((void*)v96, 0x14);
            At<u64>((void*)t101, 0x0) = v115;
            At<u64>((void*)t101, 0x8) = v116;
            At<u64>((void*)t101, 0x10) = v117;
            m360 = t101;
            m355 = v98;
            m346 = t100;
            m359 = 0x0;
            m353 = m306;
            m351 = m304;
            m352 = m305;
        } else {
            u64 v118 = At<u64>(loc0, 0x78);
            u64 t102 = (u64)(v97 << 2);
            u64 v119 = At<u64>((void*)v96, 0x28);
            u32 v120 = At<u32>((void*)v118, 0x0);
            u64 m332;
            u64 m333;
            u64 m334;
            u64 l49 = v118;
            u64 l50 = l37;
            u64 l51 = l38;
            u64 l52 = t102;
            u64 l53 = v119;
            for (;;) {
                u32 v121 = At<u32>((void*)l49, 0x0);
                u32 v122 = At<u32>((void*)l49, 0x4);
                u64 v123 = (u64)(s32)At<u32>((void*)l53, 0x0);
                u64 v124 = At<u64>((void*)l50, 0x8);
                u64 m319;
                u32 m322;
                u64 m320;
                u64 m321;
                if ((s32)v121 >= (s32)v122) {
                    u64 v125 = At<u64>(loc0, 0x78);  // warm 4
                    u32 t103 = (u32)(v122 << 1);  // warm 4
                    u32 t104 = (u32)((v122 == 0x0u) ? 0x4u : t103);  // warm 4
                    u64 t105 = (u64)(s32)t104;  // warm 4
                    Floats4f r15 = Fn_ReservePacked16HeapArray70D3FC(v125, t105);  // warm 4
                    u64 xj15_1 = JUNK_X(1);  // warm 4
                    u64 v126 = At<u64>(loc0, 0x78);  // warm 4
                    u64 v127 = At<u64>(loc0, 0x40);  // warm 4
                    u64 v128 = At<u64>(loc0, 0x48);  // warm 4
                    u32 v129 = At<u32>((void*)v126, 0x0);  // warm 4
                    m319 = v126;  // warm 4
                    m322 = v129;  // warm 4
                    m320 = v127;  // warm 4
                    m321 = v128;  // warm 4
                } else {
                    m319 = l49;
                    m322 = v121;
                    m320 = l50;
                    m321 = l51;
                }
                u64 t106 = (u64)&((Stride<16>*)(v124))[v123];
                u64 v130 = At<u64>((void*)m319, 0x8);
                u32 t107 = (u32)(m322 + 0x1u);
                At<u32>((void*)m319, 0x0) = t107;
                u64 t108 = (u64)(l52 - 0x4ull);
                u64 v131 = At<u64>((void*)t106, 0x0);
                u64 v132 = At<u64>((void*)t106, 0x8);
                u64 t109 = (u64)&((Stride<16>*)(v130))[(u64)(s32)m322];
                At<u64>((void*)t109, 0x0) = v131;
                At<u64>((void*)t109, 0x8) = v132;
                if (l52 != 0x4ull) {
                    u64 nl49 = m319;
                    u64 nl50 = m320;
                    u64 nl51 = m321;
                    u64 nl52 = t108;
                    u64 nl53 = (u64)((u64)l53 + 0x4);
                    l49 = nl49;
                    l50 = nl50;
                    l51 = nl51;
                    l52 = nl52;
                    l53 = nl53;
                    continue;
                } else {
                    m332 = m319;
                    m333 = m320;
                    m334 = m321;
                    break;
                }
            }
            u64 v133 = (u64)(s32)At<u32>((void*)v96, 0x0);
            u64 v134 = At<u64>((void*)m262, 0x8);
            u64 t110 = (u64)(v134 + (v133 << 5));
            u32 v135 = At<u32>((void*)m332, 0x0);
            u64 v136 = At<u64>((void*)v96, 0x4);
            u64 v137 = At<u64>((void*)v96, 0xC);
            u32 t111 = (u32)(v135 - v120);
            u64 v138 = At<u64>((void*)v96, 0x14);
            At<u64>((void*)t110, 0x8) = v137;
            At<u64>((void*)t110, 0x10) = v138;
            At<u64>((void*)t110, 0x0) = v136;
            m360 = t110;
            m355 = v120;
            m346 = t111;
            m359 = 0x1;
            m353 = t88;
            m351 = m333;
            m352 = m334;
        }
        At<u32>((void*)m360, 0x18) = m355;
        At<u16>((void*)m360, 0x1C) = (u16)m346;
        At<u16>((void*)m360, 0x1E) = (u16)m359;
        if (m353 != 0) {
            u64 nl37 = m351;
            u64 nl38 = m352;
            u64 nl39 = (u64)m353;
            l37 = nl37;
            l38 = nl38;
            l39 = nl39;
            continue;
        } else {
            break;
        }
    }
    Fn_71004E9A98((loc84 + 0x82C));
}
