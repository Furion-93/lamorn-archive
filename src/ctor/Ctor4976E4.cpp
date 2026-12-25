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

extern u8 G_71003ECC40[] __asm__("g_71003ECC40");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
extern u8 G_71013CE3EC[] __asm__("g_71013CE3EC");
extern u8 G_71017C2518[] __asm__("g_71017C2518");
extern u8 G_71017D9778[] __asm__("g_71017D9778");
extern u64 G_7101822E08 __asm__("g_7101822E08");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_7100497DE4(void*, void*, u64) __asm__("Fn_7100497DE4");
void Fn_7100498554(void*, void*, u64) __asm__("Fn_7100498554");
void Fn_7100498AFC(void*, u64) __asm__("Fn_7100498AFC");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
void Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_Init497FB4(u64, void*, void*) __asm__("_Z10Init497FB4P9Obj497FB4PhS1_");
void Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj4976E4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5B8];
    u32 mUnk5F0;  // 0x5F0
    u8 mPad5F4[0x4];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x268];
    u64 mUnk868;  // 0x868
    u64 mUnk870;  // 0x870
    u8 mPad878[0xF4];
    f32 mUnk96C;  // 0x96C
    u8 mPad970[0x24];
    u8 mUnk994;  // 0x994
    u8 mPad995[0xF];
    f32 mUnk9A4;  // 0x9A4
    f32 mUnk9A8;  // 0x9A8
    f32 mUnk9AC;  // 0x9AC
    f32 mUnk9B0;  // 0x9B0
    u8 mUnk9B4;  // 0x9B4
    u8 mPad9B5[0x3];
    f32 mUnk9B8;  // 0x9B8
    u8 mPad9BC[0x8];
    u16 mUnk9C4;  // 0x9C4
    u8 mPad9C6[0x26];
    f32 mUnk9EC;  // 0x9EC
    f32 mUnk9F0;  // 0x9F0
    f32 mUnk9F4;  // 0x9F4
    f32 mUnk9F8;  // 0x9F8
    f32 mUnk9FC;  // 0x9FC
    f32 mUnkA00;  // 0xA00
    f32 mUnkA04;  // 0xA04
    u8 mPadA08[0x68];
    f32 mUnkA70;  // 0xA70
    f32 mUnkA74;  // 0xA74
    f32 mUnkA78;  // 0xA78
};

void Init4976E4(Obj4976E4* self, u8* a1, u64 a2);

