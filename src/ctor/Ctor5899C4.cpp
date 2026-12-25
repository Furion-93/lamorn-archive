// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE250[] __asm__("g_71013BE250") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71017BF528[] __asm__("g_71017BF528");
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u8 G_71018269B0[] __asm__("g_71018269B0") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710058A218(void*, u64, void*) __asm__("Fn_710058A218");
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*, f32, f32, f32, f32) __asm__("_Z11AllocTaggedmiimPKcPKv");
Floats4f Fn_AssetRef_C1ERKS_(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*, f32, f32, f32, f32) __asm__("_ZN8AssetRef3GetEv");
f32 Fn_cosf(f32) __asm__("cosf");
Floats4f Fn_memcpy(void*, u64, u32) __asm__("memcpy");
void Fn_memset(u64, int, u64) __asm__("memset");
f64 Fn_sinf(f32) __asm__("sinf");

struct Obj5899C4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x74];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x38];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x18];
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x44];
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    void* mUnk160;  // 0x160
    u32 mUnk168;  // 0x168
    u8 mUnk16C;  // 0x16C
    u8 mPad16D[0x3];
    u32 mUnk170;  // 0x170
    u8 mPad174[0x44];
    u64 mUnk1B8;  // 0x1B8
    u64 mUnk1C0;  // 0x1C0
    void* mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mUnk1F0;  // 0x1F0
};

