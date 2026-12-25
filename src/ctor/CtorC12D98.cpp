// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEBF0 __asm__("g_71013BEBF0");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_7100352428(u64, void*, u32, f32) __asm__("Fn_7100352428");
void Fn_7100B44AA0(void*, void*, void*) __asm__("Fn_7100B44AA0");

struct ObjC12D98 {
 u8 mPad0[0x20];
 u64 mUnk20;  // 0x20
 u8 mPad28[0x8];
 u64 mUnk30;  // 0x30
 u8 mPad38[0x54];
 u32 mUnk8C;  // 0x8C
 u8 mPad90[0x4];
 u32 mUnk94;  // 0x94
 u8 mPad98[0x4];
 u32 mUnk9C;  // 0x9C
 u8 mPadA0[0x8];
 u32 mUnkA8;  // 0xA8
 u8 mPadAC[0x30];
 u8 mUnkDC;  // 0xDC
 u8 mPadDD[0x7];
 u32 mUnkE4;  // 0xE4
};

u64 Fn_7100C12D98(ObjC12D98* self, u8* a1, f32 f0) __asm__("Fn_7100C12D98");

// 0x7100C12D98
u64 Fn_7100C12D98(ObjC12D98* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk9C;
    u64 m220;
    if ((u32)(v0 + 0x1u) == 0) {
        m220 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m218;
        if (v1 == 0) {
            m218 = (u64)(u64)self;  // warm 300
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m216;
            if (v2 != v0) {
                m216 = (u64)(u64)self;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m214;
                if (t3 != 0x2u) {
                    m214 = (u64)(u64)self;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m212;
                    if ((u32)r0 != 0x228A335Du) {
                        m212 = r0;
                    } else {
                        u32 v6 = self->mUnk8C;
                        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
                        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                        u64 v7 = At<u64>((void*)t6, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x10);
                        u64 r1 = ((u64 (*)(u64))v9)(v7);
                        u32 v10 = At<u32>((void*)v7, 0x120);
                        u64 m209;
                        u64 m206;
                        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v10);
                        if (!ent0) {
                            m206 = r1;
                        } else {
                            u64 m203;
                            u64 m200;
                            u64 v11 = (u64)ent0;
                            u64 v14 = At<u64>((void*)v11, 0x20);
                            u64 m196;
                            if (v14 == 0) {
                                m196 = r1;
                            } else {
                                u32 v15 = (u32)At<u8>((void*)v14, 0x1C);
                                u32 t11 = (u32)(v15 & 0xF8u);
                                u64 m192;
                                if (t11 != 0xD8u) {
                                    m192 = r1;
                                } else {
                                    u32 v16 = self->mUnk8C;
                                    u64 t12 = (u64)((u64)v16 & 0x1FFFFull);
                                    u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                    u64 v17 = At<u64>((void*)t14, 0x0);
                                    u64 v18 = At<u64>((void*)v17, 0x0);
                                    u64 v19 = At<u64>((void*)v18, 0x10);
                                    ((void (*)(u64))v19)(v17);
                                    u32 v20 = At<u32>((void*)v17, 0x120);
                                    f32 m4;
                                    if ((u32)(v20 + 0x1u) == 0) {
                                        goto tail0;
                                    }
                                    {
                                        u64 t15 = (u64)((u64)v20 & 0x1FFFFull);
                                        u64 t17 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t15];
                                        u64 v21 = At<u64>((void*)t17, 0x0);
                                        if (v21 == 0) {
                                            goto tail0;
                                        }
                                        u32 v22 = At<u32>((void*)v21, 0x18);
                                        if (v22 != v20) {
                                            goto tail0;
                                        }
                                        u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                                        u32 t18 = (u32)(v23 & 0x6u);
                                        if (t18 != 0x2u) {
                                            goto tail0;
                                        }
                                        u64 v24 = At<u64>((void*)v21, 0x20);
                                        if (v24 == 0) {
                                            goto tail0;
                                        }
                                        u32 v25 = (u32)At<u8>((void*)v24, 0x1C);
                                        u32 t19 = (u32)(v25 & 0xF8u);
                                        if (t19 != 0xD8u) {
                                            goto tail0;
                                        }
                                        u64 v26 = self->mUnk20;
                                        u64 v27 = At<u64>((void*)v24, 0x38);
                                        u64 v28 = At<u64>((void*)v26, 0x38);
                                        f32 v29 = At<f32>((void*)v27, 0x3C);
                                        f32 v30 = At<f32>((void*)v28, 0x3C);
                                        f32 v31 = At<f32>((void*)v28, 0x44);
                                        f32 t20 = v29 - v30;
                                        f32 v32 = At<f32>((void*)v27, 0x44);
                                        f32 t21 = v32 - v31;
                                        f32 t22 = t21 * t21;
                                        f32 t23 = __builtin_elementwise_fma(t20, t20, t22);
                                        m4 = t23;
                                        goto tail3;
                                    }
                                    tail0:;
                                    {
                                        m4 = 3.4028234663852886e+38f;
                                    }
                                    tail3:;
                                    u32 v33 = self->mUnkA8;
                                    if ((u32)(v33 + 0x1u) == 0) {
                                        goto tail4;
                                    }
                                    {
                                        u64 t24 = (u64)((u64)v33 & 0x1FFFFull);
                                        u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                                        u64 v34 = At<u64>((void*)t26, 0x0);
                                        if (v34 == 0) {
                                            goto tail4;
                                        }
                                        u32 v35 = At<u32>((void*)v34, 0x18);
                                        if (v35 != v33) {
                                            goto tail4;
                                        }
                                        u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                        u32 t27 = (u32)(v36 & 0x6u);
                                        if (t27 != 0x2u) {
                                            goto tail4;
                                        }
                                        u64 v37 = At<u64>((void*)v34, 0x0);
                                        u64 v38 = At<u64>((void*)v37, 0x10);
                                        u64 r3 = ((u64 (*)(u64, f32, f32, f32))v38)(v34, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                        if ((u32)r3 != 0xD5DCB013u) {
                                            goto tail4;
                                        }
                                        u32 v39 = (u32)At<u8>((void*)v34, 0x23A);
                                        if (v39 != 0) {
                                            goto tail6;
                                        }
                                        {
                                            u32 v40 = (u32)At<u8>((void*)v34, 0xEC);
                                            if (!(v40 != 0)) {
                                                goto tail6;
                                            }
                                            At<u8>(frame, 0xC) = 0x1;
                                            u64 v41 = At<u64>((void*)v34, 0xE0);
                                            At<u64>(frame, 0x0) = v41;
                                            u32 v42 = At<u32>((void*)v34, 0xE8);
                                            At<u32>(frame, 0x8) = v42;
                                            goto tail7;
                                        }
                                        tail6:;
                                        {
                                            u32 v43 = At<u32>((void*)v34, 0xCC);
                                            u64 m22;
                                            u64 m30;
                                            if (!(((v43 >> 31) & 1) == 0)) {
                                                for (;;) {
                                                    u32 t42 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                    u32 t43 = (u32)(t42 + 0x1u);
                                                    u32 t44 = t42;
                                                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t45 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m22 = (u64)(u64)G_7101825338;
                                                goto tail8;
                                            }
                                            {
                                                u64 v44 = At<u64>((void*)v34, 0xA8);
                                                u64 t28 = (u64)(v44 + ((u64)v43 << 4));
                                                u64 v45 = At<u64>((void*)t28, 0x0);
                                                u64 v46 = At<u64>((void*)t28, 0x8);
                                                At<u64>(frame, 0x48) = v46;
                                                for (;;) {
                                                    u32 t29 = __atomic_load_n((u32*)((u8*)v46 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t30 = (u32)(t29 + 0x1u);
                                                    u32 t31 = t29;
                                                    u32 t32 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v46 + 0x8), &t31, t30, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t32 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                if (v45 == 0) {
                                                    u64 v47 = At<u64>(frame, 0x48);
                                                    m22 = v47;
                                                    goto tail8;
                                                }
                                                u32 v48 = At<u32>((void*)v34, 0xCC);
                                                u64 v49 = At<u64>((void*)v34, 0xA8);
                                                u64 t33 = (u64)(v49 + ((u64)v48 << 4));
                                                u64 v50 = At<u64>((void*)t33, 0x0);
                                                u64 v51 = At<u64>((void*)t33, 0x8);
                                                for (;;) {
                                                    u32 t34 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t35 = (u32)(t34 + 0x1u);
                                                    u32 t36 = t34;
                                                    u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t37 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v52 = At<u64>((void*)v50, 0x0);
                                                u64 v53 = At<u64>((void*)v52, 0x40);
                                                u64 r4 = ((u64 (*)(u64))v53)(v50);
                                                u32 v54 = (u32)At<u8>((void*)r4, 0xC);
                                                At<u8>(frame, 0xC) = (u8)v54;
                                                if (!(v54 == 0)) {
                                                    u64 v55 = At<u64>((void*)r4, 0x0);
                                                    At<u64>(frame, 0x0) = v55;
                                                    u32 v56 = At<u32>((void*)r4, 0x8);
                                                    At<u32>(frame, 0x8) = v56;
                                                }
                                                u32 m12;
                                                for (;;) {
                                                    u32 t38 = __atomic_load_n((u32*)((u8*)v51 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t39 = (u32)(t38 - 0x1u);
                                                    u32 t40 = t38;
                                                    u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v51 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t41 != 0) {
                                                        continue;
                                                    } else {
                                                        m12 = t39;
                                                        break;
                                                    }
                                                }
                                                if ((s32)m12 <= (s32)0x0u) {
                                                    u64 v57 = At<u64>((void*)v51, 0x0);
                                                    u64 v58 = At<u64>((void*)v57, 0x8);
                                                    ((void (*)(u64))v58)(v51);
                                                }
                                                u64 v59 = At<u64>(frame, 0x48);
                                                m30 = v59;
                                                goto tail9;
                                            }
                                            tail8:;
                                            {
                                                At<u8>(frame, 0xC) = 0x0;
                                                m30 = m22;
                                            }
                                            tail9:;
                                            u32 m34;
                                            for (;;) {
                                                u32 t46 = __atomic_load_n((u32*)((u8*)m30 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t47 = (u32)(t46 - 0x1u);
                                                u32 t48 = t46;
                                                u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m30 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t49 != 0) {
                                                    continue;
                                                } else {
                                                    m34 = t47;
                                                    break;
                                                }
                                            }
                                            if ((s32)m34 <= (s32)0x0u) {
                                                u64 v60 = At<u64>((void*)m30, 0x0);
                                                u64 v61 = At<u64>((void*)v60, 0x8);
                                                ((void (*)(u64))v61)(m30);
                                            }
                                        }
                                        tail7:;
                                        goto tail10;
                                    }
                                    tail4:;
                                    {
                                        At<u8>(frame, 0xC) = 0x0;
                                    }
                                    tail10:;
                                    u64 v62 = self->mUnk30;
                                    f32 v63 = At<f32>((void*)v62, 0x3C);
                                    u32 v64 = (u32)At<u8>(frame, 0xC);
                                    f32 t50 = v63 * v63;
                                    void* m63;
                                    if ((!(m4 > t50)) ? v64 == 0x0u : 1) {
                                        u64 v65 = At<u64>((void*)v14, 0x38);
                                        m63 = (u8*)v65 + 0x3C;
                                    } else {
                                        m63 = (frame + 0x0);
                                    }
                                    u64 v66 = At<u64>((void*)m63, 0x0);
                                    At<u64>(frame, 0x10) = v66;
                                    u32 v67 = At<u32>((void*)m63, 0x8);
                                    At<u32>(frame, 0x18) = v67;
                                    At<u8>(frame, 0x1C) = 0x1;
                                    u32 v68 = self->mUnk94;
                                    if (!((u32)(v68 + 0x1u) == 0)) {
                                        u64 t51 = (u64)((u64)v68 & 0x1FFFFull);
                                        u64 t53 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t51];
                                        u64 v69 = At<u64>((void*)t53, 0x0);
                                        if (!(v69 == 0)) {
                                            u32 v70 = At<u32>((void*)v69, 0x18);
                                            if (!(v70 != v68)) {
                                                u32 v71 = (u32)At<u8>((void*)v69, 0x1C);
                                                u32 t54 = (u32)(v71 & 0x6u);
                                                if (!(t54 != 0x2u)) {
                                                    u64 v72 = At<u64>((void*)v69, 0x0);
                                                    u64 v73 = At<u64>((void*)v72, 0x10);
                                                    u64 r7 = ((u64 (*)(u64, f32, f32, f32))v73)(v69, t50, JUNK_S(1), JUNK_S(2));
                                                    if (!((u32)r7 != 0xD0368513u)) {
                                                        u64 v74 = At<u64>((void*)v69, 0xA8);
                                                        u32 v75 = (u32)At<u8>((void*)v74, 0xD13);
                                                        if (v75 != 0) {
                                                            Fn_7100B44AA0(self, (frame + 0x10), a1);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    u64 v76 = At<u64>(frame, 0x10);
                                    At<u64>((void*)v1, 0x3B0) = v76;
                                    u32 v77 = (u32)At<u8>((void*)v1, 0x3BC);
                                    u32 v78 = At<u32>(frame, 0x18);
                                    At<u32>((void*)v1, 0x3B8) = v78;
                                    if (!(v77 != 0)) {
                                        At<u8>((void*)v1, 0x3BC) = 0x1;
                                    }
                                    f32 v79 = At<f32>((void*)v1, 0x3B0);
                                    f32 v80 = At<f32>((void*)v1, 0x218);
                                    f32 t55 = v79 - v80;
                                    f32 v81 = At<f32>((void*)v1, 0x3B4);
                                    f32 v82 = At<f32>((void*)v1, 0x21C);
                                    f32 v83 = At<f32>((void*)v1, 0x3B8);
                                    f32 t56 = v81 - v82;
                                    f32 v84 = At<f32>((void*)v1, 0x220);
                                    f32 t57 = v83 - v84;
                                    f32 t58 = t56 * t56;
                                    f32 t59 = __builtin_elementwise_fma(t55, t55, t58);
                                    f32 v85 = G_71013BEBF0;
                                    f32 t60 = __builtin_elementwise_fma(t57, t57, t59);
                                    f32 m109;
                                    f32 m113;
                                    f32 m110;
                                    f32 m114;
                                    f32 m111;
                                    f32 m115;
                                    f32 m112;
                                    f32 m116;
                                    if (t60 > v85) {
                                        m109 = v84;
                                        m110 = v82;
                                        m111 = v80;
                                        m112 = t60;
                                        goto tail11;
                                    }
                                    {
                                        f32 t61 = __builtin_fabsf(v80);
                                        f32 v86 = G_71013BEE0C;
                                        f32 m107;
                                        f32 m108;
                                        if (!(t61 < v86)) {
                                            m107 = v84;
                                            m108 = v82;
                                        } else {
                                            f32 t62 = __builtin_fabsf(v82);
                                            f32 m106;
                                            if (!(t62 < v86)) {
                                                m106 = v84;
                                            } else {
                                                f32 t63 = __builtin_fabsf(v84);
                                                if (!(!(t63 < v86))) {
                                                    m109 = t63;
                                                    m110 = t62;
                                                    m111 = v86;
                                                    m112 = t61;
                                                    goto tail11;
                                                }
                                                m106 = t63;
                                            }
                                            m107 = m106;
                                            m108 = t62;
                                        }
                                        m113 = m107;
                                        m114 = m108;
                                        m115 = v86;
                                        m116 = t61;
                                        goto tail12;
                                    }
                                    tail11:;
                                    {
                                        At<u8>((void*)v1, 0x555) = 0x0;
                                        m113 = m109;
                                        m114 = m110;
                                        m115 = m111;
                                        m116 = m112;
                                    }
                                    tail12:;
                                    At<u8>((void*)v1, 0x558) = 0x0;
                                    At<u32>((void*)v1, 0x408) = 0xFFFFFFFF;
                                    At<u64>((void*)v1, 0x484) = 0x3E80000000000000;
                                    u32 v87 = self->mUnk8C;
                                    u64 t64 = (u64)((u64)v87 & 0x1FFFFull);
                                    u64 t66 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t64];
                                    u64 v88 = At<u64>((void*)t66, 0x0);
                                    u64 v89 = At<u64>((void*)v88, 0x0);
                                    u64 v90 = At<u64>((void*)v89, 0x10);
                                    u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v90)(v88, m113, m114, m115, m116, v85, t57, JUNK_S(6), t58);
                                    u32 v91 = At<u32>((void*)v88, 0x120);
                                    u64 m188;
                                    if ((u32)(v91 + 0x1u) == 0) {
                                        m188 = r9;
                                    } else {
                                        u64 t67 = (u64)((u64)v91 & 0x1FFFFull);
                                        u64 t69 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t67];
                                        u64 v92 = At<u64>((void*)t69, 0x0);
                                        u64 m183;
                                        if (v92 == 0) {
                                            m183 = r9;
                                        } else {
                                            u32 v93 = At<u32>((void*)v92, 0x18);
                                            u64 m178;
                                            if (v93 != v91) {
                                                m178 = r9;
                                            } else {
                                                u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
                                                u32 t70 = (u32)(v94 & 0x6u);
                                                u64 m173;
                                                if (t70 != 0x2u) {
                                                    m173 = r9;
                                                } else {
                                                    u64 v95 = At<u64>((void*)v92, 0x20);
                                                    u64 m169;
                                                    if (v95 == 0) {
                                                        m169 = r9;
                                                    } else {
                                                        u32 v96 = (u32)At<u8>((void*)v95, 0x1C);
                                                        u32 t71 = (u32)(v96 & 0xF8u);
                                                        u64 m165;
                                                        if (t71 != 0xD8u) {
                                                            m165 = r9;
                                                        } else {
                                                            u64 v97 = At<u64>((void*)v95, 0x38);
                                                            f32 v98 = At<f32>(frame, 0x10);
                                                            f32 v99 = At<f32>((void*)v97, 0x3C);
                                                            f32 t72 = __builtin_fabsf(v99 - v98);
                                                            u64 m139;
                                                            if (t72 < 1.0f) {
                                                                f32 v100 = At<f32>((void*)v97, 0x40);
                                                                f32 v101 = At<f32>(frame, 0x14);
                                                                f32 t73 = __builtin_fabsf(v100 - v101);
                                                                u64 m130;
                                                                if (!(t73 < 1.0f)) {
                                                                    m130 = r9;
                                                                } else {
                                                                    f32 v102 = At<f32>((void*)v97, 0x44);
                                                                    f32 v103 = At<f32>(frame, 0x18);
                                                                    f32 t74 = __builtin_fabsf(v102 - v103);
                                                                    u64 m121;
                                                                    if (!(t74 < 1.0f)) {
                                                                        m121 = r9;
                                                                    } else {
                                                                        u64 v104 = self->mUnk30;
                                                                        f32 v105 = At<f32>((void*)v104, 0x38);
                                                                        At<f32>((void*)v1, 0x484) = v105;
                                                                        f32 t75 = v105 + 0.25f;
                                                                        At<f32>((void*)v1, 0x488) = t75;
                                                                        u32 v106 = At<u32>((void*)v95, 0x18);
                                                                        At<u32>((void*)v1, 0x408) = v106;
                                                                        u32 v107 = At<u32>((void*)v1, 0xDC);
                                                                        u64 t76 = (u64)((u64)v107 & 0x1FFFFull);
                                                                        u64 t78 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t76];
                                                                        u64 v108 = At<u64>((void*)t78, 0x0);
                                                                        u64 v109 = At<u64>((void*)v108, 0x0);
                                                                        u64 v110 = At<u64>((void*)v109, 0x10);
                                                                        u64 r10 = ((u64 (*)(u64, f32, f32, f32))v110)(v108, t75, 0.25f, v103);
                                                                        u64 v111 = At<u64>((void*)v108, 0xA8);
                                                                        u32 v112 = At<u32>((void*)v1, 0x408);
                                                                        At<u32>((void*)v111, 0xBF8) = v112;
                                                                        m121 = r10;
                                                                    }
                                                                    m130 = m121;
                                                                }
                                                                m139 = m130;
                                                            } else {
                                                                m139 = r9;
                                                            }
                                                            u32 v113 = self->mUnkE4;
                                                            u64 m162;
                                                            if ((u32)(v113 + 0x1u) == 0) {
                                                                goto tail13;
                                                            }
                                                            {
                                                                u32 v114 = At<u32>((void*)v95, 0x18);
                                                                if (!(v113 != v114)) {
                                                                    goto tail13;
                                                                }
                                                                u64 r11 = Fn_7100352428(v1, a1, 0x0, f0);
                                                                m162 = r11;
                                                                goto tail14;
                                                            }
                                                            tail13:;
                                                            {
                                                                u32 v115 = (u32)self->mUnkDC;
                                                                u32 v116 = (u32)At<u8>(frame, 0x1C);
                                                                u64 m159;
                                                                if (v115 == 0) {
                                                                    goto tail15;
                                                                }
                                                                {
                                                                    u64 m150;
                                                                    if (v116 == 0) {
                                                                        goto tail15;
                                                                    }
                                                                    {
                                                                        f32 v117 = At<f32>(self, 0xD0);
                                                                        f32 v118 = At<f32>(frame, 0x10);
                                                                        if (!(v117 == v118)) {
                                                                            goto tail16;
                                                                        }
                                                                        f32 v119 = At<f32>(self, 0xD4);
                                                                        f32 v120 = At<f32>(frame, 0x14);
                                                                        if (!(v119 == v120)) {
                                                                            goto tail16;
                                                                        }
                                                                        f32 v121 = At<f32>(self, 0xD8);
                                                                        f32 v122 = At<f32>(frame, 0x18);
                                                                        if (!(v121 == v122)) {
                                                                            goto tail16;
                                                                        }
                                                                        m150 = m139;
                                                                        goto tail19;
                                                                    }
                                                                    tail16:;
                                                                    {
                                                                        u64 r12 = Fn_7100352428(v1, a1, 0x0, f0);
                                                                        if (!((u64)((u64)self + 0xD0) == (u64)(u64)((frame + 0x10)))) {
                                                                            u32 v123 = (u32)At<u8>(frame, 0x1C);
                                                                            u32 m147;
                                                                            if (!(v123 != 0)) {
                                                                                m147 = v123;
                                                                                goto tail20;
                                                                            }
                                                                            {
                                                                                u64 v124 = At<u64>(frame, 0x10);
                                                                                At<u64>(self, 0xD0) = v124;
                                                                                u32 v125 = (u32)self->mUnkDC;
                                                                                u32 v126 = At<u32>(frame, 0x18);
                                                                                At<u32>(self, 0xD8) = v126;
                                                                                if (!(v125 != 0)) {
                                                                                    m147 = 0x1;
                                                                                    goto tail20;
                                                                                }
                                                                                goto tail21;
                                                                            }
                                                                            tail20:;
                                                                            {
                                                                                self->mUnkDC = (u8)m147;
                                                                            }
                                                                            tail21:;
                                                                        }
                                                                        m150 = r12;
                                                                    }
                                                                    tail19:;
                                                                    m159 = m150;
                                                                    goto tail22;
                                                                }
                                                                tail15:;
                                                                {
                                                                    u32 t79 = (u32)((v116 != 0x0u) ? 1 : 0);
                                                                    u32 t80 = (u32)((v115 != 0x0u) ? 1 : 0);
                                                                    u64 m156;
                                                                    if (t80 == t79) {
                                                                        m156 = m139;
                                                                    } else {
                                                                        u64 r13 = Fn_7100352428(v1, a1, 0x0, f0);
                                                                        if (!((u64)((u64)self + 0xD0) == (u64)(u64)((frame + 0x10)))) {
                                                                            u32 v127 = (u32)At<u8>(frame, 0x1C);
                                                                            u32 m153;
                                                                            if (!(v127 != 0)) {
                                                                                m153 = v127;
                                                                                goto tail23;
                                                                            }
                                                                            {
                                                                                u64 v128 = At<u64>(frame, 0x10);
                                                                                At<u64>(self, 0xD0) = v128;
                                                                                u32 v129 = (u32)self->mUnkDC;
                                                                                u32 v130 = At<u32>(frame, 0x18);
                                                                                At<u32>(self, 0xD8) = v130;
                                                                                if (!(v129 != 0)) {
                                                                                    m153 = 0x1;
                                                                                    goto tail23;
                                                                                }
                                                                                goto tail24;
                                                                            }
                                                                            tail23:;
                                                                            {
                                                                                self->mUnkDC = (u8)m153;
                                                                            }
                                                                            tail24:;
                                                                        }
                                                                        m156 = r13;
                                                                    }
                                                                    m159 = m156;
                                                                }
                                                                tail22:;
                                                                m162 = m159;
                                                            }
                                                            tail14:;
                                                            u32 v131 = At<u32>((void*)v95, 0x18);
                                                            self->mUnkE4 = v131;
                                                            m165 = m162;
                                                        }
                                                        m169 = m165;
                                                    }
                                                    m173 = m169;
                                                }
                                                m178 = m173;
                                            }
                                            m183 = m178;
                                        }
                                        m188 = m183;
                                    }
                                    m192 = m188;
                                }
                                m196 = m192;
                            }
                            m200 = m196;
                            m203 = m200;
                            m206 = m203;
                        }
                        m209 = m206;
                        m212 = m209;
                    }
                    m214 = m212;
                }
                m216 = m214;
            }
            m218 = m216;
        }
        m220 = m218;
    }
    return m220;
}
