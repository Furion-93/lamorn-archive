// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF224[] __asm__("g_71013CF224");
extern u8 G_71017B45E0[] __asm__("g_71017B45E0");
extern u8 G_71017B46E8[] __asm__("g_71017B46E8");
extern u8 G_7101833118[] __asm__("g_7101833118");
extern u8 G_7101875E48[] __asm__("g_7101875E48") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_7100B73F08(void*, u64) __asm__("Fn_7100B73F08");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
void Fn_AssetRef_C1ERKS_(void*, u64) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB73AB0 {
    u8 mPad0[0x6];
    u16 mUnk06;  // 0x06
};

u32 InitB73AB0(ObjB73AB0* self, u8* a1, u8* a2);

// 0x7100B73AB0
u32 InitB73AB0(ObjB73AB0* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = At<u64>(a1, 0x30);
    Fn_AssetRef_C1ERKS_((loc8 + 0x0), v0);
    u64 r1 = Fn_AssetRef_Get((loc8 + 0x0));
    u64 v1 = At<u64>((void*)r1, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x18);
    At<u64>(loc8, 0x10) = v1;
    void* m27;
    void* m26;
    u32 m51;
    if (!(((v2 >> 1) & 1) != 0)) {
        m27 = self;
        m26 = a2;
        goto tail0;
    }
    {
        u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
        if (!((u32)v3 != 0)) {
            goto tail1;
        }
        {
            u64 v4 = At<u64>(a2, 0x8);
            u64 t0 = (u64)(v3 << 3);
            u32 v5 = (u32)At<u16>(a2, 0x1C);
            u64 l0 = t0;
            u64 l1 = v4;
            for (;;) {
                u64 v6 = At<u64>((void*)l1, 0x0);
                u32 v7 = (u32)At<u16>((void*)v6, 0xC);
                if (v7 == v5) {
                    u32 v8 = At<u32>((void*)v6, 0x18);
                    if ((u32)(v8 + 0x1u) == 0) {
                        goto tail2;
                    } else {
                        u64 t1 = (u64)((u64)v8 & 0x7Full);
                        u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t1 * (u64)(u64)(u32)0x3B8u);
                        u32 v9 = At<u32>((void*)t2, 0x8);
                        if (v9 != v8) {
                            goto tail2;
                        } else {
                            u32 v10 = At<u32>(a1, 0x3C);
                            u32 v11 = (u32)(s16)At<u16>(a2, 0x1A);
                            if (v10 == v11) {
                                goto tail4;
                            } else {
                                f32 v12 = At<f32>((void*)v1, 0x0);
                                f32 v13 = At<f32>(a2, 0x20);
                                if (!(v12 < v13)) {
                                    goto tail4;
                                } else {
                                    Fn_7100019F00((loc8 + 0x0));
                                    break;
                                }
                            }
                            tail4:;
                            {
                                if (!((s32)(u32)v3 < (s32)0x1u)) {
                                    u64 l2 = 0x0;
                                    for (;;) {
                                        u64 v14 = At<u64>(a2, 0x8);
                                        u64 t3 = (u64)&((u64*)((u8*)v14))[(u64)(s32)(u32)l2];
                                        u64 v15 = At<u64>((void*)t3, 0x0);
                                        u32 v16 = (u32)At<u16>((void*)v15, 0xC);
                                        u64 m7;
                                        if (v16 != v5) {
                                            goto tail6;
                                        }
                                        {
                                            u32 v17 = At<u32>((void*)v15, 0x18);
                                            if ((u32)(v17 + 0x1u) == 0) {
                                                goto tail6;
                                            }
                                            u64 t4 = (u64)((u64)v17 & 0x7Full);
                                            u64 t5 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                                            u32 v18 = At<u32>((void*)t5, 0x8);
                                            if (v18 != v17) {
                                                goto tail6;
                                            }
                                            u64 t6 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                                            u32 v19 = (u32)At<u8>((void*)t6, 0x28);
                                            if (v19 == 0) {
                                                goto tail6;
                                            }
                                            u64 t7 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t4 * (u64)(u64)(u32)0x3B8u);
                                            u64 v20 = At<u64>((void*)t7, 0x20);
                                            u32 v21 = (u32)At<u8>((void*)v20, 0x18);
                                            if (((v21 >> 1) & 1) == 0) {
                                                goto tail6;
                                            }
                                            u32 v22 = (u32)At<u8>((void*)v15, 0x12);
                                            u64 t8 = (u64)&((u64*)(G_71017B45E0))[(u64)v22];
                                            u64 v23 = At<u64>((void*)t8, 0x0);
                                            u64 r3 = ((u64 (*)(u64, u64, u64, f32, f32))v23)(0x0, 0x0, v15, JUNK_S(0), JUNK_S(1));
                                            if ((u32)r3 != 0) {
                                                goto tail6;
                                            }
                                            u64 v24 = At<u64>(a2, 0x8);
                                            u64 t9 = (u64)(s32)(u32)l2;
                                            u64 t10 = (u64)&((u64*)(v24))[t9];
                                            u64 v25 = (u64)(s32)At<u32>(a2, 0x0);
                                            u64 t11 = (u64)&((u64*)(v24))[v25];
                                            u64 t12 = (u64)(t10 + 0x8ull);
                                            u64 m5;
                                            if (t11 == t12) {
                                                m5 = t9;
                                            } else {
                                                u64 l3 = t9;
                                                for (;;) {
                                                    u64 t13 = (u64)((u64)((u64)v24 + 0x8) + (l3 << 3));
                                                    u64 v26 = At<u64>((void*)t13, 0x0);
                                                    At<u64>((void*)t13, -0x8) = v26;
                                                    u64 t14 = (u64)(t13 + 0x8ull);
                                                    u64 v27 = At<u64>(a2, 0x8);
                                                    u64 v28 = (u64)(s32)At<u32>(a2, 0x0);
                                                    u64 t15 = (u64)&((u64*)(v27))[v28];
                                                    if (t14 != t15) {
                                                        l3 = (u64)((u64)l3 + 0x1);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                m5 = (u64)((u64)l3 + 0x1);
                                            }
                                            At<u32>(a2, 0x0) = (u32)m5;
                                            u32 v29 = (u32)At<u8>((void*)v15, 0x11);
                                            u64 t16 = (u64)(v15 + (u64)v29);
                                            u32 v30 = (u32)At<u8>((void*)t16, 0x0);
                                            u64 t17 = (u64)&((u64*)(G_71017B46E8))[(u64)v30];
                                            u64 v31 = At<u64>((void*)t17, 0x0);
                                            ((void (*)(void*, void*, u64))v31)(a2, (u8*)t16 + 0x1, v15);
                                            m7 = l2;
                                            goto tail7;
                                        }
                                        tail6:;
                                        {
                                            u32 t18 = (u32)((u32)l2 + 0x1u);
                                            m7 = (u64)t18;
                                        }
                                        tail7:;
                                        u32 v32 = At<u32>(a2, 0x0);
                                        if ((s32)(u32)m7 < (s32)v32) {
                                            l2 = m7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                At<u32>(a2, 0x20) = 0x0;
                                At<u32>(a2, 0x1A) = 0xFFFFFFFF;
                                goto tail1;
                            }
                        }
                    }
                } else {
                    goto tail2;
                }
                tail2:;
                {
                    u64 t19 = (u64)(l0 - 0x8ull);
                    if (l0 == 0x8ull) {
                        goto tail1;
                    } else {
                        u64 nl0 = t19;
                        u64 nl1 = (u64)((u64)l1 + 0x8);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            goto tail9;
        }
        tail1:;
        {
            u32 v33 = At<u32>(a1, 0x3C);
            At<u16>(a2, 0x1A) = (u16)v33;
            u32 v34 = (u32)self->mUnk06;
            At<u16>(a2, 0x1C) = (u16)v34;
            f32 v35 = At<f32>((void*)v1, 0x0);
            At<f32>(a2, 0x20) = v35;
            m27 = self;
            m26 = a2;
            goto tail0;
        }
        tail9:;
        m51 = 0xFFFFFFFF;
        goto tail10;
    }
    tail0:;
    {
        Fn_7100019F00((loc8 + 0x0));
        u32 v36 = (u32)At<u8>((void*)m27, 0x0);
        u64 r6 = Fn_AllocGameMemory((u64)v36, 0x0, 0xA, 0x0);
        u32 v37 = (u32)(s8)At<u8>((void*)m27, 0x4);
        u64 t20 = (u64)((u64)v37 & 0xFFull);
        u32 m30;
        if (((v37 >> 31) & 1) == 0) {
            u64 t21 = (u64)&((f32*)(G_71013CF224))[t20];
            u32 v38 = At<u32>((void*)t21, 0x0);
            u32 t22 = (u32)(v38 + 0x20u);
            m30 = t22;
        } else {
            m30 = 0x20;
        }
        u32 v39 = (u32)At<u8>((void*)m27, 0x1);
        u64 t23 = (u64)((u64)v39 + (u64)(s32)m30);
        u32 m31;
        for (;;) {
            u32 t24 = __atomic_load_n((u32*)(G_7101875E48), __ATOMIC_ACQUIRE);
            u32 t25 = (u32)(t24 + 0x1u);
            u32 t26 = t24;
            u32 t27 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101875E48), &t26, t25, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t27 != 0) {
                continue;
            } else {
                m31 = t25;
                break;
            }
        }
        At<u32>((void*)r6, 0x8) = m31;
        u64 t28 = (u64)((t20 >> 3) & 0x1FFFFFFF);
        u32 v40 = (u32)At<u16>((void*)m27, 0x6);
        u32 t29 = (u32)((u32)t28 & 0x10u);
        At<u16>((void*)r6, 0xC) = (u16)v40;
        u32 v41 = (u32)At<u8>((void*)r6, 0xE);
        u32 t30 = (u32)(v41 & 0xFFFFFFFCu);
        u32 t31 = (u32)(t30 | 0x1u);
        At<u8>((void*)r6, 0xE) = (u8)t31;
        u32 t32 = (u32)(t31 & 0x7u);
        u32 v42 = (u32)At<u8>((void*)m27, 0x3);
        At<u8>((void*)r6, 0x10) = (u8)m30;
        At<u8>((void*)r6, 0x11) = (u8)(u32)t23;
        At<u8>((void*)r6, 0x12) = 0x19;
        u32 t33 = (u32)((v42 & 0x1) << 3);
        u32 t34 = (u32)(t29 | t33);
        u32 t35 = (u32)(t32 | t34);
        u32 t36 = (u32)(t35 ^ 0x10u);
        At<u8>((void*)r6, 0xE) = (u8)t36;
        At<u8>((void*)r6, 0xF) = 0x20;
        u32 v43 = (u32)At<u8>((void*)m27, 0x4);
        At<u8>((void*)r6, 0x13) = (u8)v43;
        u32 v44 = (u32)At<u16>((void*)m27, 0x8);
        At<u32>((void*)r6, 0x14) = 0x0;
        u64 t37 = (u64)((u64)(u64)m27 + (u64)v44);
        At<u64>((void*)r6, 0x0) = t37;
        u32 v45 = (u32)At<u8>((void*)m27, 0x2);
        u32 v46 = (u32)At<u16>((void*)m27, 0xA);
        u64 t38 = (u64)((u64)(u64)m27 + (u64)v46);
        u32 t39 = (u32)(v45 + 0x1u);
        u64 l4 = (u64)t39;
        u64 l5 = t23;
        u64 l6 = t38;
        for (;;) {
            u32 v47 = (u32)At<u8>((void*)l6, 0x0);
            u32 t40 = (u32)((u32)l4 - 0x1u);
            u64 t41 = (u64)((u8*)r6) + l5;
            At<u8>((void*)t41, 0x0) = (u8)v47;
            if (t40 > 0x1u) {
                u64 nl4 = (u64)t40;
                u64 nl5 = (u64)((u64)l5 + 0x1);
                u64 nl6 = (u64)((u64)l6 + 0x1);
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
        u64 v48 = At<u64>(a1, 0x18);
        At<u64>(a1, 0x8) = r6;
        u32 v49 = (u32)At<u16>((void*)v48, 0x16);
        u64 t42 = (u64)(v48 + (u64)v49);
        At<u64>(a1, 0x10) = t42;
        u32 v50 = (u32)At<u8>((void*)r6, 0x10);
        u64 t43 = (u64)(r6 + (u64)v50);
        At<u64>(a1, 0x20) = t43;
        u32 v51 = (u32)At<u8>((void*)m27, 0xC);
        u64 t44 = (u64)&((u64*)(G_71017B45E0))[(u64)v51];
        u64 v52 = At<u64>((void*)t44, 0x0);
        ((void (*)(void*, void*, void*))v52)((u8*)m27 + 0xD, a1, m26);
        u64 v53 = (u64)(s32)At<u32>((void*)m26, 0x0);
        u64 v54 = (u64)(s32)At<u32>((void*)m26, 0x4);
        u64 m47;
        u64 m46;
        if ((u64)((u64)v53 + 0x1) > v54) {
            u64 t45 = (u64)((u64)((u64)v53 + 0x1) << 3);
            u64 r8 = Fn__ZnamPKcPv(t45, G_71013B3A56, 0x0);
            u64 v55 = (u64)(s32)At<u32>((void*)m26, 0x0);
            u64 v56 = At<u64>((void*)m26, 0x8);
            u64 m37;
            if ((u32)v55 == 0) {
                m37 = v56;
            } else {
                u64 t46 = (u64)(v55 << 3);
                u64 l7 = v56;
                u64 l8 = t46;
                u64 l9 = r8;
                for (;;) {
                    u64 v57 = At<u64>((void*)l7, 0x0);
                    u64 t47 = (u64)(l8 - 0x8ull);
                    At<u64>((void*)l9, 0x0) = v57;
                    if (l8 != 0x8ull) {
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        u64 nl8 = t47;
                        u64 nl9 = (u64)((u64)l9 + 0x8);
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v58 = At<u64>((void*)m26, 0x8);
                m37 = v58;
            }
            if (m37 != 0) {
                HeapFree((void*)m37);
            }
            u32 v65 = At<u32>((void*)m26, 0x0);
            At<u64>((void*)m26, 0x8) = r8;
            At<u32>((void*)m26, 0x4) = (u32)(u64)((u64)v53 + 0x1);
            m47 = (u64)v65;
            m46 = (u64)((u64)v53 + 0x1);
        } else {
            m47 = v53;
            m46 = (u64)(u32)v54;
        }
        u64 m50;
        if ((s32)(u32)m47 >= (s32)(u32)m46) {
            u32 t53 = (u32)((u32)m46 << 1);
            u32 t54 = (u32)(((u32)m46 == 0x0u) ? 0x4u : t53);
            u64 t55 = (u64)(s32)t54;
            Fn_7100B73F08(m26, t55);
            u32 v66 = At<u32>((void*)m26, 0x0);
            m50 = (u64)v66;
        } else {
            m50 = m47;
        }
        u64 v67 = At<u64>((void*)m26, 0x8);
        u32 t56 = (u32)((u32)m50 + 0x1u);
        At<u32>((void*)m26, 0x0) = t56;
        u64 t57 = (u64)&((u64*)((u8*)v67))[(u64)(s32)(u32)m50];
        At<u64>((void*)t57, 0x0) = r6;
        u32 v68 = At<u32>((void*)r6, 0x8);
        m51 = v68;
    }
    tail10:;
    return m51;
}
