// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017B28A8[] __asm__("g_71017B28A8");
extern u8 G_71017B2AD8[] __asm__("g_71017B2AD8");
extern u8 G_71017B4B38[] __asm__("g_71017B4B38");
extern u8 G_7101826E48[] __asm__("g_7101826E48") __attribute__((aligned(8)));
void Fn_7100416EA4(void*, f32) __asm__("Fn_7100416EA4");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_HeaderVec348B74_Reserve(void*, u64) __asm__("_ZN15HeaderVec348B747ReserveEi");
void Fn_Init416CA4(u64) __asm__("_Z10Init416CA4P9Obj416CA4mmmmmmmffffffff");

struct Obj41679C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    f32 mUnk40;  // 0x40
};

u64 Fn_710041679C(Obj41679C* self) __asm__("Fn_710041679C");

// 0x710041679C
u64 Fn_710041679C(Obj41679C* self) {
    u64 v0 = self->mUnk08;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x28);
    u64 v3 = At<u64>((void*)v1, 0x8);
    u32 t0 = (u32)((u32)v2 << 3);
    u32 v4 = (u32)(s8)At<u8>((void*)v3, 0x1);
    u64 m6;
    if (((v4 >> 31) & 1) != 0) {
        m6 = 0x0;
    } else {
        u64 v5 = self->mUnk10;
        u64 t1 = (u64)&((f32*)(v0 + 0x48))[(u64)(u32)v4];
        u32 v6 = At<u32>((void*)t1, 0x0);
        u64 v7 = At<u64>((void*)v5, 0x48);
        u64 t2 = (u64)&((u64*)(v7))[(u64)v6];
        u64 v8 = At<u64>((void*)t2, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x58);
        u64 r0 = ((u64 (*)(u64))v10)(v8);
        m6 = r0;
    }
    u32 t3 = (u32)((m6 == 0x0ull) ? 0xB0u : 0xC0u);
    u32 t4 = (u32)(t3 + t0);
    u64 t5 = (u64)(s32)t4;
    u64 r1 = Fn_AllocGameMemory(t5, 0x1, 0xA, 0x0);
    self->mUnk20 = r1;
    At<void*>(self, 0x28) = (u8*)r1 + 0xB0;
    if (!(m6 == 0)) {
        u64 t6 = (u64)((u64)((u64)r1 + 0xB0) + (v2 << 3));
        self->mUnk38 = t6;
        At<u64>((void*)t6, 0x0) = 0x0;
        At<u64>((void*)t6, 0x8) = m6;
    }
    if (!((s32)(u32)v2 < (s32)0x1u)) {
        u64 t7 = (u64)(v2 & 0xFFFFFFFFull);
        u64 l0 = 0x0;
        for (;;) {
            u64 v11 = self->mUnk10;
            u32 t8 = (u32)(((u64)v4 != l0) ? 1 : 0);
            u64 t9 = (u64)&((f32*)(v0 + 0x48))[l0];
            u32 v12 = At<u32>((void*)t9, 0x0);
            u64 v13 = self->mUnk00;
            u64 v14 = At<u64>((void*)v11, 0x48);
            u64 t10 = (u64)&((u64*)(v14))[(u64)v12];
            u64 v15 = At<u64>((void*)t10, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x80);
            u64 r2 = ((u64 (*)(u64, u64, u64))v17)(v15, v13, (u64)t8);
            u64 v18 = At<u64>(self, 0x28);
            u64 t11 = (u64)&((u64*)(v18))[l0];
            At<u64>((void*)t11, 0x0) = r2;
            if (t7 != (u64)((u64)l0 + 0x1)) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v19 = (u32)At<u8>((void*)v3, 0x2);
    if (((v19 >> 0) & 1) == 0) {
        u32 v20 = (u32)At<u8>((void*)v3, 0x3);
        u64 t12 = (u64)(v3 + (u64)v20);
        self->mUnk30 = t12;
    }
    if (!(((v4 >> 31) & 1) != 0)) {
        u64 v21 = At<u64>(self, 0x28);
        u64 t13 = (u64)&((u64*)(v21))[(u64)(u32)v4];
        u64 v22 = At<u64>((void*)t13, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x8);
        f32 v24 = At<f32>((void*)v23, 0x20);
        self->mUnk40 = v24;
        u32 v25 = (u32)At<u8>((void*)v3, 0x2);
        if (((v25 >> 0) & 1) == 0) {
            u64 v26 = At<u64>((void*)v22, 0x8);
            u32 v27 = (u32)At<u16>((void*)v26, 0x26);
            u32 t14 = (u32)(v27 - 0x1u);
            f32 t15 = (f32)(s32)t14;
            self->mUnk40 = t15;
        }
    }
    u64 v28 = self->mUnk18;
    u64 v29 = self->mUnk20;
    u64 v30 = self->mUnk08;
    At<void*>((void*)v29, 0x0) = G_71017B28A8;
    At<u32>((void*)v29, 0x8) = 0x0;
    u32 m24;
    for (;;) {
        u32 t16 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
        u32 t17 = (u32)(t16 + 0x1u);
        u32 t18 = t16;
        u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t19 != 0) {
            continue;
        } else {
            m24 = t17;
            break;
        }
    }
    u32 t20 = (u32)(m24 & 0xFFFFFFFu);
    u32 m28;
    if (t20 == 0xFFFFFFFu) {
        u32 m26;
        for (;;) {
            u32 t21 = __atomic_load_n((u32*)(G_7101826E48), __ATOMIC_ACQUIRE);
            u32 t22 = (u32)(t21 + 0x1u);
            u32 t23 = t21;
            u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101826E48), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t24 != 0) {
                continue;
            } else {
                m26 = t22;
                break;
            }
        }
        u32 t25 = (u32)(m26 & 0xFFFFFFFu);
        m28 = t25;
    } else {
        m28 = t20;
    }
    u32 t26 = (u32)(m28 | 0x20000000u);
    At<u32>((void*)v29, 0xC) = t26;
    At<u64>((void*)v29, 0x20) = v30;
    At<u64>((void*)v29, 0x10) = 0x0;
    At<u32>((void*)v29, 0x18) = 0x7F0;
    At<void*>((void*)v29, 0x0) = G_71017B2AD8;
    At<u32>((void*)v29, 0x28) = 0x3F800000;
    u32 v31 = (u32)At<u8>((void*)v28, 0x7);
    u32 t27 = (u32)(0x7F0u | (v31 << 11));
    At<u32>((void*)v29, 0x18) = t27;
    At<void*>((void*)v29, 0x0) = G_71017B4B38;
    u64 v32 = self->mUnk08;
    u64 v33 = At<u64>((void*)v32, 0x20);
    At<u64>((void*)v29, 0x30) = v33;
    u64 v34 = self->mUnk08;
    u64 v35 = At<u64>((void*)v34, 0x20);
    u64 v36 = At<u64>((void*)v35, 0x8);
    u32 v37 = (u32)At<u8>((void*)v36, 0x2);
    At<u64>((void*)v29, 0x50) = 0x0;
    At<u64>((void*)v29, 0x58) = 0x0;
    At<u64>((void*)v29, 0x38) = 0x0;
    At<u64>((void*)v29, 0x40) = 0x0;
    At<u64>((void*)v29, 0x48) = 0x0;
    u32 t28 = (u32)((v37 >> 1) & 0x1);
    At<u64>((void*)v29, 0x68) = 0x0;
    At<u64>((void*)v29, 0x70) = 0x0;
    At<u32>((void*)v29, 0x60) = 0x0;
    At<u32>((void*)v29, 0x64) = t28;
    At<u64>((void*)v29, 0x78) = 0x0;
    At<u64>((void*)v29, 0x80) = 0x0;
    At<u64>((void*)v29, 0x85) = 0x0;
    u64 v38 = self->mUnk18;
    u32 v39 = (u32)At<u8>((void*)v38, 0x6);
    At<u32>((void*)v29, 0x90) = v39;
    f32 v40 = self->mUnk40;
    At<f32>((void*)v29, 0x94) = v40;
    u64 v41 = self->mUnk30;
    At<u64>((void*)v29, 0x98) = v41;
    u64 v42 = At<u64>(self, 0x28);
    At<u64>((void*)v29, 0xA0) = v42;
    u64 v43 = self->mUnk38;
    At<u64>((void*)v29, 0xA8) = v43;
    u64 v44 = self->mUnk08;
    u32 v45 = At<u32>((void*)v44, 0x2C);
    At<u16>((void*)v29, 0x68) = (u16)v45;
    u32 v46 = At<u32>((void*)v44, 0x28);
    At<u16>((void*)v29, 0x6A) = (u16)v46;
    u32 t29 = (u32)(v45 << 16);
    if (!((s32)t29 < (s32)0x1u)) {
        u32 t30 = (u32)(v45 & 0xFFFFu);
        u32 t31 = (u32)(((s32)t30 > (s32)0x1u) ? t30 : 0x0u + 1);
        u64 l1 = (u64)t31;
        u64 l2 = (u64)((u64)v29 + 0x6C);
        u64 l3 = (u64)((u64)v44 + 0x30);
        for (;;) {
            u32 v47 = At<u32>((void*)l3, 0x0);
            u64 t32 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v47;
            if (l1 != 0x1ull) {
                u64 nl1 = t32;
                u64 nl2 = (u64)((u64)l2 + 0x4);
                u64 nl3 = (u64)((u64)l3 + 0x4);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v48 = self->mUnk20;
    u64 v49 = At<u64>((void*)v48, 0x30);
    u64 v50 = At<u64>((void*)v49, 0x8);
    u32 v51 = (u32)At<u8>((void*)v50, 0x2);
    f32 m36;
    if (((v51 >> 0) & 1) == 0) {
        m36 = 1.0f;
    } else {
        u32 v52 = (u32)At<u8>((void*)v50, 0x3);
        u64 t33 = (u64)((u8*)v50) + (u64)v52;
        f32 v53 = At<f32>((void*)t33, 0x0);
        m36 = v53;
    }
    u64 v54 = self->mUnk18;
    u32 v55 = (u32)At<u8>((void*)v54, 0x6);
    At<u64>((void*)v48, 0x7C) = 0x3F80000000000000;
    At<f32>((void*)v48, 0x84) = m36;
    At<u32>((void*)v48, 0x88) = 0x0;
    At<u8>((void*)v48, 0x8C) = (u8)v55;
    u64 v56 = self->mUnk18;
    u32 v57 = (u32)At<u8>((void*)v56, 0x9);
    f32 m38;
    if (v57 != 0) {
        f32 v58 = At<f32>((void*)v56, 0x10);
        At<f32>((void*)v48, 0x80) = v58;
        m38 = v58;
    } else {
        m38 = m36;
    }
    u64 v59 = At<u64>((void*)v48, 0x0);
    u64 v60 = self->mUnk00;
    u64 v61 = At<u64>((void*)v59, 0x50);
    ((void (*)(u64, u64, f32))v61)(v48, v60, m38);
    u64 v62 = self->mUnk18;
    f32 v63 = At<f32>((void*)v62, 0xC);
    if (!(v63 == 0.0f)) {
        f32 v64 = At<f32>((void*)v48, 0x80);
        f32 v65 = At<f32>((void*)v48, 0x84);
        u64 v66 = At<u64>((void*)v48, 0x98);
        f32 t34 = 0.0f - v63;
        f32 t35 = v65 / v64;
        f32 t36 = (t34 >= 0.0f) ? 0.0f : v63;
        f32 t37 = t36 - t35;
        f32 t38 = (t37 >= 0.0f) ? t35 : t36;
        if (v66 != 0) {
            Fn_7100416EA4((u8*)v48 + 0x7C, t38);
        } else {
            f32 v67 = At<f32>((void*)v48, 0x7C);
            f32 t39 = __builtin_elementwise_fma(t38, v64, v67);
            f32 t40 = t39 * 1024.0f;
            f32 t41 = t40 + 0.5f;
            f32 t42 = __builtin_floorf(t41);
            f32 t43 = t42 * 0.0009765625f;
            At<f32>((void*)v48, 0x7C) = t43;
            if (!(t43 < v65)) {
                u32 v68 = (u32)At<u8>((void*)v48, 0x8C);
                if (v68 == 0) {
                    At<f32>((void*)v48, 0x7C) = v65;
                } else {
                    f32 t44 = t43 / v65;
                    u32 v69 = At<u32>((void*)v48, 0x88);
                    f32 t45 = __builtin_floorf(t44);
                    u32 t46 = (u32)(__builtin_floorf(t44) != __builtin_floorf(t44) ? 0 : __builtin_floorf(t44) <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : __builtin_floorf(t44) >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)__builtin_floorf(t44));
                    f32 t47 = t44 - t45;
                    u32 t48 = (u32)(v69 + t46);
                    f32 t49 = v65 * t47;
                    At<u32>((void*)v48, 0x88) = t48;
                    f32 t50 = t49 * 1024.0f;
                    f32 t51 = t50 + 0.5f;
                    f32 t52 = __builtin_floorf(t51);
                    f32 t53 = t52 * 0.0009765625f;
                    At<f32>((void*)v48, 0x7C) = t53;
                    f32 t54 = __builtin_fabsf(t53 - v65);
                    f32 v70 = G_71013BEEAC;
                    if (!(!(t54 < v70))) {
                        At<u32>((void*)v48, 0x7C) = 0x0;
                    }
                }
            }
        }
        Fn_Init416CA4(v48);
    }
    u64 v71 = At<u64>((void*)v48, 0xA8);
    if (v71 != 0) {
        f32 v72 = At<f32>((void*)v48, 0x7C);
        u32 v73 = At<u32>((void*)v48, 0x88);
        u32 v74 = At<u32>((void*)v71, 0x0);
        u64 v75 = At<u64>((void*)v71, 0x8);
        u64 m62;
        if ((s32)v74 < (s32)v73) {
            At<u32>((void*)v71, 0x4) = 0x0;
            m62 = v75;
        } else {
            u32 v76 = At<u32>((void*)v71, 0x4);
            u64 t55 = (u64)(v75 + (u64)v76);
            m62 = t55;
        }
        At<u32>((void*)v71, 0x0) = v73;
        u32 v77 = At<u32>((void*)m62, 0x0);
        u32 t56 = (u32)(v77 & 0xFFFFFFu);
        f32 t57 = (f32)(u32)t56;
        f32 m63;
        f32 l4 = t57;
        u64 l5 = m62;
        u64 l6 = (u64)v77;
        for (;;) {
            f32 t58 = l4 * 0.125f;
            if (!(t58 < v72)) {
                m63 = t58;
                break;
            } else {
                u32 t59 = (u32)((u32)l6 >> 22);
                u64 t60 = (u64)((u64)t59 & 0x3FCull);
                u64 t61 = (u64)(l5 + t60);
                u64 t62 = (u64)(t61 + 0x4ull);
                u32 t63 = (u32)((u32)t62 - (u32)v75);
                At<u32>((void*)v71, 0x4) = t63;
                u32 v78 = At<u32>((void*)t61, 0x4);
                u32 t64 = (u32)(v78 & 0xFFFFFFu);
                f32 t65 = (f32)(u32)t64;
                f32 nl4 = t65;
                u64 nl5 = t62;
                u64 nl6 = (u64)v78;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            }
        }
        u32 t66 = (u32)((u32)l6 >> 24);
        if (!(t66 == 0)) {
            if (!(!(m63 == v72))) {
                u64 v79 = self->mUnk18;
                u64 v80 = At<u64>((void*)v79, 0x18);
                if (!(v80 == 0)) {
                    u32 v81 = (u32)At<u16>((void*)v80, 0x14);
                    u64 t67 = (u64)(v80 + (u64)v81);
                    u64 v82 = At<u64>((void*)v48, 0x20);
                    u32 v83 = (u32)(s16)At<u16>((void*)v82, 0x14);
                    u32 v84 = (u32)At<u16>((void*)v80, 0x16);
                    u64 t68 = (u64)(v80 + (u64)v84);
                    u32 v85 = At<u32>((void*)t68, 0x4);
                    u32 t69 = (u32)(v85 | 0x400u);
                    At<u32>((void*)t68, 0x4) = t69;
                    u64 v86 = At<u64>((void*)t67, 0x70);
                    u64 m78;
                    u32 m79;
                    u32 m77;
                    if (v86 == 0) {
                        Fn_HeaderVec348B74_Reserve((u8*)t67 + 0x70, 0x4);
                        u64 v87 = At<u64>((void*)t67, 0x70);
                        u32 v88 = At<u32>((void*)v87, -0x8);
                        u32 t70 = (u32)(v88 + 0x1u);
                        m78 = v87;
                        m79 = v88;
                        m77 = t70;
                    } else {
                        u32 v89 = At<u32>((void*)v86, -0x8);
                        u32 v90 = At<u32>((void*)v86, -0x4);
                        u32 t71 = (u32)(v89 + 0x1u);
                        u64 m70;
                        u32 m71;
                        u32 m69;
                        if ((s32)v89 >= (s32)v90) {
                            Fn_HeaderVec348B74_Reserve((u8*)t67 + 0x70, (u64)t71);
                            u64 v91 = At<u64>((void*)t67, 0x70);
                            u32 v92 = At<u32>((void*)v91, -0x8);
                            u32 t72 = (u32)(v92 + 0x1u);
                            m70 = v91;
                            m71 = v92;
                            m69 = t72;
                        } else {
                            m70 = v86;
                            m71 = v89;
                            m69 = t71;
                        }
                        m78 = m70;
                        m79 = m71;
                        m77 = m69;
                    }
                    u64 t73 = (u64)&((f32*)(m78))[(u64)(s32)m79];
                    At<u32>((void*)t73, 0x0) = v83;
                    u64 v93 = At<u64>((void*)t67, 0x70);
                    At<u32>((void*)v93, -0x8) = m77;
                }
            }
        }
    }
    u64 v94 = self->mUnk20;
    return v94;
}