u64 Fn_71005899C4(Obj5899C4* self, u64 a1, u32 a2, u64 a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71005899C4");

// 0x71005899C4
u64 Fn_71005899C4(Obj5899C4* self, u64 a1, u32 a2, u64 a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x138];
    u32 t0 = (u32)((u32)a6 & 0x1u);
    Floats4f r0 = Fn_AssetRef_C1ERKS_(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 r1 = Fn_AssetRef_Get(self, r0.f0, r0.f1, r0.f2, r0.f3);
    u64 v0 = At<u64>((void*)r1, 0x8);
    self->mUnk18 = (u32)a2;
    self->mUnk10 = v0;
    Fn_memcpy((u8*)self + 0x1C, a3, 0x30);
    f32 v1 = At<f32>(self, 0x1C);
    f32 v2 = At<f32>(self, 0x2C);
    f32 v3 = At<f32>(self, 0x3C);
    f32 t1 = -(v1);
    f32 t2 = -(v2);
    f32 t3 = -(v3);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t5), vget_low_f32(t5)), vdup_n_f32(0));
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t4, 1);
    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t6, t8)), vdup_n_f32(0));
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t9, 2);
    f32 v4 = At<f32>(self, 0x34);
    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
    f32 t17 = -(v4);
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t18)), vdup_n_f32(0));
    f32 v5 = At<f32>(self, 0x44);
    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t19)), vdup_n_f32(0));
    f32 t21 = -(v5);
    v4f t22 = vmulxq_laneq_f32(t11, t20, 0);
    f32 v6 = At<f32>(self, 0x24);
    f32 t23 = t21 * vgetq_lane_f32(t22, 0);
    f32 t24 = -(v6);
    f32 t25 = t17 * vgetq_lane_f32(t22, 2);
    f32 t26 = __builtin_elementwise_fma(v5, vgetq_lane_f32(t22, 1), t25);
    f32 t27 = t24 * vgetq_lane_f32(t22, 1);
    f32 t28 = __builtin_elementwise_fma(v4, vgetq_lane_f32(t22, 0), t27);
    f32 t29 = vgetq_lane_f32(t22, 2);
    f32 t30 = __builtin_elementwise_fma(v6, vgetq_lane_f32(t22, 2), t23);
    v4f t31 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t32 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 1);
    v4f t35 = vcombine_f32(vmul_f32(vget_low_f32(t34), vget_low_f32(t34)), vdup_n_f32(0));
    v4f t36 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t30, vdupq_n_f32(0), 0), 0), t31, 1);
    v4f t37 = vcombine_f32(vget_low_f32(vaddq_f32(t33, t35)), vdup_n_f32(0));
    v4f t38 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 0), t36, 2);
    v4f t39 = vcombine_f32(vpadd_f32(vget_low_f32(t37), vget_low_f32(t37)), vdup_n_f32(0));
    v4f t40 = vcombine_f32(vrsqrte_f32(vget_low_f32(t39)), vdup_n_f32(0));
    v4f t41 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t40)), vdup_n_f32(0));
    v4f t42 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
    v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t40), vget_low_f32(t42)), vdup_n_f32(0));
    v4f t44 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t43)), vdup_n_f32(0));
    v4f t45 = vcombine_f32(vrsqrts_f32(vget_low_f32(t39), vget_low_f32(t44)), vdup_n_f32(0));
    f32 t46 = vgetq_lane_f32(t22, 1);
    f32 t47 = -(vgetq_lane_f32(t22, 0));
    At<f32>(self, 0x1C) = t47;
    f32 t48 = -(t46);
    v4f t49 = vcombine_f32(vmul_f32(vget_low_f32(t43), vget_low_f32(t45)), vdup_n_f32(0));
    At<f32>(self, 0x2C) = t48;
    v4f t50 = vmulxq_laneq_f32(t38, t49, 0);
    f32 t51 = -(t29);
    At<f32>(self, 0x3C) = t51;
    f32 t52 = t51 * vgetq_lane_f32(t50, 0);
    f32 t53 = t48 * vgetq_lane_f32(t50, 2);
    f32 t54 = __builtin_elementwise_fma(t29, vgetq_lane_f32(t50, 1), t53);
    f32 t55 = t47 * vgetq_lane_f32(t50, 1);
    f32 t56 = __builtin_elementwise_fma(t46, vgetq_lane_f32(t50, 0), t55);
    At<f32>(self, 0x30) = vgetq_lane_f32(t50, 1);
    At<f32>(self, 0x20) = vgetq_lane_f32(t50, 0);
    At<f32>(self, 0x40) = vgetq_lane_f32(t50, 2);
    f32 t57 = __builtin_elementwise_fma(vgetq_lane_f32(t22, 0), vgetq_lane_f32(t50, 2), t52);
    At<f32>(self, 0x24) = t54;
    At<f32>(self, 0x44) = t56;
    At<f32>(self, 0x34) = t57;
    Floats4f r3 = Fn_memcpy((u8*)self + 0x4C, (u64)((u64)self + 0x1C), 0x30);
    u32 v7 = At<u32>(a4, 0x8);
    u64 v8 = At<u64>(a4, 0x0);
    At<u64>(self, 0x88) = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    At<u32>(self, 0xA0) = 0x0;
    At<u32>(self, 0x84) = v7;
    At<u64>(self, 0xBC) = 0x0;
    At<u64>(self, 0x7C) = v8;
    At<u64>(self, 0xA4) = 0x3F8000003F800000;
    At<u64>(self, 0xAC) = 0x3F8000003F800000;
    At<u64>(self, 0xC4) = 0x3F8000003F800000;
    At<u64>(self, 0xCC) = 0x3F8000003F800000;
    At<u64>(self, 0xB4) = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    u64 v9 = At<u64>((void*)v0, 0x28);
    At<u64>(self, 0xF0) = 0x0;
    self->mUnkE8 = v9;
    self->mUnk160 = (u8*)self + 0x110;
    self->mUnk108 = 0x0;
    At<u64>(self, 0xF8) = 0x0;
    At<u64>(self, 0xFD) = 0x0;
    self->mUnk168 = 0x0;
    self->mUnk16C = 0x0;
    self->mUnk170 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk1B8 = 0x0;
    self->mUnk1C0 = 0x0;
    self->mUnk1C8 = (u8*)self + 0x178;
    self->mUnk1D0 = 0x0;
    self->mUnk1D8 = 0x0;
    self->mUnk1E0 = 0x0;
    u64 v10 = At<u64>(a5, 0x0);
    self->mUnk1E8 = v10;
    if (v10 != 0) {
        __atomic_add_fetch((u32*)((u8*)v10 + 0x30), 0x1u, __ATOMIC_ACQ_REL);  // cold
    }
    self->mUnk1F0 = (u8)t0;
    f32 m4;
    if ((((u32)a6 >> 0) & 1) == 0) {
        m4 = r3.f0;
    } else {
        f32 v11 = At<f32>(G_71018269B0, 0);
        At<f32>(self, 0x84) = v11;
        m4 = v11;
    }
    u64 v12 = self->mUnk10;
    u64 v13 = At<u64>((void*)v12, 0x80);
    u64 m30;
    if (v13 == 0) {
        m30 = v12;
    } else {
        u32 v14 = At<u32>((void*)v13, 0x2C);
        u32 v15 = At<u32>(self, 0xF0);
        u64 m26;
        if (v15 == v14) {
            m26 = v12;
        } else {
            if (!(v15 >= v14)) {
                u32 v16 = At<u32>(self, 0xF4);
                u64 t62 = (u64)(s32)v14;
                u32 m17;
                u64 m16;
                if (v16 >= v14) {
                    u64 v17 = At<u64>(self, 0xF8);  // cold
                    m17 = v15;  // cold
                    m16 = v17;  // cold
                } else {
                    u64 t63 = (u64)(t62 << 2);
                    u64 r4 = Fn_AllocTagged(t63, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555, m4, r3.f1, r3.f2, r3.f3);
                    u64 v18 = (u64)(s32)At<u32>(self, 0xF0);
                    u64 v19 = At<u64>(self, 0xF8);
                    u64 m8;
                    u64 t64 = (u64)(v18 << 2);
                    u8* e1 = (u8*)((u64)((u8*)v19 + (t64)));
                    if ((u8*)v19 != e1) {
                        u8* l0 = (u8*)(v19);  // cold
                        u64 l2 = r4;  // cold
                        for (;;) {  // cold
                            f32 v20 = At<f32>(l0, 0x0);  // cold
                            At<f32>((void*)l2, 0x0) = v20;  // cold
                            u8* nl0 = l0 + 0x4;
                            if (nl0 != e1) {  // cold
                                u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                                l0 = nl0;  // cold
                                l2 = nl2;  // cold
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v21 = At<u64>(self, 0xF8);  // cold
                        m8 = v21;  // cold
                    } else {
                        m8 = v19;
                    }
                    if (m8 != 0) {
                        u64 v22 = At<u64>(G_710182C348, 0x10);  // cold
                        u64 v23 = At<u64>(G_710182C348, 0);  // cold
                        u64 t66 = (u64)(m8 - v23);  // cold
                        u64 t67 = (u64)(t66 >> 17);  // cold
                        u64 t68 = (u64)(t67 & 0x7FFFFFFFFFF8ull);  // cold
                        u64 t69 = (u64)((u8*)v22) + t68;  // cold
                        u64 v24 = At<u64>((void*)t69, 0x0);  // cold
                        u64 v25 = At<u64>(G_710182C368, 0);  // cold
                        u64 t70 = (u64)((v24 == 0x0ull) ? v25 : v24);  // cold
                        if (!(t70 == 0)) {  // cold
                            u64 v26 = At<u64>((void*)t70, 0x0);  // cold
                            u64 v27 = At<u64>((void*)v26, 0x30);  // cold
                            ((void (*)(u64, u64, f32))v27)(t70, m8, JUNK_S(0));  // cold
                        }
                    }
                    u32 v28 = At<u32>(self, 0xF0);
                    At<u64>(self, 0xF8) = r4;
                    At<u32>(self, 0xF4) = v14;
                    m17 = v28;
                    m16 = r4;
                }
                if (!((s32)v14 <= (s32)m17)) {
                    u64 t71 = (u64)(m16 + ((u64)(s32)m17 << 2));
                    u64 t72 = (u64)(t62 - (u64)(s32)m17);
                    u64 t73 = (u64)(t72 << 2);
                    Fn_memset(t71, 0x0, t73);
                }
            }
            u64 v29 = self->mUnk10;
            At<u32>(self, 0xF0) = v14;
            m26 = v29;
        }
        m30 = m26;
    }
    u64 v30 = At<u64>((void*)m30, 0xD8);
    u64 m35;
    if (v30 != 0) {
        u64 v31 = At<u64>(self, 0xF8);  // cold
        u64 v32 = (u64)(s32)At<u32>(self, 0xF0);  // cold
        At<u64>(loc18, 0x0) = v31;  // cold
        At<u64>(loc18, 0x8) = v32;  // cold
        Fn_710058A218((u8*)self + 0x1D0, v30, (loc18 + 0x0));  // cold
        u64 v33 = self->mUnk10;  // cold
        m35 = v33;  // cold
    } else {
        m35 = m30;
    }
    u64 v34 = At<u64>(self, 0xF8);
    u64 v35 = self->mUnk1E8;
    At<u64>(loc18, 0x8) = 0x0;
    At<void*>(loc18, 0x10) = (u8*)self + 0x18;
    At<u64>(loc18, 0x28) = 0x0;
    At<u64>(loc18, 0x30) = 0x0;
    At<u64>(loc18, 0xB0) = 0x0;
    At<u8>(loc18, 0xB8) = 0x0;
    At<u64>(loc18, 0x38) = 0x0;
    At<u64>(loc18, 0x40) = 0x0;
    At<u64>(loc18, 0x18) = v34;
    At<u64>(loc18, 0x20) = v35;
    At<u64>(loc18, 0x58) = 0x3F80000000000000;
    At<u16>(loc18, 0x60) = 0x101;
    At<u64>(loc18, 0x48) = 0x0;
    At<u64>(loc18, 0x50) = 0x0;
    Fn_memset((u64)(u64)(loc18 + 0x64), 0x0, 0x48);
    At<void*>(loc18, 0x0) = G_71017BF528;
    u64 v36 = At<u64>((void*)m35, 0x0);
    f32 m36;
    u64 m40;
    if (v36 == 0) {
        m36 = 0.0f;  // cold
        m40 = v36;  // cold
    } else {
        u64 v37 = At<u64>((void*)v36, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x20);
        u64 r9 = ((u64 (*)(u64, void*, u32, void*))v38)(v36, (loc18 + 0x0), 0x0, (u8*)self + 0x88);
        f32 v39 = At<f32>(loc18, 0x58);
        f32 t74 = v39 + 0.0f;
        m36 = t74;
        m40 = r9;
    }
    u32 v40 = At<u32>(self, 0x88);
    f32 t75 = (f32)(s32)v40;
    At<u32>(loc18, 0x64) = 0x0;
    At<u32>(loc18, 0x68) = v40;
    At<f32>(loc18, 0x6C) = t75;
    f32 m43;
    f32 m45;
    if (v40 == 0x1000000u) {
        At<u32>(loc18, 0x74) = 0x0;  // cold
        m43 = 0.0f;  // cold
        m45 = t75;  // cold
    } else {
        f32 m42;
        if (v40 == 0) {
            m42 = 1.0f;
        } else {
            m42 = t75;
        }
        v4f t76 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t77 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m42, vdupq_n_f32(0), 0), 0), t76, 0);
        v4f t78 = vcombine_f32(vrecpe_f32(vget_low_f32(t77)), vdup_n_f32(0));
        v4f t79 = vcombine_f32(vrecps_f32(vget_low_f32(t78), vget_low_f32(t77)), vdup_n_f32(0));
        v4f t80 = vcombine_f32(vmul_f32(vget_low_f32(t78), vget_low_f32(t79)), vdup_n_f32(0));
        v4f t81 = vcombine_f32(vrecps_f32(vget_low_f32(t80), vget_low_f32(t77)), vdup_n_f32(0));
        v4f t82 = vcombine_f32(vmul_f32(vget_low_f32(t80), vget_low_f32(t81)), vdup_n_f32(0));
        f32 t83 = m36 * vgetq_lane_f32(t82, 0);
        f32 t84 = 0.0f - t83;
        f32 t85 = (t84 >= 0.0f) ? 0.0f : t83;
        f32 t86 = t85 + -1.0f;
        f32 t87 = (t86 >= 0.0f) ? 1.0f : t85;
        At<f32>(loc18, 0x74) = t87;
        f32 t88 = t87 * 100.0f;
        m43 = t88;
        m45 = t86;
    }
    f32 t89 = __builtin_bit_cast(f32, (u32)(m43 != m43 ? 0 : m43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m43));
    u32 t90 = (u32)(m43 != m43 ? 0 : m43 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : m43 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)m43);
    f32 t91 = (f32)__builtin_bit_cast(s32, t89);
    At<u32>(loc18, 0x70) = t90;
    u64 v41 = self->mUnk10;
    u64 v42 = At<u64>((void*)v41, 0x80);
    f32 t92 = m43 - t91;
    At<f32>(loc18, 0x78) = t92;
    u64 m74;
    if (v42 == 0) {
        m74 = v41;
    } else {
        u32 v43 = (u32)(s16)At<u16>((void*)v42, 0x28);
        u64 m64;
        if ((s32)v43 < (s32)0x1u) {
            m64 = v41;
        } else {
            u64 v44 = At<u64>(self, 0xF8);
            f32 l3 = t92;
            f32 l4 = t91;
            f32 l5 = m45;
            u64 l6 = m40;
            u64 l7 = 0x0;
            u64 l8 = 0x0;
            for (;;) {
                u64 v45 = At<u64>((void*)v42, 0x18);
                u64 t93 = (u64)(v45 + l7);
                u64 v46 = At<u64>((void*)t93, 0x0);
                u64 v47 = At<u64>((void*)v46, 0x10);
                Floats3f r10 = ((Floats3f (*)(u64, void*, u32, u64, f32, f32, f32, f32, f32))v47)(t93, (loc18 + 0x0), 0x0, v44, l3, l4, l5, JUNK_S(3), JUNK_S(4));
                u64 xj10_0 = JUNK_X(0);
                u64 v48 = (u64)(s16)At<u16>((void*)v42, 0x28);
                if ((s64)(u64)((u64)l8 + 0x1) < (s64)v48) {
                    f32 nl3 = r10.f0;
                    f32 nl4 = r10.f1;
                    f32 nl5 = r10.f2;
                    u64 nl6 = xj10_0;
                    u64 nl7 = (u64)((u64)l7 + 0x18);
                    u64 nl8 = (u64)((u64)l8 + 0x1);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
            u64 v49 = self->mUnk10;
            m64 = v49;
        }
        m74 = m64;
    }
    u64 v50 = At<u64>((void*)m74, 0x10);
    u64 m81;
    if (v50 == 0) {
        m81 = m74;
    } else {
        u64 v51 = At<u64>((void*)v50, 0x0);
        At<u32>(loc18, 0xD4) = 0x0;
        u64 v52 = At<u64>((void*)v51, 0x28);
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32))v52)(v50, (loc18 + 0x0), 0x0, (loc18 + 0xD4), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
        f32 v53 = At<f32>(loc18, 0xD4);
        f32 v54 = At<f32>(G_71013BEF24, 0);
        f32 t94 = v53 * v54;
        At<f32>(self, 0xA0) = t94;
        f64 r12 = Fn_sinf(t94);
        At<f64>(loc0, 0x0) = r12;
        f32 r13 = Fn_cosf(t94);
        u64 v55 = At<u64>(loc0, 0x0);
        u64 v56 = At<u64>(loc0, 0x8);
        u64 v57 = At<u64>(G_71013BE250, 0);
        u64 v58 = At<u64>(G_71013BE250, 0x8);
        u64 v59 = self->mUnk10;
        f32 t95 = -(__builtin_bit_cast(f32, (u32)v55));
        v4f t96 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v55), vcreate_u64(v56))), 1);
        v4f t97 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r13, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
        u64 v60 = At<u64>(self, 0x1C);
        u64 v61 = At<u64>(self, 0x24);
        v4f t98 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 3);
        v4f t99 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)))), 1), vreinterpretq_u64_f32(t96), 1));
        v4f t100 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t95, vdupq_n_f32(0), 0), 0), t97, 1);
        u64 v62 = At<u64>(self, 0x2C);
        u64 v63 = At<u64>(self, 0x34);
        v4f t101 = vsetq_lane_f32(vgetq_lane_f32(t98, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t102 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 3);
        u64 v64 = At<u64>(self, 0x3C);
        u64 v65 = At<u64>(self, 0x44);
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(t102, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t104 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 3);
        v4f t105 = vsetq_lane_f32(vgetq_lane_f32(t104, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
        v4f t106 = vmulq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 0);
        v4f t107 = vfmaq_laneq_f32(t106, t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 1);
        v4f t108 = vfmaq_laneq_f32(t107, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v60), vcreate_u64(v61))), 2);
        v4f t109 = vaddq_f32(t101, t108);
        v4f t110 = vmulq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 0);
        v4f t111 = vfmaq_laneq_f32(t110, t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 1);
        v4f t112 = vmulq_laneq_f32(t100, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 0);
        v4f t113 = vfmaq_laneq_f32(t112, t99, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 1);
        v4f t114 = vfmaq_laneq_f32(t111, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v62), vcreate_u64(v63))), 2);
        v4f t115 = vfmaq_laneq_f32(t113, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v57), vcreate_u64(v58))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v64), vcreate_u64(v65))), 2);
        At<u64>(self, 0x4C) = vgetq_lane_u64(vreinterpretq_u64_f32(t109), 0);
        At<u64>(self, 0x54) = vgetq_lane_u64(vreinterpretq_u64_f32(t109), 1);
        v4f t116 = vaddq_f32(t103, t114);
        v4f t117 = vaddq_f32(t105, t115);
        At<u64>(self, 0x5C) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 0);
        At<u64>(self, 0x64) = vgetq_lane_u64(vreinterpretq_u64_f32(t116), 1);
        At<u64>(self, 0x6C) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 0);
        At<u64>(self, 0x74) = vgetq_lane_u64(vreinterpretq_u64_f32(t117), 1);
        m81 = v59;
    }
    u64 v66 = At<u64>((void*)m81, 0x18);
    if (v66 == 0) {
        u64 v67 = At<u64>((void*)m81, 0x20);  // cold
        if (v67 != 0) {  // cold
            u64 v68 = At<u64>((void*)v67, 0x0);  // cold
            u64 v69 = At<u64>((void*)v68, 0x28);  // cold
            ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v69)(v67, (loc18 + 0x0), 0x0, (u8*)self + 0x80, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
        }
    } else {
        u64 v70 = At<u64>((void*)v66, 0x0);
        u64 v71 = At<u64>((void*)v70, 0x28);
        ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v71)(v66, (loc18 + 0x0), 0x0, (u8*)self + 0x7C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        u64 v72 = self->mUnk10;
        u64 v73 = At<u64>((void*)v72, 0x20);
        if (v73 == 0) {
            f32 v74 = At<f32>(self, 0x7C);  // cold
            At<f32>(self, 0x80) = v74;  // cold
        } else {
            u64 v75 = At<u64>((void*)v73, 0x0);
            u64 v76 = At<u64>((void*)v75, 0x28);
            ((void (*)(u64, void*, u32, void*))v76)(v73, (loc18 + 0x0), 0x0, (u8*)self + 0x80);
        }
    }
    u64 v77 = self->mUnkE8;
    u64 m104;
    if (v77 == 0) {
        m104 = v77;
    } else {
        u64 v78 = At<u64>((void*)v77, 0x0);
        u64 v79 = At<u64>((void*)v78, 0x48);
        u64 r17 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v79)(v77, (loc18 + 0x0), 0x0, (u8*)self + 0xA4, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
        m104 = r17;
    }
    u64 v80 = self->mUnk10;
    u32 v81 = (u32)At<u8>((void*)v80, 0x48);
    u64 m123;
    if (v81 != 0) {
        u64 v82 = At<u64>((void*)v80, 0x50);  // cold
        u64 m112;  // cold
        if (v82 == 0) {  // cold
            At<u32>(self, 0x8C) = 0x1000000;  // cold
            m112 = v80;  // cold
        } else {
            u64 v83 = At<u64>((void*)v82, 0x0);  // cold
            u64 v84 = At<u64>((void*)v83, 0x20);  // cold
            ((void (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v84)(v82, (loc18 + 0x0), 0x0, (u8*)self + 0x8C, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
            u64 v85 = self->mUnk10;  // cold
            m112 = v85;  // cold
        }
        u64 v86 = At<u64>((void*)m112, 0x60);  // cold
        u64 m117;  // cold
        if (v86 == 0) {  // cold
            m117 = v86;  // cold
        } else {
            u64 v87 = At<u64>((void*)v86, 0x0);  // cold
            u64 v88 = At<u64>((void*)v87, 0x30);  // cold
            u64 r19 = ((u64 (*)(u64, void*, u32, void*, f32, f32, f32, f32, f32, f32, f32, f32))v88)(v86, (loc18 + 0x0), 0x0, (u8*)self + 0xB8, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));  // cold
            m117 = r19;  // cold
        }
        m123 = m117;  // cold
    } else {
        u32 v89 = At<u32>(self, 0xB4);
        u32 t118 = (u32)(v89 | 0x1u);
        At<u32>(self, 0xB4) = t118;
        m123 = m104;
    }
    u64 v90 = At<u64>(loc18, 0x8);
    if (!(v90 == 0)) {
        At<u64>((void*)v90, 0x58) = 0x0;
    }
    return m123;
}
