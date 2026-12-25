// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern const u32 G_71013BFACC __asm__("g_71013BFACC");
extern const u64 G_71013C2E70 __asm__("g_71013C2E70");
extern const u64 G_71013C2E78 __asm__("g_71013C2E78");
extern const u64 G_71013C2E80 __asm__("g_71013C2E80");
extern u64 G_7101823A08 __asm__("g_7101823A08");
extern u64 G_7101823A18 __asm__("g_7101823A18");
u64 Fn_710011AC24(u64, void*, u32, f32, f32, f32, f32) __asm__("Fn_710011AC24");
u64 Fn_FillBytes(u64, u32, u32) __asm__("_Z9FillBytesPvjm");
void Fn_memcpy(u64, void*, u32) __asm__("memcpy");
u64 Fn_memset(u64, int, u32) __asm__("memset");

struct Obj559328 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x28];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x40];
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x48];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x20];
    u64 mUnk188;  // 0x188
};

u64 Fn_7100559328(Obj559328* self, u8* a1) __asm__("Fn_7100559328");

// 0x7100559328
u64 Fn_7100559328(Obj559328* self, u8* a1) {
    alignas(8) u8 loc8[0x50];
    alignas(8) u8 loc58[0xE8];
    u64 v0 = self->mUnk188;
    u64 m4;
    if (v0 != 0) {
        u32 v1 = self->mUnk98;
        u32 t0 = (u32)(v1 + 0x7u);
        u32 t1 = (u32)(t0 >> 3);
        u32 t2 = (u32)(t1 + 0x1Fu);
        u32 t3 = (u32)(t2 & 0x3FFFFFE0u);
        u64 r0 = Fn_FillBytes(v0, 0xFF, (u64)t3);
        m4 = r0;
    } else {
        m4 = v0;
    }
    u64 v2 = self->mUnk10;
    u32 v3 = At<u32>((void*)v2, 0x10);
    u64 m19;
    if ((s32)v3 >= (s32)0x1u) {
        At<void*>(loc8, 0x38) = (loc58 + 0x38);
        At<void*>(loc8, 0x28) = (loc58 + 0x1C);
        At<void*>(loc8, 0x0) = (loc58 + 0x28);
        At<void*>(loc8, 0x18) = (loc58 + 0x44);
        At<void*>(loc58, 0x70) = (loc58 + 0x50);
        u64 v4 = G_7101823A08;
        u32 v5 = G_71013BFACC;
        u64 v6 = At<u64>(G_71013BFAC4, 0);
        u64 v7 = At<u64>((void*)v4, 0x0);
        u32 v8 = At<u32>((void*)v4, 0x8);
        At<u64>(loc8, 0x10) = v7;
        At<u32>(loc8, 0x8) = v8;
        u64 m11;
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
            u64 v9 = At<u64>((void*)v2, 0x18);
            At<u64>(loc58, 0x10) = 0x0;
            u32 v10 = At<u32>(loc8, 0x8);
            At<u32>(loc58, 0x18) = 0x0;
            u64 t4 = (u64)&((u64*)(v9))[l1];
            u64 v11 = At<u64>((void*)t4, 0x0);
            At<u64>((void*)v11, 0x50) = 0x3F800000;
            At<u64>((void*)v11, 0x40) = 0x0;
            At<u64>((void*)v11, 0x48) = 0x0;
            At<u32>((void*)v11, 0x58) = 0x3F800000;
            At<u64>((void*)v11, 0x30) = 0x0;
            At<u64>((void*)v11, 0x38) = 0x0;
            At<u64>((void*)v11, 0x5C) = 0x0;
            At<u64>((void*)v11, 0x64) = 0x0;
            At<u32>((void*)v11, 0x6C) = 0x0;
            At<u32>((void*)v11, 0x78) = v5;
            At<u64>((void*)v11, 0x70) = v6;
            At<u32>((void*)v11, 0xAC) = 0x0;
            At<u64>((void*)v11, 0xA4) = 0x0;
            At<u64>((void*)v11, 0x9C) = 0x0;
            At<u64>((void*)v11, 0x94) = 0x0;
            At<u64>((void*)v11, 0x8C) = 0x0;
            At<u64>((void*)v11, 0x84) = 0x0;
            At<u64>((void*)v11, 0x7C) = 0x0;
            At<u32>((void*)v11, 0xB8) = v5;
            At<u64>((void*)v11, 0xB0) = v6;
            At<u64>((void*)v11, 0xBC) = 0x0;
            At<u64>((void*)v11, 0xC4) = 0x0;
            At<u64>((void*)v11, 0xCC) = 0x0;
            At<u64>((void*)v11, 0xD4) = 0x0;
            At<u32>((void*)v11, 0xDC) = 0x0;
            At<u64>((void*)v11, 0x20) = 0x0;
            At<u64>((void*)v11, 0x28) = 0x0;
            At<u64>((void*)v11, 0x10) = 0x0;
            At<u64>((void*)v11, 0x18) = 0x0;
            u64 v12 = At<u64>((void*)v2, 0x38);
            u64 t5 = (u64)(v12 + l2);
            At<u64>((void*)t5, 0x0) = 0x0;
            At<u32>((void*)t5, 0x8) = 0x0;
            u64 v13 = At<u64>(loc8, 0x10);
            At<u64>(loc58, 0x0) = v13;
            At<u32>(loc58, 0x8) = v10;
            At<u32>(loc58, 0xC) = 0x3E99999A;
            u64 v14 = At<u64>(loc8, 0x28);
            At<u64>((void*)v14, 0x0) = v6;
            At<u32>((void*)v14, 0x8) = v5;
            u64 v15 = At<u64>(loc8, 0x0);
            At<u64>((void*)v15, 0x10) = 0x0;
            At<u32>((void*)v15, 0x18) = 0x0;
            At<u64>((void*)v15, 0x0) = 0x0;
            At<u64>((void*)v15, 0x8) = 0x0;
            u64 v16 = At<u64>(loc8, 0x18);
            At<u32>((void*)v16, 0x8) = v5;
            At<u64>((void*)v16, 0x0) = v6;
            u64 v17 = G_7101823A18;
            u64 v18 = At<u64>((void*)v17, 0x0);
            u64 v19 = At<u64>(loc58, 0x70);
            At<u64>((void*)v19, 0x0) = 0x0;
            At<u64>((void*)v19, 0x8) = 0x0;
            if (!(v18 == 0)) {
                u64 v20 = At<u64>((void*)v18, 0x0);
                f32 v21 = At<f32>((void*)v18, 0xC);
                At<u64>(loc58, 0x0) = v20;
                u32 v22 = At<u32>((void*)v18, 0x8);
                At<f32>(loc58, 0xC) = v21;
                At<u32>(loc58, 0x8) = v22;
                Fn_memcpy((u64)(u64)(loc58 + 0x10), (u8*)v18 + 0x10, 0x28);
                u64 v23 = At<u64>(loc8, 0x38);
                Fn_memcpy(v23, (u8*)v18 + 0x38, 0x28);
            }
            u64 r3 = Fn_710011AC24(v2, (loc58 + 0x0), (u64)(u32)l1, 0.0f, JUNK_S(1), JUNK_S(2), JUNK_S(3));
            u64 v24 = (u64)(s32)At<u32>((void*)v2, 0x10);
            if ((s64)(u64)((u64)l1 + 0x1) >= (s64)v24) {
                m11 = r3;
                break;
            } else {
                u64 nl0 = r3;
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0xC);
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m19 = m11;
    } else {
        m19 = m4;
    }
    u64 v25 = (u64)(s32)self->mUnk48;
    if (!((u32)v25 == 0)) {
        u64 v26 = self->mUnk50;
        u64 t6 = (u64)(v26 + (u64)(s64)(s32)(u32)v25 * (u64)(s64)(s32)0x78u);
        u64 l3 = m19;
        u64 l4 = v26;
        for (;;) {
            u64 v27 = (u64)(s32)At<u32>((void*)l4, 0x18);
            u64 m29;
            if ((u32)v27 != 0) {
                u64 v28 = At<u64>((void*)l4, 0x20);
                u64 t7 = (u64)(v27 << 3);
                u64 m26;
                u64 l5 = l3;
                u64 l6 = v28;
                u64 l7 = t7;
                for (;;) {
                    u64 v29 = At<u64>((void*)l6, 0x0);
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x28);
                    u64 r4 = ((u64 (*)(u64))v31)(v29);
                    u64 t8 = (u64)(l7 - 0x8ull);
                    if (l7 == 0x8ull) {
                        m26 = r4;
                        break;
                    } else {
                        u64 nl5 = r4;
                        u64 nl6 = (u64)((u64)l6 + 0x8);
                        u64 nl7 = t8;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    }
                }
                m29 = m26;
            } else {
                m29 = l3;
            }
            if ((u64)((u64)l4 + 0x78) != t6) {
                u64 nl3 = m29;
                u64 nl4 = (u64)((u64)l4 + 0x78);
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v32 = self->mUnk140;
    u64 v33 = G_71013C2E70;
    u64 v34 = G_71013C2E78;
    u64 v35 = G_71013C2E80;
    At<u64>(self, 0x240) = v33;
    u32 v36 = self->mUnk98;
    u32 t9 = (u32)(v36 + 0x7u);
    At<u64>(self, 0x248) = v34;
    At<u64>(self, 0x250) = v35;
    u32 t10 = (u32)(t9 >> 3);
    u32 t11 = (u32)(t10 + 0x1Fu);
    u32 t12 = (u32)(t11 & 0x3FFFFFE0u);
    u64 r5 = Fn_memset(v32, 0x0, (u64)t12);
    u32 v37 = self->mUnk98;
    u64 m73;
    if (v37 == 0) {
        At<u64>(self, 0x240) = v33;
        At<u64>(self, 0x248) = v34;
        At<u64>(self, 0x250) = v35;
        m73 = r5;
    } else {
        At<u64>(loc58, 0x70) = v33;
        At<u64>(loc8, 0x8) = v35;
        At<u64>(loc8, 0x10) = v34;
        u32 m50;
        u64 m48;
        u64 l8 = 0x14;
        u64 l9 = 0x0;
        u64 l10 = 0x0;
        u64 l11 = 0x0;
        for (;;) {
            u64 v38 = self->mUnkA0;
            u64 t13 = (u64)((l11 >> 3) & 0x1FFFFFFF);
            u64 v39 = At<u64>(a1, 0x0);
            u64 v40 = At<u64>(a1, 0x8);
            u64 v41 = At<u64>(a1, 0x10);
            u64 v42 = At<u64>(a1, 0x18);
            u64 v43 = self->mUnk80;
            u64 t14 = (u64)(v38 + l9);
            u64 v44 = self->mUnkE8;
            v4f t15 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 3);
            u64 v45 = At<u64>((void*)t14, 0x0);
            u64 v46 = At<u64>((void*)t14, 0x8);
            u64 v47 = At<u64>((void*)t14, 0x10);
            u64 v48 = At<u64>((void*)t14, 0x18);
            v4f t16 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 0);
            u64 v49 = At<u64>((void*)t14, 0x20);
            u64 v50 = At<u64>((void*)t14, 0x28);
            v4f t17 = vfmaq_laneq_f32(t16, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 1);
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(t15, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            u64 t19 = (u64)&((u16*)(v44))[l11];
            u32 v51 = (u32)At<u16>((void*)t19, 0x0);
            u64 t20 = (u64)&((u64*)(v43))[(u64)v51];
            u64 v52 = At<u64>((void*)t20, 0x0);
            u64 v53 = self->mUnk138;
            v4f t21 = vfmaq_laneq_f32(t17, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v39), vcreate_u64(v40))), 2);
            v4f t22 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 0);
            v4f t23 = vfmaq_laneq_f32(t22, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 1);
            u64 t24 = (u64)(v53 + l9);
            v4f t25 = vfmaq_laneq_f32(t23, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 2);
            v4f t26 = vaddq_f32(t18, t21);
            v4f t27 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v41), vcreate_u64(v42))), 3);
            v4f t28 = vsetq_lane_f32(vgetq_lane_f32(t27, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            v4f t29 = vaddq_f32(t28, t25);
            u64 v54 = At<u64>(a1, 0x20);
            u64 v55 = At<u64>(a1, 0x28);
            v4f t30 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v45), vcreate_u64(v46))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0);
            v4f t31 = vfmaq_laneq_f32(t30, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v47), vcreate_u64(v48))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 1);
            v4f t32 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 3);
            v4f t33 = vfmaq_laneq_f32(t31, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v49), vcreate_u64(v50))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 2);
            v4f t34 = vsetq_lane_f32(vgetq_lane_f32(t32, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
            At<u64>((void*)t24, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
            At<u64>((void*)t24, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
            At<u64>((void*)t24, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
            At<u64>((void*)t24, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
            At<u64>(loc8, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 0);
            At<u64>(loc8, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t29), 1);
            v4f t35 = vaddq_f32(t34, t33);
            At<u64>((void*)t24, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
            At<u64>((void*)t24, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
            At<u64>(loc8, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 0);
            At<u64>(loc8, 0x30) = vgetq_lane_u64(vreinterpretq_u64_f32(t35), 1);
            At<u64>(loc8, 0x38) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 0);
            At<u64>(loc8, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t26), 1);
            f32 v56 = At<f32>((void*)t14, 0x20);
            f32 v57 = At<f32>((void*)t14, 0x24);
            f32 v58 = At<f32>((void*)t14, 0x28);
            f32 v59 = At<f32>((void*)t14, 0x10);
            f32 v60 = At<f32>((void*)t14, 0x14);
            f32 v61 = At<f32>((void*)t14, 0x18);
            u64 v62 = self->mUnk140;
            f32 v63 = At<f32>((void*)t14, 0x0);
            f32 v64 = At<f32>((void*)t14, 0x4);
            f32 t36 = -(v61 * v57);
            f32 t37 = __builtin_elementwise_fma(v60, v58, t36);
            f32 t38 = -(v59 * v58);
            f32 t39 = __builtin_elementwise_fma(v61, v56, t38);
            f32 t40 = -(v60 * v56);
            f32 t41 = __builtin_elementwise_fma(v59, v57, t40);
            f32 v65 = At<f32>((void*)t14, 0x8);
            u64 t42 = (u64)((u8*)v62) + t13;
            u32 v66 = (u32)At<u8>((void*)t42, 0x0);
            u64 t43 = (u64)(l11 & 0x7ull);
            u32 t44 = (u32)(0x1u << ((u32)t43 & 31));
            u32 t45 = (u32)(v66 & ~ t44);
            u32 t46 = (u32)(v66 | t44);
            f32 t47 = v64 * t39;
            f32 t48 = __builtin_elementwise_fma(v63, t37, t47);
            f32 t49 = __builtin_elementwise_fma(v65, t41, t48);
            u32 t50 = (u32)((t49 < 0.0f) ? t46 : t45);
            u64 t51 = (u64)((u8*)v62) + t13;
            At<u8>((void*)t51, 0x0) = (u8)t50;
            u32 v67 = At<u32>((void*)v52, 0x80);
            f64 v68 = At<f64>((void*)v52, 0x78);
            u64 t52 = (u64)((u64)v67 | 0x3F80000000000000ull);
            f64 t53 = __builtin_bit_cast(f64, t52);
            u32 v69 = At<u32>((void*)v52, 0x8C);
            u64 t54 = (u64)((u64)v69 | 0x3F80000000000000ull);
            f64 t55 = __builtin_bit_cast(f64, t54);
            v4f t56 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t53, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v68, vdupq_n_f64(0), 0))), 1));
            f64 v70 = At<f64>((void*)v52, 0x84);
            u64 v71 = self->mUnk148;
            u64 t57 = (u64)(v71 + l8);
            v4f t58 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t55, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v70, vdupq_n_f64(0), 0))), 1));
            v4f t59 = vmulq_f32(t26, t56);
            v4f t60 = vmulq_f32(t26, t58);
            v4f t61 = vmulq_f32(t29, t58);
            v4f t62 = vmulq_f32(t35, t58);
            v4f t63 = vminq_f32(t59, t60);
            v4f t64 = vmaxq_f32(t59, t60);
            v4f t65 = vextq_f32(t63, t63, 2);
            v4f t66 = vextq_f32(t64, t64, 2);
            v4f t67 = vcombine_f32(vget_low_f32(vaddq_f32(t65, t63)), vdup_n_f32(0));
            v4f t68 = vcombine_f32(vget_low_f32(vaddq_f32(t66, t64)), vdup_n_f32(0));
            v4f t69 = vmulq_f32(t29, t56);
            v4f t70 = vcombine_f32(vpadd_f32(vget_low_f32(t67), vget_low_f32(t67)), vdup_n_f32(0));
            v4f t71 = vminq_f32(t69, t61);
            v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t68), vget_low_f32(t68)), vdup_n_f32(0));
            v4f t73 = vmaxq_f32(t69, t61);
            v4f t74 = vextq_f32(t73, t73, 2);
            v4f t75 = vmulq_f32(t35, t56);
            v4f t76 = vextq_f32(t71, t71, 2);
            v4f t77 = vcombine_f32(vget_low_f32(vaddq_f32(t74, t73)), vdup_n_f32(0));
            v4f t78 = vminq_f32(t75, t62);
            v4f t79 = vmaxq_f32(t75, t62);
            v4f t80 = vcombine_f32(vget_low_f32(vaddq_f32(t76, t71)), vdup_n_f32(0));
            v4f t81 = vextq_f32(t78, t78, 2);
            v4f t82 = vcombine_f32(vpadd_f32(vget_low_f32(t80), vget_low_f32(t80)), vdup_n_f32(0));
            v4f t83 = vcombine_f32(vpadd_f32(vget_low_f32(t77), vget_low_f32(t77)), vdup_n_f32(0));
            v4f t84 = vcombine_f32(vget_low_f32(vaddq_f32(t81, t78)), vdup_n_f32(0));
            v4f t85 = vextq_f32(t79, t79, 2);
            v4f t86 = vcombine_f32(vzip1_f32(vget_low_f32(t70), vget_low_f32(t82)), vdup_n_f32(0));
            v4f t87 = vcombine_f32(vzip1_f32(vget_low_f32(t72), vget_low_f32(t83)), vdup_n_f32(0));
            v4f t88 = vcombine_f32(vget_low_f32(vaddq_f32(t85, t79)), vdup_n_f32(0));
            v4f t89 = vcombine_f32(vpadd_f32(vget_low_f32(t84), vget_low_f32(t84)), vdup_n_f32(0));
            At<f64>((void*)t57, -0x14) = vgetq_lane_f64(vreinterpretq_f64_f32(t86), 0);
            At<f64>((void*)t57, -0x8) = vgetq_lane_f64(vreinterpretq_f64_f32(t87), 0);
            v4f t90 = vcombine_f32(vpadd_f32(vget_low_f32(t88), vget_low_f32(t88)), vdup_n_f32(0));
            At<f32>((void*)t57, -0xC) = vgetq_lane_f32(t89, 0);
            At<f32>((void*)t57, 0x0) = vgetq_lane_f32(t90, 0);
            u64 v72 = self->mUnk148;
            u64 v73 = self->mUnk150;
            u64 t91 = (u64)(v72 + l8);
            f32 v74 = At<f32>((void*)t91, -0x14);
            f32 v75 = At<f32>((void*)t91, -0x10);
            f32 v76 = At<f32>((void*)t91, -0xC);
            f32 v77 = At<f32>((void*)t91, -0x8);
            f32 t92 = v74 + v77;
            f32 v78 = At<f32>((void*)t91, -0x4);
            f32 t93 = v75 + v78;
            f32 v79 = At<f32>((void*)t91, 0x0);
            f32 t94 = t92 * 0.5f;
            u64 t95 = (u64)(v73 + l10);
            f32 t96 = v76 + v79;
            f32 t97 = t93 * 0.5f;
            f32 t98 = t96 * 0.5f;
            At<f32>((void*)t95, 0x0) = t94;
            At<f32>((void*)t95, 0x4) = t97;
            At<f32>((void*)t95, 0x8) = t98;
            u64 v80 = At<u64>((void*)v52, 0x50);
            u64 v81 = At<u64>((void*)v80, 0x0);
            u64 v82 = At<u64>((void*)v81, 0x60);
            u64 r6 = ((u64 (*)(u64, u32, f32, f32, f32, f32, f32, f32, f32, f32))v82)(v80, 0x25, t94, t97, t98, v76, vgetq_lane_f32(t83, 0), vgetq_lane_f32(t82, 0), vgetq_lane_f32(t85, 0), vgetq_lane_f32(t71, 0));
            v4f t99 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f32 m41;
            if ((((u32)r6 >> 0) & 1) != 0) {
                m41 = 1.0f;
            } else {
                u64 v83 = At<u64>(loc8, 0x18);
                u64 v84 = At<u64>(loc8, 0x20);
                u64 v85 = At<u64>(loc8, 0x28);
                u64 v86 = At<u64>(loc8, 0x30);
                v4f t100 = vmulq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v83), vcreate_u64(v84))));
                u64 v87 = At<u64>(loc8, 0x38);
                u64 v88 = At<u64>(loc8, 0x40);
                f32 t101 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v87), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 0), vgetq_lane_f32(t100, 0));
                f32 t102 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v85), vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 0), t101);
                f32 m33;
                if (!(t102 > 0.0f)) {
                    m33 = 0.0f;
                } else {
                    f64 v89 = G_71013BF2E0;
                    v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t99, 0);
                    v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v89, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t105 = vcombine_f32(vrsqrte_f32(vget_low_f32(t104)), vdup_n_f32(0));
                    v4f t106 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t105)), vdup_n_f32(0));
                    v4f t107 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t106)), vdup_n_f32(0));
                    v4f t108 = vcombine_f32(vmul_f32(vget_low_f32(t105), vget_low_f32(t107)), vdup_n_f32(0));
                    v4f t109 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t108)), vdup_n_f32(0));
                    v4f t110 = vcombine_f32(vrsqrts_f32(vget_low_f32(t104), vget_low_f32(t109)), vdup_n_f32(0));
                    v4f t111 = vcombine_f32(vmul_f32(vget_low_f32(t108), vget_low_f32(t110)), vdup_n_f32(0));
                    f32 t112 = t102 * vgetq_lane_f32(t111, 0);
                    m33 = t112;
                }
                f32 t113 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 1);
                f32 t114 = vgetq_lane_f32(t100, 1);
                f32 t115 = __builtin_elementwise_fma(t113, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 1), t114);
                f32 t116 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 1);
                f32 t117 = __builtin_elementwise_fma(t116, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 1), t115);
                f32 m34;
                if (!(t117 > 0.0f)) {
                    m34 = 0.0f;
                } else {
                    f64 v90 = G_71013BF2E0;
                    v4f t118 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t117, vdupq_n_f32(0), 0), 0), t99, 0);
                    v4f t119 = vcombine_f32(vget_low_f32(vmaxq_f32(t118, vreinterpretq_f32_f64(vsetq_lane_f64(v90, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t120 = vcombine_f32(vrsqrte_f32(vget_low_f32(t119)), vdup_n_f32(0));
                    v4f t121 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t120)), vdup_n_f32(0));
                    v4f t122 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t121)), vdup_n_f32(0));
                    v4f t123 = vcombine_f32(vmul_f32(vget_low_f32(t120), vget_low_f32(t122)), vdup_n_f32(0));
                    v4f t124 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t123)), vdup_n_f32(0));
                    v4f t125 = vcombine_f32(vrsqrts_f32(vget_low_f32(t119), vget_low_f32(t124)), vdup_n_f32(0));
                    v4f t126 = vcombine_f32(vmul_f32(vget_low_f32(t123), vget_low_f32(t125)), vdup_n_f32(0));
                    f32 t127 = t117 * vgetq_lane_f32(t126, 0);
                    m34 = t127;
                }
                f32 t128 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 2);
                f32 t129 = vgetq_lane_f32(t100, 2);
                f32 t130 = __builtin_elementwise_fma(t128, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v87), vcreate_u64(v88))), 2), t129);
                f32 t131 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 2);
                f32 t132 = __builtin_elementwise_fma(t131, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v85), vcreate_u64(v86))), 2), t130);
                f32 m37;
                if (!(t132 > 0.0f)) {
                    m37 = 0.0f;
                } else {
                    f64 v91 = G_71013BF2E0;
                    v4f t133 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t132, vdupq_n_f32(0), 0), 0), t99, 0);
                    v4f t134 = vcombine_f32(vget_low_f32(vmaxq_f32(t133, vreinterpretq_f32_f64(vsetq_lane_f64(v91, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t135 = vcombine_f32(vrsqrte_f32(vget_low_f32(t134)), vdup_n_f32(0));
                    v4f t136 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t135)), vdup_n_f32(0));
                    v4f t137 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t136)), vdup_n_f32(0));
                    v4f t138 = vcombine_f32(vmul_f32(vget_low_f32(t135), vget_low_f32(t137)), vdup_n_f32(0));
                    v4f t139 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t138)), vdup_n_f32(0));
                    v4f t140 = vcombine_f32(vrsqrts_f32(vget_low_f32(t134), vget_low_f32(t139)), vdup_n_f32(0));
                    v4f t141 = vcombine_f32(vmul_f32(vget_low_f32(t138), vget_low_f32(t140)), vdup_n_f32(0));
                    f32 t142 = t132 * vgetq_lane_f32(t141, 0);
                    m37 = t142;
                }
                f32 t143 = (m34 < m33) ? m33 : m34;
                f32 t144 = (m37 < t143) ? t143 : m37;
                f32 t145 = t144 * t144;
                m41 = t145;
            }
            f32 t146 = __builtin_fmaxf(m41, 1.1920928955078125e-07f);
            u64 v92 = self->mUnk160;
            v4f t147 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t146, vdupq_n_f32(0), 0), 0), t99, 0);
            v4f t148 = vcombine_f32(vrecpe_f32(vget_low_f32(t147)), vdup_n_f32(0));
            v4f t149 = vcombine_f32(vrecps_f32(vget_low_f32(t148), vget_low_f32(t147)), vdup_n_f32(0));
            v4f t150 = vcombine_f32(vmul_f32(vget_low_f32(t148), vget_low_f32(t149)), vdup_n_f32(0));
            v4f t151 = vcombine_f32(vrecps_f32(vget_low_f32(t150), vget_low_f32(t147)), vdup_n_f32(0));
            v4f t152 = vcombine_f32(vmul_f32(vget_low_f32(t150), vget_low_f32(t151)), vdup_n_f32(0));
            u64 t153 = (u64)&((f32*)(v92))[l11];
            At<f32>((void*)t153, 0x0) = vgetq_lane_f32(t152, 0);
            u32 v93 = self->mUnk98;
            if ((u64)((u64)l11 + 0x1) < (u64)v93) {
                u64 nl8 = (u64)((u64)l8 + 0x18);
                u64 nl9 = (u64)((u64)l9 + 0x30);
                u64 nl10 = (u64)((u64)l10 + 0xC);
                u64 nl11 = (u64)((u64)l11 + 0x1);
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                m50 = v93;
                m48 = r6;
                break;
            }
        }
        u64 v94 = At<u64>(loc58, 0x70);
        u64 v95 = At<u64>(loc8, 0x10);
        u64 v96 = self->mUnk148;
        At<u64>(self, 0x240) = v94;
        At<u64>(self, 0x248) = v95;
        u64 v97 = At<u64>(loc8, 0x8);
        At<u64>(self, 0x250) = v97;
        if (!(m50 == 0)) {
            v4f t154 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
            v4f l12 = t154;
            u64 l13 = (u64)((u64)v96 + 0xC);
            u64 l14 = 0xD368D4A5;
            u64 l15 = (u64)m50;
            for (;;) {
                f64 v98 = At<f64>((void*)l13, -0xC);
                f64 t155 = __builtin_bit_cast(f64, (u64)(u32)l14);
                u64 t156 = (u64)(l15 - 0x1ull);
                u32 v99 = At<u32>((void*)l13, -0x4);
                f64 t157 = __builtin_bit_cast(f64, (u64)v99);
                u64 v100 = At<u64>(self, 0x240);
                u64 v101 = At<u64>(self, 0x248);
                v4f t158 = vcombine_f32(vget_low_f32(vmaxq_f32(l12, vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t159 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(l12), 1));
                v4f t160 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t155, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t161 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t157, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v98, vdupq_n_f64(0), 0))), 1));
                At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t158), 0);
                v4f t162 = vsetq_lane_f32(0.0f, t160, 1);
                v4f t163 = vmaxq_f32(t159, t161);
                At<f32>(self, 0x254) = vgetq_lane_f32(t163, 2);
                v4f t164 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v100), vcreate_u64(v101))), t161);
                At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t164), 0);
                At<f32>(self, 0x248) = vgetq_lane_f32(t164, 2);
                u32 v102 = At<u32>((void*)l13, 0x8);
                v4f t165 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t162), 0), vreinterpretq_u64_f32(t158), 1));
                f64 v103 = At<f64>((void*)l13, 0x0);
                f64 t166 = __builtin_bit_cast(f64, (u64)v102);
                v4f t167 = vcombine_f32(vget_low_f32(vmaxq_f32(t158, vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t168 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t166, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v103, vdupq_n_f64(0), 0))), 1));
                u64 v104 = At<u64>(self, 0x240);
                u64 v105 = At<u64>(self, 0x248);
                At<f64>(self, 0x24C) = vgetq_lane_f64(vreinterpretq_f64_f32(t167), 0);
                v4f t169 = vmaxq_f32(t165, t168);
                At<f32>(self, 0x254) = vgetq_lane_f32(t169, 2);
                f32 t170 = vgetq_lane_f32(t169, 2);
                v4f t171 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v104), vcreate_u64(v105))), t168);
                At<f32>(self, 0x248) = vgetq_lane_f32(t171, 2);
                At<f64>(self, 0x240) = vgetq_lane_f64(vreinterpretq_f64_f32(t171), 0);
                u32 t172 = __builtin_bit_cast(u32, t170);
                if (l15 != 0x1ull) {
                    v4f nl12 = t167;
                    u64 nl13 = (u64)((u64)l13 + 0x18);
                    u64 nl14 = (u64)t172;
                    u64 nl15 = t156;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                } else {
                    break;
                }
            }
        }
        m73 = m48;
    }
    return m73;
}
