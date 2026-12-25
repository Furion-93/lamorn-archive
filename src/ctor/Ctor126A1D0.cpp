// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71004E09B8(u64, void*, u32) __asm__("Fn_71004E09B8");
void Fn_7100CDB594(void*, void*, void*) __asm__("Fn_7100CDB594");
Result Fn_ResourceRegistry_FindB(u64, void*) __asm__("_ZN16ResourceRegistry5FindBERK10ResourceId");

struct Obj126A1D0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
};

void Init126A1D0(Obj126A1D0* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x710126A1D0
void Init126A1D0(Obj126A1D0* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a2, 0x0);
    u32 m124;
    void* m123;
    if (v0 != 0x4u) {
        m124 = v0;
        m123 = self;
        goto tail0;
    }
    {
        u32 v1 = At<u32>(a2, 0x8);
        void* m106;
        if (((v1 >> 31) & 1) != 0) {
            m106 = self;
            goto tail1;
        } else {
            u32 v2 = self->mUnkA8;
            if ((s32)v2 <= (s32)v1) {
                m106 = self;
                goto tail1;
            } else {
                u64 v3 = self->mUnkB0;
                if (v3 == 0) {
                    m106 = self;
                    goto tail1;
                } else {
                    u64 t0 = (u64)((u64)(u64)(u32)v1 * (u64)(u64)(u32)0x28u);
                    u64 t1 = (u64)((u8*)v3) + t0;
                    u64 v4 = At<u64>((void*)t1, 0x0);
                    u32 v5 = At<u32>((void*)v4, 0x58);
                    f32 m62;
                    f32 m63;
                    bool m68;
                    if (v5 == 0) {
                        goto tail4;
                    }
                    {
                        u32 v6 = At<u32>((void*)v4, 0x64);
                        if (v6 == 0x1u) {
                            goto tail4;
                        }
                        f32 m53;
                        f32 m54;
                        bool m59;
                        if (v6 != 0) {
                            goto tail5;
                        }
                        {
                            u64 v7 = At<u64>(a1, 0x6F0268);
                            u64 v8 = At<u64>((void*)v7, 0x20);
                            if (v8 == 0) {
                                goto tail5;
                            }
                            u64 v9 = At<u64>((void*)v8, 0x38);
                            f32 v10 = At<f32>(a2, 0x20);
                            f32 v11 = At<f32>(a2, 0x30);
                            f32 v12 = At<f32>((void*)v9, 0x3C);
                            f32 v13 = At<f32>((void*)v9, 0x40);
                            f32 t2 = v11 - v13;
                            f32 v14 = At<f32>((void*)v9, 0x44);
                            f32 t3 = v10 - v12;
                            f32 v15 = At<f32>(a2, 0x40);
                            f32 t4 = t2 * t2;
                            f32 v16 = At<f32>((void*)v4, 0x68);
                            f32 t5 = v15 - v14;
                            f32 t6 = __builtin_elementwise_fma(t3, t3, t4);
                            f32 t7 = v16 * v16;
                            f32 t8 = __builtin_elementwise_fma(t5, t5, t6);
                            if (!(!(t8 >= t7))) {
                                u64 v17 = At<u64>((void*)v8, 0xD0);
                                u64 v18 = (u64)(s32)At<u32>((void*)v8, 0xC8);
                                u64 m3;
                                u64 m7;
                                if ((u32)v18 == 0) {
                                    m3 = v17;
                                    goto tail6;
                                }
                                {
                                    u64 t9 = (u64)(v18 << 2);
                                    u64 l0 = v17;
                                    u64 l1 = t9;
                                    for (;;) {
                                        u32 v19 = At<u32>((void*)l0, 0x0);
                                        if (v19 == 0x7AA90231u) {
                                            m3 = l0;
                                            goto tail6;
                                        } else {
                                            u64 t10 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x4);
                                                u64 nl1 = t10;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    m7 = (u64)(u64)G_71013CE3C0;
                                    goto tail7;
                                }
                                tail6:;
                                {
                                    u64 t11 = (u64)&((f32*)(v17))[v18];
                                    u64 m4;
                                    if (m3 != t11) {
                                        u64 v20 = At<u64>((void*)v8, 0xB0);
                                        u64 t12 = (u64)(m3 - v17);
                                        u64 t13 = (u64)(v20 + t12);
                                        m4 = t13;
                                    } else {
                                        m4 = (u64)(u64)G_71013CE3C0;
                                    }
                                    m7 = m4;
                                }
                                tail7:;
                                u32 v21 = At<u32>((void*)m7, 0x0);
                                EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v21, 0x7AA90231u);
                                if (ent0) {
                                    u64 v22 = (u64)ent0;
                                    u64 v27 = At<u64>((void*)v8, 0x38);
                                    f32 v28 = At<f32>(a2, 0x20);
                                    f32 v29 = At<f32>(a2, 0x30);
                                    f32 v30 = At<f32>(a2, 0x40);
                                    f32 v31 = At<f32>((void*)v27, 0x44);
                                    f32 v32 = At<f32>((void*)v27, 0x3C);
                                    f32 v33 = At<f32>((void*)v27, 0x40);
                                    u64 v34 = At<u64>((void*)v22, 0x0);
                                    u64 v35 = At<u64>((void*)v34, 0xC8);
                                    u64 r1 = ((u64 (*)(u64))v35)(v22);
                                    f32 v36 = At<f32>((void*)r1, 0xF8);
                                    if (!(!(v36 >= 1.0f))) {
                                        f32 t18 = v29 - v33;
                                        f32 t19 = v28 - v32;
                                        f32 t20 = v30 - v31;
                                        f32 v37 = At<f32>((void*)r1, 0xC4);
                                        f32 v38 = At<f32>((void*)r1, 0xC8);
                                        f32 t21 = t18 * v38;
                                        f32 v39 = At<f32>((void*)r1, 0xCC);
                                        f32 t22 = __builtin_elementwise_fma(v37, t19, t21);
                                        f32 t23 = __builtin_elementwise_fma(v39, t20, t22);
                                        if (!(!(t23 < 0.0f))) {
                                            f32 v40 = At<f32>(a2, 0x4C);
                                            f32 t24 = v40 + f0;
                                            At<f32>(a2, 0x4C) = t24;
                                        }
                                    }
                                }
                            }
                            u64 v41 = self->mUnk30;
                            f32 v42 = At<f32>(a2, 0x4C);
                            f32 v43 = At<f32>((void*)v41, 0x88);
                            bool t25 = (v42 >= v43);
                            m53 = v42;
                            m54 = v43;
                            m59 = t25;
                            goto tail8;
                        }
                        tail5:;
                        {
                            m53 = f0;
                            m54 = f1;
                            m59 = 0x0;
                        }
                        tail8:;
                        m62 = m53;
                        m63 = m54;
                        m68 = m59;
                        goto tail9;
                    }
                    tail4:;
                    {
                        u32 v44 = (u32)At<u8>(a2, 0x48);
                        bool t26 = (v44 != 0x0u);
                        m62 = f0;
                        m63 = f1;
                        m68 = t26;
                    }
                    tail9:;
                    u32 v45 = (u32)At<u8>(a2, 0x61);
                    bool m70;
                    if (v45 == 0) {
                        m70 = m68;
                    } else {
                        At<u8>(a2, 0x61) = 0x0;
                        m70 = 0x1;
                    }
                    u64 v46 = At<u64>(a1, 0x6F0260);
                    u64 v47 = At<u64>((void*)v46, 0x0);
                    u64 v48 = At<u64>((void*)v46, 0x8);
                    for (;;) {
                        u32 t27 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t28 = (u32)(t27 + 0x1u);
                        u32 t29 = t27;
                        u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t30 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    bool m74;
                    if (v47 == 0) {
                        m74 = 0x1;
                    } else {
                        u64 t31 = (u64)((u8*)v47) + 0x3ED3ull;
                        u32 v49 = (u32)At<u8>((void*)t31, 0x0);
                        bool t32 = (v49 == 0x0u);
                        m74 = t32;
                    }
                    u32 m77;
                    for (;;) {
                        u32 t33 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t34 = (u32)(t33 - 0x1u);
                        u32 t35 = t33;
                        u32 t36 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t35, t34, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t36 != 0) {
                            continue;
                        } else {
                            m77 = t34;
                            break;
                        }
                    }
                    if ((s32)m77 <= (s32)0x0u) {
                        u64 v50 = At<u64>((void*)v48, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        ((void (*)(u64, f32, f32, f32, f32, f32, f32, f32))v51)(v48, m62, m63, JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                    }
                    bool t37 = m74 | m70;
                    if (!t37) {
                        u32 v52 = At<u32>(a2, 0x0);
                        m124 = v52;
                        m123 = self;
                        goto tail0;
                    } else {
                        u32 v53 = At<u32>(a2, 0x8);
                        if (!(((v53 >> 31) & 1) != 0)) {
                            u32 v54 = self->mUnkA8;
                            if (!((s32)v54 <= (s32)v53)) {
                                u64 v55 = self->mUnkB0;
                                if (!(v55 == 0)) {
                                    u64 t38 = (u64)(v55 + (u64)(u64)(u32)v53 * (u64)(u64)(u32)0x28u);
                                    u32 v56 = At<u32>((void*)t38, 0x8);
                                    EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v56, 0x83CC17AAu);
                                    if (ent1) {
                                        u64 v57 = (u64)ent1;
                                        Fn_71004E09B8(v57, a1, 0x0);
                                    }
                                }
                            }
                        }
                        m106 = self;
                        goto tail1;
                    }
                }
            }
        }
        tail1:;
        {
            At<u32>(a2, 0x4C) = 0x0;
            At<u8>(a2, 0x48) = 0x0;
            At<u64>(a2, 0x0) = 0x5;
            u32 v62 = At<u32>(a2, 0x8);
            if (((v62 >> 31) & 1) != 0) {
                goto tail12;
            }
            {
                u32 v63 = At<u32>((void*)m106, 0xA8);
                if ((s32)v62 >= (s32)v63) {
                    goto tail12;
                }
                u64 v64 = At<u64>((void*)m106, 0xB0);
                if (!(v64 == 0)) {
                    u64 t43 = (u64)(v64 + (u64)(u64)(u32)v62 * (u64)(u64)(u32)0x28u);
                    u32 v65 = At<u32>((void*)t43, 0x8);
                    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)a1, v65, 0x83CC17AAu);
                    if (ent2) {
                        u64 v66 = (u64)ent2;
                        u64 v71 = At<u64>((void*)v66, 0x30);
                        u64 v72 = At<u64>(a1, 0x6F0260);
                        new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(v72, (u8*)v71 + 0x8));
                        u64 v73 = At<u64>(frame, 0x0);
                        u64 v74 = At<u64>(frame, 0x8);
                        u32 m108;
                        for (;;) {
                            u32 t48 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t49 = (u32)(t48 - 0x1u);
                            u32 t50 = t48;
                            u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t51 != 0) {
                                continue;
                            } else {
                                m108 = t49;
                                break;
                            }
                        }
                        if ((s32)m108 <= (s32)0x0u) {
                            u64 v75 = At<u64>(frame, 0x8);
                            u64 v76 = At<u64>((void*)v75, 0x0);
                            u64 v77 = At<u64>((void*)v76, 0x8);
                            ((void (*)(u64))v77)(v75);
                            if (!(v73 != 0)) {
                                goto tail12;
                            }
                        } else {
                            if (!(v73 != 0)) {
                                goto tail12;
                            }
                        }
                    }
                }
                goto tail15;
            }
            tail12:;
            {
                At<u32>(a2, 0x4C) = 0x0;
                At<u64>(a2, 0x0) = 0x6;
                At<u8>(a2, 0x48) = 0x0;
                Fn_7100CDB594(m106, a1, a2);
                At<u32>(a2, 0x8) = 0xFFFFFFFF;
                u32 v78 = (u32)At<u8>(a2, 0x54);
                if (!(v78 != 0)) {
                    u32 v79 = (u32)At<u8>((void*)m106, 0x234);
                    u64 t52 = (u64)((v79 == 0x0u) ? (u64)((u64)m106 + 0x238) : (u64)((u64)m106 + 0x230));
                    f32 v80 = At<f32>((void*)t52, 0x0);
                    u64 v81 = At<u64>((void*)m106, 0x30);
                    f32 v82 = At<f32>((void*)v81, 0x74);
                    f32 t53 = v80 - v82;
                    At<f32>(a2, 0x4) = t53;
                }
                At<u64>(a2, 0x58) = 0xFFFFFFFFFFFFFFFF;
            }
            tail15:;
        }
        goto tail16;
    }
    tail0:;
    {
        if (!(m124 != 0x5u)) {
            u32 v83 = At<u32>(a2, 0x8);
            if (((v83 >> 31) & 1) != 0) {
                goto tail17;
            }
            {
                u32 v84 = At<u32>((void*)m123, 0xA8);
                if ((s32)v83 >= (s32)v84) {
                    goto tail17;
                }
                u64 v85 = At<u64>((void*)m123, 0xB0);
                if (!(v85 == 0)) {
                    u64 t54 = (u64)(v85 + (u64)(u64)(u32)v83 * (u64)(u64)(u32)0x28u);
                    u32 v86 = At<u32>((void*)t54, 0x8);
                    EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v86, 0x83CC17AAu);
                    if (ent3) {
                        u64 v87 = (u64)ent3;
                        u64 v92 = At<u64>((void*)v87, 0x30);
                        u64 v93 = At<u64>(a1, 0x6F0260);
                        new ((frame + 0x0)) Result(Fn_ResourceRegistry_FindB(v93, (u8*)v92 + 0x8));
                        u64 v94 = At<u64>(frame, 0x0);
                        u64 v95 = At<u64>(frame, 0x8);
                        u32 m126;
                        for (;;) {
                            u32 t59 = __atomic_load_n((u32*)((u8*)v95 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t60 = (u32)(t59 - 0x1u);
                            u32 t61 = t59;
                            u32 t62 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v95 + 0x8), &t61, t60, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t62 != 0) {
                                continue;
                            } else {
                                m126 = t60;
                                break;
                            }
                        }
                        if ((s32)m126 <= (s32)0x0u) {
                            u64 v96 = At<u64>(frame, 0x8);
                            u64 v97 = At<u64>((void*)v96, 0x0);
                            u64 v98 = At<u64>((void*)v97, 0x8);
                            ((void (*)(u64))v98)(v96);
                            if (!(v94 != 0)) {
                                goto tail17;
                            }
                        } else {
                            if (!(v94 != 0)) {
                                goto tail17;
                            }
                        }
                    }
                }
                goto tail20;
            }
            tail17:;
            {
                At<u32>(a2, 0x4C) = 0x0;
                At<u64>(a2, 0x0) = 0x6;
                At<u8>(a2, 0x48) = 0x0;
                Fn_7100CDB594(m123, a1, a2);
                At<u32>(a2, 0x8) = 0xFFFFFFFF;
                u32 v99 = (u32)At<u8>(a2, 0x54);
                if (!(v99 != 0)) {
                    u32 v100 = (u32)At<u8>((void*)m123, 0x234);
                    u64 t63 = (u64)((v100 == 0x0u) ? (u64)((u64)m123 + 0x238) : (u64)((u64)m123 + 0x230));
                    f32 v101 = At<f32>((void*)t63, 0x0);
                    u64 v102 = At<u64>((void*)m123, 0x30);
                    f32 v103 = At<f32>((void*)v102, 0x74);
                    f32 t64 = v101 - v103;
                    At<f32>(a2, 0x4) = t64;
                }
                At<u64>(a2, 0x58) = 0xFFFFFFFFFFFFFFFF;
            }
            tail20:;
        }
    }
    tail16:;
}
