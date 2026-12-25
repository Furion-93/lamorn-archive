// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Pair2 {
    u64 x, y;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE848[] __asm__("g_71013BE848") __attribute__((aligned(8)));
extern u8 G_71013BEC44[] __asm__("g_71013BEC44") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71017BDFD8[] __asm__("g_71017BDFD8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
extern u8 G_71018CE5EC[] __asm__("g_71018CE5EC") __attribute__((aligned(4)));
extern u8 G_71018CE5F0[] __asm__("g_71018CE5F0") __attribute__((aligned(8)));
void Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_71005C6C0C(void*, u64) __asm__("Fn_71005C6C0C");
u64 Fn_71007D5474(u64, void*) __asm__("Fn_71007D5474");
u64 Fn_GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
void Fn_GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
Pair2 Fn_Init7D56C0(void*, void*, void*) __asm__("_Z10Init7D56C0P9Obj7D56C0PhS1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj7D4E98 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x54];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u8 mPadF0[0x30];
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u8 mPad12C[0x18];
    f32 mUnk144;  // 0x144
    u64 mUnk148;  // 0x148
    u32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
};

u64 Init7D4E98(Obj7D4E98* self, u8* a1);

// 0x71007D4E98
u64 Init7D4E98(Obj7D4E98* self, u8* a1) {
    alignas(8) u8 loc8[0x108];
    Fn_GuidRefOwner_ResolveHandles(self, a1);
    u64 v0 = self->mUnk10;
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    u32 v1 = At<u32>(G_71018CE5F0, 0);
    At<u64>(loc8, 0x90) = 0x0;
    At<u32>(loc8, 0x98) = 0x451740EB;
    At<u64>(loc8, 0xA0) = 0x0;
    u64 v2 = At<u64>((void*)v0, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0x50);
    At<u8>(loc8, 0x30) = 0x0;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x88) = v1;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v0 + 0x40;
    u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x0) = v2;
    At<u64>(loc8, 0x8) = t0;
    if (!((u32)v3 == 0)) {
        Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t0, (loc8 + 0x18));
        u64 v4 = At<u64>(loc8, 0x0);
        u64 v5 = At<u64>(loc8, 0x8);
        if (!(v4 == v5)) {
            u32 v6 = At<u32>(loc8, 0x60);
            if (!((u32)(v6 + 0x1u) == 0)) {
                u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
                u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
                u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                u64 v7 = At<u64>((void*)t3, 0x0);
                if (!(v7 == 0)) {
                    u32 v8 = At<u32>((void*)v7, 0x18);
                    if (!(v8 != v6)) {
                        u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                        u32 t4 = (u32)(v9 & 0x6u);
                        if (!(t4 != 0x2u)) {
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x10);
                            u32 r2 = ((u32 (*)(u64))v11)(v7);
                            if (!(r2 != 0x451740EBu)) {
                                u32 v12 = At<u32>((void*)v7, 0x18);
                                self->mUnk84 = v12;
                            }
                        }
                    }
                }
            }
        }
    }
    At<void*>(loc8, 0x10) = (loc8 + 0x68);
    u64 v13 = self->mUnk10;
    At<u64>(loc8, 0x90) = 0x0;
    At<void*>(loc8, 0x78) = self;
    At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
    u64 v14 = At<u64>((void*)v13, 0x58);
    u64 v15 = (u64)(s32)At<u32>((void*)v13, 0x50);
    At<u64>(loc8, 0xA0) = 0x0;
    At<u8>(loc8, 0x30) = 0x0;
    At<u32>(loc8, 0x98) = 0x83CC17AA;
    At<u32>(loc8, 0x38) = 0xFFFFFFFF;
    At<u32>(loc8, 0x60) = 0xFFFFFFFF;
    At<u64>(loc8, 0x40) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<void*>(loc8, 0x68) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x70) = (u8*)v13 + 0x40;
    u32 v16 = At<u32>(G_71018CE5EC, 0);
    At<u32>(loc8, 0x88) = v16;
    u64 t5 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x30u);
    At<u64>(loc8, 0x50) = 0x0;
    At<u64>(loc8, 0x58) = 0x0;
    At<u64>(loc8, 0x0) = v14;
    At<u64>(loc8, 0x8) = t5;
    if (!((u32)v15 == 0)) {
        Fn_7100085A70((loc8 + 0x68), (loc8 + 0x0), t5, (loc8 + 0x18));
        u64 v17 = At<u64>(loc8, 0x0);
        u64 v18 = At<u64>(loc8, 0x8);
        if (!(v17 == v18)) {
            u32 v19 = At<u32>(loc8, 0x60);
            if (!((u32)(v19 + 0x1u) == 0)) {
                u64 t6 = (u64)((u64)v19 & 0x1FFFFull);
                u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
                u64 t8 = (u64)((u8*)t7) + 0x570160ull;
                u64 v20 = At<u64>((void*)t8, 0x0);
                if (!(v20 == 0)) {
                    u32 v21 = At<u32>((void*)v20, 0x18);
                    if (!(v21 != v19)) {
                        u32 v22 = (u32)At<u8>((void*)v20, 0x1C);
                        u32 t9 = (u32)(v22 & 0x6u);
                        if (!(t9 != 0x2u)) {
                            u64 v23 = At<u64>((void*)v20, 0x0);
                            u64 v24 = At<u64>((void*)v23, 0x10);
                            u32 r4 = ((u32 (*)(u64))v24)(v20);
                            if (!(r4 != 0x83CC17AAu)) {
                                u32 v25 = self->mUnk80;
                                if (!((u32)(v25 + 0x1u) != 0)) {
                                    u32 v26 = At<u32>((void*)v20, 0x18);
                                    self->mUnk80 = v26;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    u64 v27 = self->mUnk20;
    u64 v28 = At<u64>((void*)v27, 0x38);
    Fn_memcpy((u8*)self + 0xF0, v28, 0x30);
    u64 v29 = At<u64>((void*)v27, 0x38);
    u64 v30 = self->mUnk30;
    u64 v31 = At<u64>((void*)v29, 0x30);
    u32 v32 = At<u32>((void*)v29, 0x38);
    self->mUnk128 = v32;
    self->mUnk120 = v31;
    u64 v33 = At<u64>((void*)v30, 0x8);
    u64 m109;
    u64 m108;
    if (v33 == 0) {
        m109 = (u64)((u64)v30 + 0x8);
        m108 = v33;
    } else {
        u64 v34 = At<u64>((void*)v33, 0x0);
        u64 v35 = At<u64>((void*)v34, 0x28);
        new ((loc8 + 0x0)) Result(((Result (*)(u64, void*))v35)(v33, (u8*)v30 + 0x8));
        u32 v36 = (u32)At<u8>(loc8, 0x0);
        u64 m86;
        u64 m85;
        if (v36 == 0) {
            u64 m74;  // cold
            for (;;) {  // cold
                u64 v37 = (u64)Got_7101822E08;  // cold
                u32 t10 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);  // cold
                u32 t11 = (u32)(t10 + 0x1u);  // cold
                u32 t12 = t10;  // cold
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                if (t13 != 0) {  // cold
                    continue;
                } else {
                    m74 = v37;  // warm 1
                    break;
                }
            }
            m86 = 0x0;  // warm 2
            m85 = m74;  // warm 2
        } else {
            u64 v38 = At<u64>(loc8, 0x8);
            At<u8>(loc8, 0x0) = 0x0;
            u64 m82;
            u64 m81;
            if (v38 == 0) {
                u64 m78;  // warm 3
                for (;;) {  // warm 3
                    u64 v39 = (u64)Got_7101822E08;  // warm 3
                    u32 t14 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);  // warm 3
                    u32 t15 = (u32)(t14 + 0x1u);  // warm 3
                    u32 t16 = t14;  // warm 3
                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 3
                    if (t17 != 0) {  // warm 3
                        continue;
                    } else {
                        m78 = v39;  // warm 4
                        break;
                    }
                }
                m82 = 0x0;  // warm 5
                m81 = m78;  // warm 5
            } else {
                u64 r7 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                At<u32>((void*)r7, 0x8) = 0x1;
                At<void*>((void*)r7, 0x0) = G_71017BDFD8;
                At<u64>((void*)r7, 0x10) = v38;
                m82 = v38;
                m81 = r7;
            }
            m86 = m82;
            m85 = m81;
        }
        u64 v40 = self->mUnkE0;
        u64 m93;
        if (v40 == m86) {
            m93 = m85;
        } else {
            u64 v41 = self->mUnkE8;
            u32 m90;
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m90 = t19;
            if ((s32)m90 <= (s32)0x0u) {
                u64 v42 = self->mUnkE8;  // warm 6
                u64 v43 = At<u64>((void*)v42, 0x0);  // warm 6
                u64 v44 = At<u64>((void*)v43, 0x8);  // warm 6
                ((void (*)(u64))v44)(v42);  // warm 6
            }
            self->mUnkE0 = m86;
            self->mUnkE8 = m85;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m93 = (u64)(u64)G_7101825338;
        }
        u32 m97;
        u32 t27 = __atomic_sub_fetch((u32*)((u8*)m93 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m97 = t27;
        if ((s32)m97 <= (s32)0x0u) {
            u64 v45 = At<u64>((void*)m93, 0x0);  // warm 7
            u64 v46 = At<u64>((void*)v45, 0x8);  // warm 7
            ((void (*)(u64))v46)(m93);  // warm 7
        }
        u32 v47 = (u32)At<u8>(loc8, 0x0);
        if (v47 != 0) {
            u64 v48 = At<u64>(loc8, 0x8);  // warm 8
            if (!(v48 == 0)) {  // warm 8
                u64 v49 = At<u64>((void*)v48, 0x0);  // warm 8
                u64 v50 = At<u64>((void*)v49, 0x8);  // warm 8
                ((void (*)(u64))v50)(v48);  // warm 8
            }
        }
        Pair2 p11 = Fn_Init7D56C0((loc8 + 0x0), (u8*)self + 0xE0, (u8*)self + 0xF0);
        u64 r11 = p11.x;
        u64 y11 = p11.y;
        u32 v51 = (u32)At<u8>(loc8, 0x18);
        f32 v52 = At<f32>(loc8, 0x0);
        f32 v53 = At<f32>(loc8, 0x4);
        f32 v54 = At<f32>(G_71013BEC44, 0);
        f32 t30 = (v51 == 0x0u) ? v54 : v52;
        f32 t31 = (v51 == 0x0u) ? v54 : v53;
        f32 v55 = At<f32>(loc8, 0x8);
        f32 v56 = At<f32>(loc8, 0xC);
        f32 t32 = (v51 == 0x0u) ? v54 : v55;
        f32 v57 = At<f32>(G_71013BE848, 0);
        f32 t33 = (v51 == 0x0u) ? v57 : v56;
        f32 v58 = At<f32>(loc8, 0x10);
        f32 v59 = At<f32>(loc8, 0x14);
        f32 t34 = (v51 == 0x0u) ? v57 : v59;
        f32 t35 = (v51 == 0x0u) ? v57 : v58;
        f32 t36 = t30 + t33;
        f32 t37 = t33 - t30;
        f32 t38 = t32 + t34;
        f32 t39 = t34 - t32;
        f32 t40 = t31 + t35;
        f32 t41 = t35 - t31;
        f32 t42 = t36 * 0.5f;
        f32 t43 = t38 * 0.5f;
        f32 t44 = t41 * t41;
        f32 t45 = __builtin_elementwise_fma(t37, t37, t44);
        f32 t46 = t40 * 0.5f;
        f32 t47 = __builtin_elementwise_fma(t39, t39, t45);
        f32 t48 = t47 * 0.25f;
        f32 m99;
        if (!(t48 > 0.0f)) {
            m99 = 0.0f;  // warm 9
        } else {
            v4f t49 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v60 = At<f64>(G_71013BF2E0, 0);
            v4f t50 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t48, vdupq_n_f32(0), 0), 0), t49, 0);
            v4f t51 = vcombine_f32(vget_low_f32(vmaxq_f32(t50, vreinterpretq_f32_f64(vsetq_lane_f64(v60, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t52 = vcombine_f32(vrsqrte_f32(vget_low_f32(t51)), vdup_n_f32(0));
            v4f t53 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t52)), vdup_n_f32(0));
            v4f t54 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t53)), vdup_n_f32(0));
            v4f t55 = vcombine_f32(vmul_f32(vget_low_f32(t52), vget_low_f32(t54)), vdup_n_f32(0));
            v4f t56 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t55)), vdup_n_f32(0));
            v4f t57 = vcombine_f32(vrsqrts_f32(vget_low_f32(t51), vget_low_f32(t56)), vdup_n_f32(0));
            v4f t58 = vcombine_f32(vmul_f32(vget_low_f32(t55), vget_low_f32(t57)), vdup_n_f32(0));
            f32 t59 = t48 * vgetq_lane_f32(t58, 0);
            m99 = t59;
        }
        u64 v61 = self->mUnk30;
        At<f32>(self, 0x138) = t42;
        At<f32>(self, 0x13C) = t46;
        At<f32>(self, 0x140) = t43;
        self->mUnk144 = m99;
        f32 v62 = At<f32>((void*)v61, 0x20);
        f32 v63 = At<f32>((void*)v61, 0x18);
        f32 v64 = At<f32>((void*)v61, 0x1C);
        u32 v65 = At<u32>(self, 0x140);
        self->mUnk150 = v65;
        u64 v66 = At<u64>(self, 0x138);
        f32 t60 = v64 - v62;
        self->mUnk148 = v66;
        f32 t61 = (t60 >= 0.0f) ? v64 : v62;
        f32 t62 = v63 - t61;
        f32 t63 = (t62 >= 0.0f) ? v63 : t61;
        f32 t64 = m99 + t63;
        self->mUnk154 = t64;
        m109 = y11;
        m108 = r11;
    }
    u32 v67 = (u32)self->mUnk1C;
    u32 t65 = (u32)(v67 & 0xF8u);
    u32 m119;
    u64 m118;
    u64 m117;
    if (t65 != 0xD8u) {
        m119 = v67;
        m118 = m109;
        m117 = m108;
    } else {
        u64 v68 = self->mUnk20;
        u64 v69 = At<u64>((void*)v68, 0x90);
        u64 v70 = At<u64>((void*)v69, 0x88);
        u64 v71 = At<u64>((void*)v70, 0x38);
        u64 v72 = At<u64>((void*)v71, 0x1D0);
        u64 v73 = At<u64>((void*)v72, 0x0);
        u64 v74 = At<u64>((void*)v73, 0x30);
        Pair2 p12 = ((Pair2 (*)(u64, void*, void*, u32, f32, f32, f32, f32, f32, f32, f32, f32))v74)(v72, (u8*)a1 + 0x38, self, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        u64 r12 = p12.x;
        u64 y12 = p12.y;
        u32 v75 = (u32)self->mUnk1C;
        m119 = v75;
        m118 = y12;
        m117 = r12;
    }
    u32 t66 = (u32)(m119 & 0xF8u);
    u64 m164;
    if (t66 != 0xD8u) {
        m164 = m117;
    } else {
        u32 v76 = self->mUnk80;
        u64 m159;
        if ((u32)(v76 + 0x1u) == 0) {
            m159 = m117;
        } else {
            u64 t67 = (u64)((u64)v76 & 0x1FFFFull);
            u64 t68 = (u64)((u64)(u64)a1 + (t67 << 4));
            u64 t69 = (u64)((u8*)t68) + 0x570160ull;
            u64 v77 = At<u64>((void*)t69, 0x0);
            u64 m155;
            if (v77 == 0) {
                m155 = m117;
            } else {
                u32 v78 = At<u32>((void*)v77, 0x18);
                u64 m151;
                if (v78 != v76) {
                    m151 = m117;
                } else {
                    u32 v79 = (u32)At<u8>((void*)v77, 0x1C);
                    u32 t70 = (u32)(v79 & 0x6u);
                    u64 m147;
                    if (t70 != 0x2u) {
                        m147 = m117;
                    } else {
                        u64 v80 = At<u64>((void*)v77, 0x0);
                        u64 v81 = At<u64>((void*)v80, 0x10);
                        u64 r13 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v81)(v77, m118, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u64 m143;
                        if ((u32)r13 != 0x83CC17AAu) {
                            m143 = r13;
                        } else {
                            u64 v82 = At<u64>(G_7101874DF8, 0);
                            u64 v83 = At<u64>((void*)v77, 0x30);
                            u64 v84 = At<u64>((void*)v82, 0x40);
                            u64 v85 = (u64)(s32)At<u32>((void*)v82, 0x38);
                            u64 t71 = (u64)(v84 + (v85 << 4));
                            u64 r14 = Fn_GuidFind(v84, t71, (u8*)v83 + 0x8);
                            u64 v86 = At<u64>((void*)v82, 0x40);
                            u64 v87 = (u64)(s32)At<u32>((void*)v82, 0x38);
                            u64 t72 = (u64)(v86 + (v87 << 4));
                            u64 m140;
                            if (t72 == r14) {
                                m140 = r14;
                            } else {
                                u64 v88 = At<u64>((void*)v82, 0x50);
                                u64 m137;
                                if (v88 == 0) {
                                    m137 = r14;
                                } else {
                                    u64 t73 = (u64)(r14 - v86);
                                    u64 t74 = (u64)(v88 + (t73 << 4));
                                    u32 v89 = (u32)At<u8>((void*)t74, 0x7E);
                                    u64 m134;
                                    if (v89 == 0) {
                                        m134 = r14;
                                    } else {
                                        u64 v90 = self->mUnk20;
                                        u64 v91 = At<u64>((void*)v90, 0x90);
                                        u64 r15 = Fn_71005C6C0C(a1, v91);
                                        u64 m131;
                                        if (r15 == 0) {
                                            m131 = r15;
                                        } else {
                                            u32 v92 = self->mUnk88;
                                            u32 v93 = At<u32>((void*)r15, 0x18);
                                            u64 m124;
                                            if (v92 == v93) {
                                                m124 = r15;
                                            } else {
                                                u64 r16 = Fn_71007D5474(r15, self);
                                                u32 v94 = At<u32>((void*)r15, 0x18);
                                                self->mUnk88 = v94;
                                                m124 = r16;
                                            }
                                            m131 = m124;
                                        }
                                        m134 = m131;
                                    }
                                    m137 = m134;
                                }
                                m140 = m137;
                            }
                            m143 = m140;
                        }
                        m147 = m143;
                    }
                    m151 = m147;
                }
                m155 = m151;
            }
            m159 = m155;
        }
        m164 = m159;
    }
    return m164;
}
