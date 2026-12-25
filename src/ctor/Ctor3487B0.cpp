// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2AD8[] __asm__("g_71017B2AD8");
extern u8 G_71017B2DE0[] __asm__("g_71017B2DE0");
extern u8 G_71017B3A58[] __asm__("g_71017B3A58");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
void Fn_HeaderVec348B74_Reserve(void*, s32) __asm__("_ZN15HeaderVec348B747ReserveEi");

struct Obj3487B0 {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
};

void Fn_71003487B0(Obj3487B0* self, u8* a1) __asm__("Fn_71003487B0");

// 0x71003487B0
void Fn_71003487B0(Obj3487B0* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    self->mUnk00 = G_71017B28A8;
    self->mUnk08 = 0x0;
    u32 m0;
    u32 t1 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
    m0 = t1;
    u32 t4 = (u32)(m0 & 0xFFFFFFFu);
    u32 m4;
    if (t4 == 0xFFFFFFFu) {
        u32 m2;
        u32 t6 = __atomic_add_fetch((u32*)(G_7101826E48), 0x1u, __ATOMIC_ACQ_REL);
        m2 = t6;
        u32 t9 = (u32)(m2 & 0xFFFFFFFu);
        m4 = t9;
    } else {
        m4 = t4;
    }
    self->mUnk0C = m4;
    self->mUnk20 = v0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x7F0;
    self->mUnk00 = G_71017B2AD8;
    self->mUnk28 = 0x3F800000;
    u32 v2 = (u32)At<u8>((void*)v1, 0x7);
    u32 t10 = (u32)(0x7F0u | (v2 << 11));
    self->mUnk00 = G_71017B2DE0;
    self->mUnk18 = t10;
    u64 v3 = At<u64>(a1, 0x0);
    u64 v4 = At<u64>(a1, 0x8);
    f32 v5 = At<f32>((void*)v3, 0x20);
    u32 v6 = (u32)At<u16>((void*)v3, 0x26);
    u32 t11 = (u32)(v6 - 0x1u);
    f32 t12 = (f32)(s32)t11;
    u32 v7 = (u32)At<u8>((void*)v4, 0x6);
    At<u32>(self, 0x2C) = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk3C = (u8)v7;
    self->mUnk30 = v5;
    self->mUnk34 = t12;
    u64 v8 = At<u64>(a1, 0x8);
    u32 v9 = (u32)At<u8>((void*)v8, 0x6);
    self->mUnk40 = v9;
    u64 v10 = At<u64>(a1, 0x10);
    self->mUnk48 = v10;
    At<u64>(self, 0x50) = 0x0;
    u64 v11 = At<u64>((void*)v10, 0x8);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x58);
    u64 r0 = ((u64 (*)(u64, f32, f32))v13)(v11, v5, t12);
    if (r0 != 0) {
        self->mUnk58 = 0x0;
        self->mUnk60 = r0;
        At<void*>(self, 0x50) = (u8*)self + 0x58;
    }
    u64 v14 = At<u64>(a1, 0x8);
    u32 v15 = (u32)At<u8>((void*)v14, 0x9);
    u64 m9;
    if (v15 != 0) {
        f32 v16 = At<f32>((void*)v14, 0x10);
        f32 v17 = self->mUnk30;
        f32 t13 = v16 * v17;
        self->mUnk30 = t13;
        u64 v18 = At<u64>(a1, 0x8);
        m9 = v18;
    } else {
        m9 = v14;
    }
    f32 v19 = At<f32>((void*)m9, 0xC);
    if (!(v19 == 0.0f)) {
        f32 v20 = At<f32>(self, 0x2C);
        f32 t14 = 0.0f - v19;
        f32 t15 = (t14 >= 0.0f) ? 0.0f : v19;
        f32 v21 = self->mUnk30;
        f32 v22 = self->mUnk34;
        f32 t16 = v22 / v21;
        f32 t17 = t15 - t16;
        f32 t18 = (t17 >= 0.0f) ? t16 : t15;
        f32 t19 = __builtin_elementwise_fma(t18, v21, v20);
        f32 t20 = t19 * 1024.0f;
        f32 t21 = t20 + 0.5f;
        f32 t22 = __builtin_floorf(t21);
        f32 t23 = t22 * 0.0009765625f;
        At<f32>(self, 0x2C) = t23;
        f32 m23;
        f32 m22;
        if (!(t23 < v22)) {
            u32 v23 = (u32)self->mUnk3C;
            f32 m10;
            f32 m17;
            f32 m16;
            if (v23 == 0) {
                m10 = v22;
                goto tail0;
            }
            {
                f32 t24 = t23 / v22;
                u32 v24 = self->mUnk38;
                f32 t25 = __builtin_floorf(t24);
                u32 t26 = (u32)(__builtin_floorf(t24) != __builtin_floorf(t24) ? 0 : __builtin_floorf(t24) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t24) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t24));
                f32 t27 = t24 - t25;
                u32 t28 = (u32)(v24 + t26);
                f32 t29 = v22 * t27;
                self->mUnk38 = t28;
                f32 t30 = t29 * 1024.0f;
                f32 t31 = t30 + 0.5f;
                f32 t32 = __builtin_floorf(t31);
                f32 t33 = t32 * 0.0009765625f;
                f32 v25 = At<f32>(G_71013BEEAC, 0);
                f32 t34 = __builtin_fabsf(t33 - v22);
                At<f32>(self, 0x2C) = t33;
                if (!(!(t34 < v25))) {
                    m10 = 0.0f;
                    goto tail0;
                }
                m17 = t33;
                m16 = t34;
                goto tail1;
            }
            tail0:;
            {
                At<f32>(self, 0x2C) = m10;
                m17 = m10;
                m16 = m10;
            }
            tail1:;
            m23 = m17;
            m22 = m16;
        } else {
            m23 = t23;
            m22 = v22;
        }
        u64 v26 = self->mUnk48;
        u32 v27 = self->mUnk38;
        u32 v28 = At<u32>((void*)v26, 0x4);
        At<u32>(loc8, 0x1C) = 0x0;
        At<u32>(loc8, 0x20) = v27;
        At<f32>(loc8, 0x18) = m23;
        At<u8>(loc8, 0x24) = 0x1;
        u64 t35 = (u64)(v26 + (u64)v28);
        At<u64>(loc8, 0x0) = v26;
        At<u64>(loc8, 0x8) = t35;
        u32 v29 = At<u32>((void*)v26, 0x0);
        if (!((s32)v29 < (s32)0x1u)) {
            f32 l0 = m22;
            f32 l1 = m23;
            u64 l2 = 0x0;
            u64 l3 = (u64)v29;
            for (;;) {
                u64 t36 = (u64)((u64)((u64)v26 + 0x18) + (l2 << 5));
                At<u64>(loc8, 0x10) = t36;
                u32 v30 = (u32)At<u16>((void*)t36, 0xA);
                u64 m35;
                f32 m30;
                f32 m31;
                if (((v30 >> 2) & 1) != 0) {
                    u64 v31 = At<u64>((void*)t36, 0x0);
                    u64 v32 = At<u64>(loc8, 0x8);
                    u32 v33 = At<u32>((void*)v31, 0xC);
                    u64 t37 = (u64)(v31 + (u64)v33);
                    f32 l4 = l0;
                    u64 l5 = t37;
                    for (;;) {
                        u32 v34 = (u32)At<u8>((void*)l5, 0x0);
                        u64 t38 = (u64)(G_71017B3A58) + ((u64)v34 << 3);
                        u64 v35 = At<u64>((void*)t38, 0x0);
                        u64 r1 = ((u64 (*)(void*, void*, u64, f32, f32, f32, f32, f32, f32))v35)((u8*)l5 + 0x1, (loc8 + 0x0), v32, l4, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5));
                        if (r1 != 0) {
                            f32 nl4 = 0.0f;
                            u64 nl5 = r1;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u32 v36 = At<u32>((void*)v26, 0x0);
                    m35 = (u64)v36;
                    m30 = 0.0f;
                    m31 = 0.0f;
                } else {
                    m35 = l3;
                    m30 = l0;
                    m31 = l1;
                }
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)(u64)(s32)(u32)m35) {
                    f32 nl0 = m30;
                    f32 nl1 = m31;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = m35;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v37 = At<u64>(self, 0x50);
    if (v37 != 0) {
        f32 v38 = At<f32>(self, 0x2C);
        u32 v39 = self->mUnk38;
        u32 v40 = At<u32>((void*)v37, 0x0);
        u64 v41 = At<u64>((void*)v37, 0x8);
        u64 m73;
        if ((s32)v40 < (s32)v39) {
            At<u32>((void*)v37, 0x4) = 0x0;
            m73 = v41;
        } else {
            u32 v42 = At<u32>((void*)v37, 0x4);
            u64 t39 = (u64)(v41 + (u64)v42);
            m73 = t39;
        }
        At<u32>((void*)v37, 0x0) = v39;
        u32 v43 = At<u32>((void*)m73, 0x0);
        u32 t40 = (u32)(v43 & 0xFFFFFFu);
        f32 t41 = (f32)(u32)t40;
        f32 m74;
        f32 l6 = t41;
        u64 l7 = m73;
        u64 l8 = (u64)v43;
        for (;;) {
            f32 t42 = l6 * 0.125f;
            if (!(t42 < v38)) {
                m74 = t42;
                break;
            } else {
                u32 t43 = (u32)((u32)l8 >> 22);
                u64 t44 = (u64)((u64)t43 & 0x3FCull);
                u64 t45 = (u64)(l7 + t44);
                u64 t46 = (u64)(t45 + 0x4ull);
                u32 t47 = (u32)((u32)t46 - (u32)v41);
                At<u32>((void*)v37, 0x4) = t47;
                u32 v44 = At<u32>((void*)t45, 0x4);
                u32 t48 = (u32)(v44 & 0xFFFFFFu);
                f32 t49 = (f32)(u32)t48;
                f32 nl6 = t49;
                u64 nl7 = t46;
                u64 nl8 = (u64)v44;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            }
        }
        u32 t50 = (u32)((u32)l8 >> 24);
        if (!(t50 == 0)) {
            if (!(!(m74 == v38))) {
                u64 v45 = At<u64>(a1, 0x8);
                u64 v46 = At<u64>((void*)v45, 0x18);
                if (!(v46 == 0)) {
                    u32 v47 = (u32)At<u16>((void*)v46, 0x14);
                    u64 t51 = (u64)(v46 + (u64)v47);
                    u64 v48 = self->mUnk20;
                    u32 v49 = (u32)(s16)At<u16>((void*)v48, 0x14);
                    u32 v50 = (u32)At<u16>((void*)v46, 0x16);
                    u64 t52 = (u64)(v46 + (u64)v50);
                    u32 v51 = At<u32>((void*)t52, 0x4);
                    u32 t53 = (u32)(v51 | 0x400u);
                    At<u32>((void*)t52, 0x4) = t53;
                    u64 v52 = At<u64>((void*)t51, 0x70);
                    u32 m75;
                    u64 m87;
                    u32 m88;
                    u32 m84;
                    if (v52 == 0) {
                        m75 = 0x4;
                        goto tail2;
                    }
                    {
                        u32 v53 = At<u32>((void*)v52, -0x8);
                        u32 v54 = At<u32>((void*)v52, -0x4);
                        u32 t54 = (u32)(v53 + 0x1u);
                        if ((s32)v53 >= (s32)v54) {
                            m75 = t54;
                            goto tail2;
                        }
                        m87 = v52;
                        m88 = v53;
                        m84 = t54;
                        goto tail3;
                    }
                    tail2:;
                    {
                        Fn_HeaderVec348B74_Reserve((u8*)t51 + 0x70, (u64)m75);
                        u64 v55 = At<u64>((void*)t51, 0x70);
                        u32 v56 = At<u32>((void*)v55, -0x8);
                        u32 t55 = (u32)(v56 + 0x1u);
                        m87 = v55;
                        m88 = v56;
                        m84 = t55;
                    }
                    tail3:;
                    u64 t56 = (u64)((u8*)m87) + ((u64)(s32)m88 << 2);
                    At<u32>((void*)t56, 0x0) = v49;
                    u64 v57 = At<u64>((void*)t51, 0x70);
                    At<u32>((void*)v57, -0x8) = m84;
                }
            }
        }
    }
}