// 0x71004976E4
void Init4976E4(Obj4976E4* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk5F8;
    u32 v2 = (u32)At<u8>((void*)v0, 0x5D8);
    u32 t0 = (u32)((v2 != 0x0u) ? 0x2u + 1 : 0x2u);
    u64 v3 = At<u64>(a1, 0x6F02B8);
    u64 m6;
    if (v3 == 0) {
        Fn_710017316C(a1);
        u64 v4 = At<u64>(a1, 0x6F02B8);
        m6 = v4;
    } else {
        m6 = v3;
    }
    At<u64>(frame, 0x8) = m6;
    Fn_SetSlot4D15E0(v1, (frame + 0x8), a1, (u64)t0, 0x0);
    u64 v5 = self->mUnk30;
    u32 v6 = (u32)At<u8>((void*)v5, 0x642);
    u64 v7 = At<u64>(a1, 0x6F02B8);
    u64 v8 = G_7101822E08;
    u64 m50;
    if (!(v6 == 0)) {
        m50 = v7;
        goto tail0;
    }
    {
        if (!(v7 == 0)) {
            u64 v9 = self->mUnk5F8;
            u32 v10 = At<u32>((void*)v9, 0x140);
            if ((u32)(v10 + 0x1u) == 0) {
                goto tail1;
            } else {
                u64 t1 = (u64)((u64)v10 & 0x7FFull);
                u64 t2 = (u64)&((u64*)(v7))[t1];
                u64 v11 = At<u64>((void*)t2, 0x10);
                if (v11 == 0) {
                    goto tail1;
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x0);
                    if (v12 != v10) {
                        goto tail1;
                    } else {
                        Fn_7100498AFC((u8*)v11 + 0x10, 0x0);
                        u64 v13 = At<u64>(a1, 0x6F02B8);
                        m50 = v13;
                        goto tail0;
                    }
                }
            }
            tail1:;
            {
                u64 v14 = self->mUnk5F8;
                u32 v15 = At<u32>((void*)v14, 0x140);
                if (!((u32)(v15 + 0x1u) == 0)) {
                    u64 t3 = (u64)((u64)v15 & 0x7FFull);
                    u64 t4 = (u64)&((u64*)(v7))[t3];
                    u64 v16 = At<u64>((void*)t4, 0x10);
                    if (!(v16 == 0)) {
                        u32 v17 = At<u32>((void*)v16, 0x0);
                        if (!(v17 != v15)) {
                            f32 v18 = self->mUnk9A4;
                            u32 t5 = (u32)((v18 > 0.0f) ? 1 : 0);
                            Fn_7100497DE4(self, a1, (u64)t5);
                            u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r4, 0x38) = a1;
                            At<u32>((void*)r4, 0x8) = 0x1;
                            At<void*>((void*)r4, 0x10) = G_71017C2518;
                            At<void*>((void*)r4, 0x0) = G_71017D9778;
                            At<void*>((void*)r4, 0x18) = self;
                            At<void*>((void*)r4, 0x20) = G_71003ECC40;
                            At<u64>((void*)r4, 0x28) = 0x0;
                            At<u64>((void*)r4, 0x30) = 0x0;
                            for (;;) {
                                u32 t6 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t7 = (u32)(t6 + 0x1u);
                                u32 t8 = t6;
                                u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t9 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m10;
                            for (;;) {
                                u32 t10 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t11 = (u32)(t10 - 0x1u);
                                u32 t12 = t10;
                                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t13 != 0) {
                                    continue;
                                } else {
                                    m10 = t11;
                                    break;
                                }
                            }
                            if ((s32)m10 <= (s32)0x0u) {
                                u64 v19 = At<u64>((void*)v8, 0x0);
                                u64 v20 = At<u64>((void*)v19, 0x8);
                                ((void (*)(u64))v20)(v8);
                            }
                            u64 v21 = At<u64>((void*)v16, 0x1B8);
                            if (!(v21 == (u64)((u64)r4 + 0x10))) {
                                u64 v22 = At<u64>((void*)v16, 0x1C0);
                                u32 m14;
                                for (;;) {
                                    u32 t14 = __atomic_load_n((u32*)((u8*)v22 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t15 = (u32)(t14 - 0x1u);
                                    u32 t16 = t14;
                                    u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v22 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t17 != 0) {
                                        continue;
                                    } else {
                                        m14 = t15;
                                        break;
                                    }
                                }
                                if ((s32)m14 <= (s32)0x0u) {
                                    u64 v23 = At<u64>((void*)v16, 0x1C0);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x8);
                                    ((void (*)(u64))v25)(v23);
                                }
                                At<void*>((void*)v16, 0x1B8) = (u8*)r4 + 0x10;
                                At<u64>((void*)v16, 0x1C0) = r4;
                                for (;;) {
                                    u32 t18 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t19 = (u32)(t18 + 0x1u);
                                    u32 t20 = t18;
                                    u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t21 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v26 = At<u64>((void*)v16, 0x18);
                            u64 t22 = (u64)(v26 | 0x400000000ull);
                            At<u64>((void*)v16, 0x18) = t22;
                            u32 m22;
                            for (;;) {
                                u32 t23 = __atomic_load_n((u32*)((u8*)r4 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t24 = (u32)(t23 - 0x1u);
                                u32 t25 = t23;
                                u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r4 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t26 != 0) {
                                    continue;
                                } else {
                                    m22 = t24;
                                    break;
                                }
                            }
                            if ((s32)m22 <= (s32)0x0u) {
                                u64 v27 = At<u64>((void*)r4, 0x0);
                                u64 v28 = At<u64>((void*)v27, 0x8);
                                ((void (*)(u64))v28)(r4);
                            }
                        }
                    }
                }
            }
        }
        goto tail5;
    }
    tail0:;
    {
        if (!(m50 == 0)) {
            u64 v29 = self->mUnk5F8;
            u32 v30 = At<u32>((void*)v29, 0x140);
            if (!((u32)(v30 + 0x1u) == 0)) {
                u64 t27 = (u64)((u64)v30 & 0x7FFull);
                u64 t28 = (u64)&((u64*)(m50))[t27];
                u64 v31 = At<u64>((void*)t28, 0x10);
                if (!(v31 == 0)) {
                    u32 v32 = At<u32>((void*)v31, 0x0);
                    if (!(v32 != v30)) {
                        f32 v33 = self->mUnk9A4;
                        u32 t29 = (u32)((v33 > 0.0f) ? 1 : 0);
                        Fn_7100497DE4(self, a1, (u64)t29);
                        u64 r9 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r9, 0x38) = a1;
                        At<u32>((void*)r9, 0x8) = 0x1;
                        At<void*>((void*)r9, 0x10) = G_71017C2518;
                        At<void*>((void*)r9, 0x0) = G_71017D9778;
                        At<void*>((void*)r9, 0x18) = self;
                        At<void*>((void*)r9, 0x20) = G_71003ECC40;
                        At<u64>((void*)r9, 0x28) = 0x0;
                        At<u64>((void*)r9, 0x30) = 0x0;
                        for (;;) {
                            u32 t30 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t31 = (u32)(t30 + 0x1u);
                            u32 t32 = t30;
                            u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t33 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m54;
                        for (;;) {
                            u32 t34 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t35 = (u32)(t34 - 0x1u);
                            u32 t36 = t34;
                            u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t37 != 0) {
                                continue;
                            } else {
                                m54 = t35;
                                break;
                            }
                        }
                        if ((s32)m54 <= (s32)0x0u) {
                            u64 v34 = At<u64>((void*)v8, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64))v35)(v8);
                        }
                        u64 v36 = At<u64>((void*)v31, 0x1B8);
                        if (!(v36 == (u64)((u64)r9 + 0x10))) {
                            u64 v37 = At<u64>((void*)v31, 0x1C0);
                            u32 m58;
                            for (;;) {
                                u32 t38 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t39 = (u32)(t38 - 0x1u);
                                u32 t40 = t38;
                                u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t41 != 0) {
                                    continue;
                                } else {
                                    m58 = t39;
                                    break;
                                }
                            }
                            if ((s32)m58 <= (s32)0x0u) {
                                u64 v38 = At<u64>((void*)v31, 0x1C0);
                                u64 v39 = At<u64>((void*)v38, 0x0);
                                u64 v40 = At<u64>((void*)v39, 0x8);
                                ((void (*)(u64))v40)(v38);
                            }
                            At<void*>((void*)v31, 0x1B8) = (u8*)r9 + 0x10;
                            At<u64>((void*)v31, 0x1C0) = r9;
                            for (;;) {
                                u32 t42 = __atomic_load_n((u32*)((u8*)r9 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t43 = (u32)(t42 + 0x1u);
                                u32 t44 = t42;
                                u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r9 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t45 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v41 = At<u64>((void*)v31, 0x18);
                        u64 t46 = (u64)(v41 | 0x400000000ull);
                        At<u64>((void*)v31, 0x18) = t46;
                        u32 m66;
                        for (;;) {
                            u32 t47 = __atomic_load_n((u32*)((u8*)r9 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t48 = (u32)(t47 - 0x1u);
                            u32 t49 = t47;
                            u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)r9 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t50 != 0) {
                                continue;
                            } else {
                                m66 = t48;
                                break;
                            }
                        }
                        if ((s32)m66 <= (s32)0x0u) {
                            u64 v42 = At<u64>((void*)r9, 0x0);
                            u64 v43 = At<u64>((void*)v42, 0x8);
                            ((void (*)(u64))v43)(r9);
                        }
                    }
                }
            }
        }
    }
    tail5:;
    u64 v44 = self->mUnk868;
    u64 m88;
    if (v44 != 0) {
        m88 = v44;
        goto tail6;
    }
    {
        u64 v45 = self->mUnk870;
        if (!(v45 == 0)) {
            m88 = v45;
            goto tail6;
        }
        goto tail7;
    }
    tail6:;
    {
        Fn_Init497FB4(m88, a1, self);
    }
    tail7:;
    u64 r14 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xFB14B307);
    u64 v46 = self->mUnk20;
    self->mUnk5F0 = (u32)r14;
    u64 v47 = At<u64>((void*)v46, 0x38);
    f32 v48 = At<f32>((void*)v47, 0x0);
    f32 v49 = At<f32>((void*)v47, 0x14);
    f32 v50 = At<f32>((void*)v47, 0x28);
    f32 t51 = v48 + v49;
    f32 t52 = t51 + v50;
    v4f t53 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 m91;
    f32 m92;
    f32 m93;
    f32 m94;
    if (!(t52 > 0.0f)) {
        u64 t54 = (u64)((v49 > v48) ? 0x14ull : 0x0ull);
        u32 t55 = (u32)((v49 > v48) ? 1 : 0);
        u64 t56 = (u64)((u8*)v47) + t54;
        f32 v51 = At<f32>((void*)t56, 0x0);
        u32 t57 = (u32)((v50 > v51) ? 0x2u : t55);
        u64 t58 = (u64)&((f32*)(G_71013CE3EC))[(u64)(u32)t57];
        u64 v52 = (u64)(s32)At<u32>((void*)t58, 0x0);
        u32 t59 = (u32)(t57 | (t57 << 2));
        u64 t60 = (u64)&((f32*)(v47))[(u64)(u32)t59];
        f32 v53 = At<f32>((void*)t60, 0x0);
        u64 t61 = (u64)&((f32*)(G_71013CE3EC))[v52];
        u64 v54 = (u64)(s32)At<u32>((void*)t61, 0x0);
        u32 t62 = (u32)((u32)v52 + ((u32)v52 << 2));
        u32 t63 = (u32)((t57 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v52 & 0x3FFFFFFF) << 2));
        u64 t64 = (u64)&((f32*)(v47))[(u64)(s32)t62];
        f32 v55 = At<f32>((void*)t64, 0x0);
        u32 t65 = (u32)((u32)v54 + ((u32)v54 << 2));
        u64 t66 = (u64)&((f32*)(v47))[(u64)(s32)t65];
        f32 v56 = At<f32>((void*)t66, 0x0);
        f32 t67 = v55 + v56;
        f64 v57 = G_71013BF2E0;
        f32 t68 = v53 - t67;
        f32 t69 = t68 + 1.0f;
        v4f t70 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t69, vdupq_n_f32(0), 0), 0), t53, 0);
        v4f t71 = vcombine_f32(vget_low_f32(vmaxq_f32(t70, vreinterpretq_f32_f64(vsetq_lane_f64(v57, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t72 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t71)), vdup_n_f32(0));
        v4f t73 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t72)), vdup_n_f32(0));
        v4f t74 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t73)), vdup_n_f32(0));
        v4f t75 = vcombine_f32(vget_low_f32(vmulq_f32(t72, t74)), vdup_n_f32(0));
        v4f t76 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t75)), vdup_n_f32(0));
        v4f t77 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t71, t76)), vdup_n_f32(0));
        v4f t78 = vcombine_f32(vget_low_f32(vmulq_f32(t75, t77)), vdup_n_f32(0));
        f32 t79 = t69 * vgetq_lane_f32(t78, 0);
        f32 t80 = 0.5f * vgetq_lane_f32(t78, 0);
        f32 t81 = t79 * 0.5f;
        u64 t82 = (u64)&((f32*)((frame + 0x8)))[(u64)(u32)t57];
        At<f32>((void*)t82, 0x0) = t81;
        u64 t83 = (u64)&((f32*)(v47))[(u64)(s32)t63];
        f32 v58 = At<f32>((void*)t83, 0x0);
        u32 t84 = (u32)((u32)v52 + (t57 << 2));
        u64 t85 = (u64)&((f32*)(v47))[(u64)(s32)t84];
        f32 v59 = At<f32>((void*)t85, 0x0);
        u32 t86 = (u32)((u32)v54 + (t57 << 2));
        u32 t87 = (u32)((t57 & ~((u32)0x3FFFFFFF << 2)) | (((u32)v54 & 0x3FFFFFFF) << 2));
        f32 t88 = v58 + v59;
        f32 t89 = t80 * t88;
        u64 t90 = (u64)&((f32*)((frame + 0x8)))[v52];
        At<f32>((void*)t90, 0x0) = t89;
        u64 t91 = (u64)&((f32*)(v47))[(u64)(s32)t87];
        f32 v60 = At<f32>((void*)t91, 0x0);
        u64 t92 = (u64)&((f32*)(v47))[(u64)(s32)t86];
        f32 v61 = At<f32>((void*)t92, 0x0);
        u32 t93 = (u32)((u32)v52 + ((u32)v54 << 2));
        f32 t94 = v60 + v61;
        f32 t95 = t80 * t94;
        u64 t96 = (u64)&((f32*)((frame + 0x8)))[v54];
        At<f32>((void*)t96, 0x0) = t95;
        u64 t97 = (u64)&((f32*)(v47))[(u64)(s32)t93];
        f32 v62 = At<f32>((void*)t97, 0x0);
        u32 t98 = (u32)((u32)v54 + ((u32)v52 << 2));
        f32 v63 = At<f32>(frame, 0x10);
        u64 t99 = (u64)&((f32*)(v47))[(u64)(s32)t98];
        f32 v64 = At<f32>((void*)t99, 0x0);
        f32 t100 = v62 - v64;
        f32 t101 = t80 * t100;
        f32 v65 = At<f32>(frame, 0x8);
        f32 v66 = At<f32>(frame, 0xC);
        m91 = t101;
        m92 = v65;
        m93 = v66;
        m94 = v63;
    } else {
        f64 v67 = G_71013BF2E0;
        f32 t102 = t52 + 1.0f;
        v4f t103 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t102, vdupq_n_f32(0), 0), 0), t53, 0);
        v4f t104 = vcombine_f32(vget_low_f32(vmaxq_f32(t103, vreinterpretq_f32_f64(vsetq_lane_f64(v67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t105 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t104)), vdup_n_f32(0));
        v4f t106 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t105)), vdup_n_f32(0));
        v4f t107 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t104, t106)), vdup_n_f32(0));
        v4f t108 = vcombine_f32(vget_low_f32(vmulq_f32(t105, t107)), vdup_n_f32(0));
        v4f t109 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t108)), vdup_n_f32(0));
        v4f t110 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t104, t109)), vdup_n_f32(0));
        v4f t111 = vcombine_f32(vget_low_f32(vmulq_f32(t108, t110)), vdup_n_f32(0));
        f32 t112 = t102 * vgetq_lane_f32(t111, 0);
        f32 t113 = 0.5f * vgetq_lane_f32(t111, 0);
        f32 v68 = At<f32>((void*)v47, 0x18);
        f32 t114 = t112 * 0.5f;
        f32 v69 = At<f32>((void*)v47, 0x20);
        f32 v70 = At<f32>((void*)v47, 0x24);
        f32 t115 = v70 - v68;
        f32 v71 = At<f32>((void*)v47, 0x4);
        f32 v72 = At<f32>((void*)v47, 0x8);
        f32 t116 = v72 - v69;
        f32 v73 = At<f32>((void*)v47, 0x10);
        f32 t117 = t113 * t115;
        f32 t118 = v73 - v71;
        f32 t119 = t113 * t116;
        f32 t120 = t113 * t118;
        m91 = t114;
        m92 = t117;
        m93 = t119;
        m94 = t120;
    }
    self->mUnk9EC = m91;
    u64 v74 = self->mUnk30;
    self->mUnk9F0 = m92;
    self->mUnk9F4 = m93;
    self->mUnk9F8 = m94;
    u64 v75 = At<u64>((void*)v46, 0x90);
    f32 v76 = At<f32>((void*)v74, 0x134);
    f32 v77 = At<f32>((void*)v74, 0x138);
    u32 v78 = At<u32>((void*)v75, 0x0);
    u32 t121 = (u32)(0x3039u + v78 * 0x41C64E6Du);
    f32 t122 = v77 - v76;
    At<u32>((void*)v75, 0x0) = t121;
    u32 t123 = (u32)(t121 & 0xFFFFFFFu);
    f32 t124 = (f32)(u32)t123;
    u32 v79 = (u32)self->mUnk9B4;
    f32 t125 = t124 * 3.725290298461914e-09f;
    f32 t126 = __builtin_elementwise_fma(t125, t122, v76);
    f32 m98;
    f32 m97;
    f32 m96;
    if (v79 != 0) {
        f32 v80 = self->mUnk9AC;
        f32 v81 = self->mUnk9B8;
        f32 t127 = v80 + v81;
        f32 v82 = self->mUnk9A8;
        f32 t128 = v80 - v82;
        f32 t129 = 0.0f - t128;
        f32 t130 = (t129 >= 0.0f) ? 0.0f : t128;
        f32 t131 = t127 - t130;
        f32 t132 = 0.0f - t126;
        f32 t133 = (t132 >= 0.0f) ? 0.0f : t126;
        f32 t134 = t133 - t131;
        m98 = t134;
        m97 = t131;
        m96 = t133;
    } else {
        f32 t135 = 0.0f - t126;
        m98 = t135;
        m97 = 0.0f;
        m96 = t126;
    }
    f32 t136 = (m98 >= 0.0f) ? m97 : m96;
    self->mUnk9AC = t136;
    v4f m100;
    if (!(t136 > 1.1920928955078125e-07f)) {
        m100 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
    } else {
        v4f t137 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t136, vdupq_n_f32(0), 0), 0), t53, 0);
        v4f t138 = vcombine_f32(vget_low_f32(vrecpeq_f32(t137)), vdup_n_f32(0));
        m100 = t138;
    }
    self->mUnk9B0 = vgetq_lane_f32(m100, 0);
    u64 v83 = self->mUnk30;
    u32 v84 = At<u32>((void*)v75, 0x0);
    u32 t139 = (u32)(0x3039u + v84 * 0x41C64E6Du);
    f32 v85 = At<f32>((void*)v83, 0xC8);
    f32 v86 = At<f32>((void*)v83, 0xD4);
    u32 t140 = (u32)(0x3039u + t139 * 0x41C64E6Du);
    At<u32>((void*)v75, 0x0) = t139;
    u32 t141 = (u32)(t139 & 0xFFFFFFFu);
    f32 t142 = (f32)(u32)t141;
    f32 t143 = v86 - v85;
    u32 t144 = (u32)(t140 & 0xFFFFFFFu);
    u32 t145 = (u32)(0x3039u + t140 * 0x41C64E6Du);
    u64 v87 = self->mUnk30;
    f32 t146 = (f32)(u32)t144;
    u32 t147 = (u32)(t145 & 0xFFFFFFFu);
    f32 v88 = At<f32>((void*)v87, 0xCC);
    f32 t148 = t142 * 3.725290298461914e-09f;
    f32 t149 = t146 * 3.725290298461914e-09f;
    f32 t150 = __builtin_elementwise_fma(t148, t143, v85);
    f32 v89 = At<f32>((void*)v87, 0xD8);
    f32 t151 = (f32)(u32)t147;
    At<u32>((void*)v75, 0x0) = t140;
    u64 v90 = self->mUnk30;
    f32 t152 = v89 - v88;
    f32 t153 = __builtin_elementwise_fma(t149, t152, v88);
    f32 v91 = At<f32>((void*)v90, 0xD0);
    f32 v92 = At<f32>((void*)v90, 0xDC);
    f32 t154 = t151 * 3.725290298461914e-09f;
    At<u32>((void*)v75, 0x0) = t145;
    self->mUnk9FC = t150;
    self->mUnk9C4 = 0x101;
    f32 v93 = At<f32>(self, 0xA60);
    u64 v94 = self->mUnk30;
    f32 t155 = v92 - v91;
    self->mUnkA00 = t153;
    f32 t156 = __builtin_elementwise_fma(t154, t155, v91);
    f32 t157 = v93 + -1.0f;
    f32 t158 = __builtin_fabsf(t157);
    self->mUnkA04 = t156;
    u64 v95 = At<u64>((void*)v46, 0x38);
    u64 v96 = At<u64>((void*)v95, 0x30);
    u32 v97 = At<u32>((void*)v95, 0x38);
    At<u32>(self, 0xA6C) = v97;
    At<u64>(self, 0xA64) = v96;
    f32 v98 = At<f32>((void*)v94, 0x128);
    f32 v99 = At<f32>(self, 0xA64);
    f32 v100 = At<f32>((void*)v94, 0x12C);
    f32 v101 = At<f32>((void*)v94, 0x130);
    f32 v102 = At<f32>(self, 0xA68);
    f32 t159 = v98 * v99;
    f32 v103 = At<f32>(self, 0xA6C);
    f32 t160 = v100 * v102;
    self->mUnkA70 = t159;
    f32 v104 = G_71013BEEAC;
    f32 t161 = v101 * v103;
    self->mUnkA74 = t160;
    self->mUnkA78 = t161;
    if (!(!(t158 < v104))) {
        At<u32>(self, 0xA60) = 0x3F800000;
    }
    if (!((((u32)a2 >> 0) & 1) == 0)) {
        f32 v105 = self->mUnk96C;
        if (!(!(v105 == 0.0f))) {
            u32 v106 = (u32)self->mUnk994;
            if (!(v106 != 0)) {
                Fn_7100498554(self, a1, JUNK_X(2));
            }
        }
    }
    u32 v107 = (u32)self->mUnk1C;
    u32 t162 = (u32)(v107 & 0xF8u);
    if (!(t162 != 0xD8u)) {
        u64 v108 = self->mUnk20;
        u32 v109 = self->mUnk18;
        At<u32>(frame, 0x8) = v109;
        u64 v110 = At<u64>((void*)v108, 0x38);
        At<u8>(frame, 0x3C) = 0x1;
        Fn_memcpy((frame + 0xC), v110, 0x30);
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = v8;
        for (;;) {
            u32 t163 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
            u32 t164 = (u32)(t163 + 0x1u);
            u32 t165 = t163;
            u32 t166 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t165, t164, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t166 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 v111 = self->mUnk10;
        u64 v112 = (u64)(s32)At<u32>((void*)v111, 0x30);
        if (!((u32)v112 == 0)) {
            u64 v113 = At<u64>((void*)v111, 0x38);
            u64 t167 = (u64)(v112 << 6);
            u64 l0 = v113;
            u64 l1 = t167;
            for (;;) {
                u32 v114 = At<u32>((void*)l0, 0x0);
                if (v114 == 0x9B862201u) {
                    Fn_FireConnection(self, a1, l0, (frame + 0x40), (frame + 0x8));
                }
                u64 t168 = (u64)(l1 - 0x40ull);
                if (l1 != 0x40ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x40);
                    u64 nl1 = t168;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v115 = At<u64>(frame, 0x48);
        u32 m127;
        for (;;) {
            u32 t169 = __atomic_load_n((u32*)((u8*)v115 + 0x8), __ATOMIC_ACQUIRE);
            u32 t170 = (u32)(t169 - 0x1u);
            u32 t171 = t169;
            u32 t172 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v115 + 0x8), &t171, t170, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t172 != 0) {
                continue;
            } else {
                m127 = t170;
                break;
            }
        }
        if ((s32)m127 <= (s32)0x0u) {
            u64 v116 = At<u64>(frame, 0x48);
            u64 v117 = At<u64>((void*)v116, 0x0);
            u64 v118 = At<u64>((void*)v117, 0x8);
            ((void (*)(u64))v118)(v116);
        }
    }
}
