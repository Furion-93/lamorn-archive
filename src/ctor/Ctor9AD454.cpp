// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: MP4_EQUIV_VCALL_PURE=1 equiv (--no-step-in --seeds 24 --runs 800 --seconds 120 --variants 8) EQUAL, 96 % / 97 %;
// 18 of 24 mutants differ (MP4_EQUIV_STRICT_BYTES=1).
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern u8 G_710179FBD0[] __asm__("g_710179FBD0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101946818[] __asm__("g_7101946818");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
u64 Fn_71001CFF70(u64, void*) __asm__("Fn_71001CFF70");
u64 Fn_71001D0024(u64, void*, f32, f32, f32) __asm__("Fn_71001D0024");
Result _ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(u64, void*, void*, u64, u64) __asm__("_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob");
Result Fn_71003B45D0() __asm__("Fn_71003B45D0");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj9AD454 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u32 mUnkC0;  // 0xC0
};

u32 Fn_71009AD454(Obj9AD454* self, u8* a1, u8* a2) __asm__("Fn_71009AD454");

// 0x71009AD454
u32 Fn_71009AD454(Obj9AD454* self, u8* a1, u8* a2) {
    // frame: entry sp - 0x220
    alignas(16) u8 frame[0x1D0];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0xD8);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 v2 = At<u64>(a2, 0x0);
    u64 v3 = At<u64>((void*)v2, 0xE0);
    u64 r1 = ((u64 (*)(void*, void*))v3)(a2, a1);
    u64 m0;
    u32 m138;
    if (!(r1 == 0)) {
        m0 = (u64)((u64)r1 + 0x88);
        goto tail0;
    }
    {
        if (r0 == 0) {
            goto tail1;
        } else {
            m0 = r0;
            goto tail0;
        }
        tail1:;
        {
        }
        m138 = 0x0;
        goto tail3;
    }
    tail0:;
    {
        u32 v4 = self->mUnkC0;
        void* m48;
        u32 m133;
        if ((u32)(v4 + 0x1u) == 0) {
            m48 = a1;
            goto tail4;
        }
        {
            u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
            u64 v5 = At<u64>((void*)t2, 0x0);
            if (v5 == 0) {
                m48 = a1;
                goto tail4;
            }
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                m48 = a1;
                goto tail4;
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t3 = (u32)(v7 & 0x6u);
            if (t3 != 0x2u) {
                m48 = a1;
                goto tail4;
            }
            u64 v8 = At<u64>((void*)v5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x10);
            u64 r2 = ((u64 (*)(u64))v9)(v5);
            if ((u32)r2 != 0x7240E1B9u) {
                m48 = a1;
                goto tail4;
            }
            u64 v10 = self->mUnk20;
            u64 v11 = At<u64>((void*)v10, 0xF0);
            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
            u64 m3;
            u64 m8;
            if ((u32)v12 == 0) {
                m3 = v11;
                goto tail9;
            }
            {
                u64 t4 = (u64)(v12 << 2);
                u64 l0 = v11;
                u64 l1 = t4;
                for (;;) {
                    u32 v13 = At<u32>((void*)l0, 0x0);
                    if (v13 == 0x754A65EFu) {
                        m3 = l0;
                        goto tail9;
                    } else {
                        u64 t5 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m8 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t6 = (u64)&((f32*)(v11))[v12];
                u64 m4;
                if ((u8*)m3 == (u8*)t6) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v14 = At<u64>((void*)v10, 0xB0);
                    u64 t7 = (u64)(m3 - v11);
                    u64 t8 = (u64)(v14 + t7);
                    m4 = t8;
                }
                m8 = m4;
            }
            tail10:;
            u32 v15 = At<u32>((void*)m8, 0x0);
            if (!((u32)(v15 + 0x1u) != 0)) {
                m48 = a1;
                goto tail4;
            }
            u64 t9 = (u64)((u64)v15 & 0x1FFFFull);
            u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
            u64 v16 = At<u64>((void*)t11, 0x0);
            if (v16 == 0) {
                m48 = a1;
                goto tail4;
            }
            u32 v17 = At<u32>((void*)v16, 0x18);
            if (v17 != v15) {
                m48 = a1;
                goto tail4;
            }
            u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
            u32 t12 = (u32)(v18 & 0x6u);
            if (t12 != 0x2u) {
                m48 = a1;
                goto tail4;
            }
            u64 v19 = At<u64>((void*)v16, 0x0);
            u64 v20 = At<u64>((void*)v19, 0x10);
            u64 r3 = ((u64 (*)(u64))v20)(v16);
            if ((u32)r3 != 0x754A65EFu) {
                m48 = a1;
                goto tail4;
            }
            u64 v21 = At<u64>((void*)v16, 0x0);
            u64 v22 = At<u64>((void*)v21, 0x10);
            u64 r4 = ((u64 (*)(u64))v22)(v16);
            if ((u32)r4 != 0x754A65EFu) {
                m48 = a1;
                goto tail4;
            }
            u64 v23 = At<u64>(a2, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x68);
            u64 r5 = ((u64 (*)(void*))v24)(a2);
            At<void*>(frame, 0x0) = G_710179FBD0;
            u64 v25 = self->mUnk20;
            u64 v26 = At<u64>((void*)v16, 0x60);
            u64 v27 = At<u64>((void*)v25, 0x38);
            u32 v28 = At<u32>((void*)v25, 0x18);
            f32 v29 = At<f32>((void*)v27, 0xC);
            At<u32>(frame, 0x8) = 0xFFFFFFFF;
            At<u32>(frame, 0xC) = v28;
            u32 v30 = At<u32>((void*)v16, 0x70);
            f32 v31 = At<f32>((void*)v27, 0x1C);
            At<u32>(frame, 0x20) = v30;
            u64 v32 = At<u64>((void*)v16, 0x68);
            At<f32>(frame, 0x24) = v29;
            At<f32>(frame, 0x28) = v31;
            f32 v33 = At<f32>((void*)v27, 0x2C);
            At<u64>(frame, 0x10) = v26;
            At<u64>(frame, 0x18) = v32;
            u64 v34 = At<u64>((void*)v5, 0x30);
            At<u32>(frame, 0x34) = 0x0;
            At<u8>(frame, 0x38) = 0x0;
            f32 v35 = At<f32>((void*)v34, 0x5C);
            At<f32>(frame, 0x2C) = v33;
            At<f32>(frame, 0x30) = v35;
            u64 r6 = Fn_71001D0024(r5, a1, v33, v31, v35);
            u64 v36 = At<u64>((void*)r6, 0x0);
            u64 v37 = At<u64>((void*)v36, 0x10);
            u64 r7 = ((u64 (*)(u64, void*, void*))v37)(r6, (frame + 0x0), (u8*)v16 + 0x60);
            if ((((u32)r7 >> 0) & 1) == 0) {
                goto tail17;
            } else {
                u64 r8 = Fn_71001CFF70(r5, a1);
                u64 v38 = At<u64>((void*)r8, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x10);
                u64 r9 = ((u64 (*)(u64, void*, void*))v39)(r8, (frame + 0x0), (u8*)v16 + 0x60);
                if ((((u32)r9 >> 0) & 1) == 0) {
                    goto tail17;
                } else {
                    u64 v40 = At<u64>(a1, 0x6F02B8);
                    void* m34;
                    if (v40 == 0) {
                        goto tail19;  // cold
                    }
                    {
                        u32 v41 = At<u32>((void*)r5, 0x140);
                        if ((u32)(v41 + 0x1u) == 0) {
                            goto tail19;  // cold
                        }
                        u64 t13 = (u64)((u64)v41 & 0x7FFull);
                        u64 t14 = (u64)&((u64*)(v40))[t13];
                        u64 v42 = At<u64>((void*)t14, 0x10);
                        if (v42 == 0) {
                            goto tail19;  // cold
                        }
                        u32 v43 = At<u32>((void*)v42, 0x0);
                        if (v43 != v41) {
                            goto tail19;  // cold
                        }
                        m34 = (u8*)v42 + 0x168;
                        goto tail22;
                    }
                    tail19:;
                    {
                        u8 t15 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
                        if ((((u32)t15 >> 0) & 1) == 0) {
                            u64 r10 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
                            if (!((u32)r10 == 0)) {
                                At<u64>(G_7101946818, 0) = 0x0;
                                At<void*>(G_7101946818, 0x8) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                                Fn___cxa_guard_release(G_7101946818 + 0x10);
                            }
                        }
                        m34 = G_7101946818;
                    }
                    tail22:;
                    u64 v44 = At<u64>(a1, 0x6F02B8);
                    if (v44 == 0) {
                        goto tail23;  // cold
                    }
                    {
                        u32 v45 = At<u32>((void*)r5, 0x140);
                        if ((u32)(v45 + 0x1u) == 0) {
                            goto tail23;  // cold
                        }
                        u64 t20 = (u64)((u64)v45 & 0x7FFull);
                        u64 t21 = (u64)&((u64*)(v44))[t20];
                        u64 v46 = At<u64>((void*)t21, 0x10);
                        if (v46 == 0) {
                            goto tail23;  // cold
                        }
                        u32 v47 = At<u32>((void*)v46, 0x0);
                        if (v47 != v45) {
                            goto tail23;  // cold
                        }
                        u64 v48 = At<u64>((void*)v46, 0x150);
                        u64 v49 = At<u64>((void*)v46, 0x158);
                        At<u64>(frame, 0x138) = v48;
                        At<u64>(frame, 0x140) = v49;
                        u32 v50 = At<u32>((void*)v46, 0x160);
                        At<u32>(frame, 0x148) = v50;
                        goto tail26;
                    }
                    tail23:;
                    {
                        new ((frame + 0x138)) Result(Fn_71003B45D0());
                    }
                    tail26:;
                    u64 v51 = At<u64>((void*)m34, 0x0);
                    if (v51 == 0) {
                        goto tail17;
                    } else {
                        u64 v52 = At<u64>((void*)v16, 0x78);
                        u64 v53 = At<u64>((void*)v52, 0x0);
                        u64 v54 = At<u64>((void*)v53, 0x10);
                        u64 r14 = ((u64 (*)(u64, u64, void*))v54)(v52, v51, (frame + 0x138));
                        if ((((u32)r14 >> 0) & 1) == 0) {
                            goto tail17;
                        } else {
                            u64 v55 = At<u64>((void*)v16, 0x88);
                            u64 v56 = At<u64>((void*)m34, 0x0);
                            u64 v57 = At<u64>((void*)v55, 0x0);
                            u64 v58 = At<u64>((void*)v57, 0x10);
                            u64 r15 = ((u64 (*)(u64, u64, void*))v58)(v55, v56, (frame + 0x138));
                            if ((((u32)r15 >> 0) & 1) != 0) {
                                m48 = a1;
                                goto tail4;
                            } else {
                                goto tail17;
                            }
                        }
                    }
                }
            }
            tail17:;
            {
            }
            m133 = 0x0;
            goto tail28;
        }
        tail4:;
        {
            u64 v59 = self->mUnk20;
            u64 v60 = At<u64>((void*)v59, 0xF0);
            u64 v61 = (u64)(s32)At<u32>((void*)v59, 0xE8);
            u64 m52;
            u64 m57;
            if ((u32)v61 == 0) {
                m52 = v60;
                goto tail29;
            }
            {
                u64 t22 = (u64)(v61 << 2);
                u64 l2 = v60;
                u64 l3 = t22;
                for (;;) {
                    u32 v62 = At<u32>((void*)l2, 0x0);
                    if (v62 == 0xE860F513u) {
                        m52 = l2;
                        goto tail29;
                    } else {
                        u64 t23 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t23;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m57 = (u64)(u64)G_71013CE3C0;
                goto tail30;
            }
            tail29:;
            {
                u64 t24 = (u64)&((f32*)(v60))[v61];
                u64 m53;
                if ((u8*)m52 == (u8*)t24) {
                    m53 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v63 = At<u64>((void*)v59, 0xB0);
                    u64 t25 = (u64)(m52 - v60);
                    u64 t26 = (u64)(v63 + t25);
                    m53 = t26;
                }
                m57 = m53;
            }
            tail30:;
            u32 v64 = At<u32>((void*)m57, 0x0);
            u32 m128;
            if ((u32)(v64 + 0x1u) == 0) {
                goto tail31;
            }
            {
                u64 t27 = (u64)((u64)v64 & 0x1FFFFull);
                u64 t28 = (u64)((u64)(u64)m48 + (t27 << 4));
                u64 t29 = (u64)((u8*)t28) + 0x570160ull;
                u64 v65 = At<u64>((void*)t29, 0x0);
                if (v65 == 0) {
                    goto tail31;
                }
                u32 v66 = At<u32>((void*)v65, 0x18);
                if (v66 != v64) {
                    goto tail31;
                }
                u32 v67 = (u32)At<u8>((void*)v65, 0x1C);
                u32 t30 = (u32)(v67 & 0x6u);
                if (t30 != 0x2u) {
                    goto tail31;
                }
                u64 v68 = At<u64>((void*)v65, 0x0);
                u64 v69 = At<u64>((void*)v68, 0x10);
                u64 r16 = ((u64 (*)(u64))v69)(v65);
                if ((u32)r16 != 0xE860F513u) {
                    goto tail31;
                }
                u64 v70 = At<u64>((void*)v65, 0x0);
                u64 v71 = At<u64>((void*)v70, 0x10);
                u64 r17 = ((u64 (*)(u64))v71)(v65);
                if ((u32)r17 != 0xE860F513u) {
                    goto tail31;
                }
                u32 v72 = At<u32>((void*)m0, 0x3F8);
                u32 v73 = self->mUnk18;
                At<u8>(frame, 0x144) = 0x0;
                At<u32>(frame, 0x148) = 0x0;
                At<u64>(frame, 0x1B0) = 0x0;
                At<u64>(frame, 0x1B8) = 0x0;
                At<u32>(frame, 0x138) = v72;
                At<u32>(frame, 0x13C) = v73;
                At<u32>(frame, 0x140) = 0x0;
                At<void*>(frame, 0x1C0) = (frame + 0x14C);
                At<u64>(frame, 0x1C8) = 0x1;
                new ((frame + 0x0)) Result(_ZN16CDamageComponent13PredictDamageEP12StateContextRK12DamageSourceRK10DamageInfob(v65, m48, (frame + 0x138), m0, 0x1));
                u32 v74 = (u32)At<u8>(frame, 0x130);
                u32 m67;
                if (v74 == 0) {
                    m67 = 0x0;
                } else {
                    u32 v75 = At<u32>(frame, 0x24);
                    u64 v76 = At<u64>(frame, 0x108);
                    u32 t31 = (u32)((v75 == 0x0u) ? 1 : 0);
                    if (v76 != 0) {
                        u64 v77 = At<u64>(G_710182C348, 0x10);
                        u64 v78 = At<u64>(G_710182C348, 0);
                        u64 t32 = (u64)(v76 - v78);
                        u64 t33 = (u64)(t32 >> 17);
                        u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
                        u64 t35 = (u64)((u8*)v77) + t34;
                        u64 v79 = At<u64>((void*)t35, 0x0);
                        u64 v80 = At<u64>(G_710182C348, 0x20);
                        u64 t36 = (u64)((v79 == 0x0ull) ? v80 : v79);
                        if (!(t36 == 0)) {
                            u64 v81 = At<u64>((void*)t36, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x30);
                            ((void (*)(u64, u64))v82)(t36, v76);
                        }
                    }
                    u64 v83 = At<u64>(frame, 0xC0);
                    if (!(v83 == 0)) {
                        u64 v84 = At<u64>(G_710182C348, 0x10);
                        u64 v85 = At<u64>(G_710182C348, 0);
                        u64 t37 = (u64)(v83 - v85);
                        u64 t38 = (u64)(t37 >> 17);
                        u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                        u64 t40 = (u64)((u8*)v84) + t39;
                        u64 v86 = At<u64>((void*)t40, 0x0);
                        u64 v87 = At<u64>(G_710182C348, 0x20);
                        u64 t41 = (u64)((v86 == 0x0ull) ? v87 : v86);
                        if (!(t41 == 0)) {
                            u64 v88 = At<u64>((void*)t41, 0x0);
                            u64 v89 = At<u64>((void*)v88, 0x30);
                            ((void (*)(u64, u64))v89)(t41, v83);
                        }
                    }
                    m67 = t31;
                }
                u64 v90 = At<u64>(frame, 0x1B8);
                if (!(v90 == 0)) {
                    u64 v91 = At<u64>(G_710182C348, 0x10);
                    u64 v92 = At<u64>(G_710182C348, 0);
                    u64 t42 = (u64)(v90 - v92);
                    u64 t43 = (u64)(t42 >> 17);
                    u64 t44 = (u64)(t43 & 0x7FFFFFFFFFF8ull);
                    u64 t45 = (u64)((u8*)v91) + t44;
                    u64 v93 = At<u64>((void*)t45, 0x0);
                    u64 v94 = At<u64>(G_710182C348, 0x20);
                    u64 t46 = (u64)((v93 == 0x0ull) ? v94 : v93);
                    if (!(t46 == 0)) {
                        u64 v95 = At<u64>((void*)t46, 0x0);
                        u64 v96 = At<u64>((void*)v95, 0x30);
                        ((void (*)(u64, u64))v96)(t46, v90);
                    }
                }
                m128 = m67;
                goto tail36;
            }
            tail31:;
            {
                u64 v97 = self->mUnk20;
                u64 v98 = At<u64>((void*)v97, 0xF0);
                u64 v99 = (u64)(s32)At<u32>((void*)v97, 0xE8);
                u64 m79;
                u64 m84;
                if ((u32)v99 == 0) {
                    m79 = v98;
                    goto tail37;
                }
                {
                    u64 t47 = (u64)(v99 << 2);
                    u64 l4 = v98;
                    u64 l5 = t47;
                    for (;;) {
                        u32 v100 = At<u32>((void*)l4, 0x0);
                        if (v100 == 0xBDE4AB05u) {
                            m79 = l4;
                            goto tail37;
                        } else {
                            u64 t48 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t48;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m84 = (u64)(u64)G_71013CE3C0;
                    goto tail38;
                }
                tail37:;
                {
                    u64 t49 = (u64)&((f32*)(v98))[v99];
                    u64 m80;
                    if ((u8*)m79 == (u8*)t49) {
                        m80 = (u64)(u64)G_71013CE3C0;  // cold
                    } else {
                        u64 v101 = At<u64>((void*)v97, 0xB0);
                        u64 t50 = (u64)(m79 - v98);
                        u64 t51 = (u64)(v101 + t50);
                        m80 = t51;
                    }
                    m84 = m80;
                }
                tail38:;
                u32 v102 = At<u32>((void*)m84, 0x0);
                u32 m123;
                if (!((u32)(v102 + 0x1u) != 0)) {
                    goto tail39;
                }
                {
                    u64 t52 = (u64)((u64)v102 & 0x1FFFFull);
                    u64 t54 = (u64)&((Elem10*)((u8*)m48 + 0x570160))[t52];
                    u64 v103 = At<u64>((void*)t54, 0x0);
                    if (v103 == 0) {
                        goto tail39;
                    }
                    u32 v104 = At<u32>((void*)v103, 0x18);
                    if (v104 != v102) {
                        goto tail39;
                    }
                    u32 v105 = (u32)At<u8>((void*)v103, 0x1C);
                    u32 t55 = (u32)(v105 & 0x6u);
                    if (t55 != 0x2u) {
                        goto tail39;
                    }
                    u64 v106 = At<u64>((void*)v103, 0x0);
                    u64 v107 = At<u64>((void*)v106, 0x10);
                    u64 r22 = ((u64 (*)(u64))v107)(v103);
                    if ((u32)r22 != 0xBDE4AB05u) {
                        goto tail39;
                    }
                    u64 v108 = At<u64>((void*)v103, 0x0);
                    u64 v109 = At<u64>((void*)v108, 0x10);
                    u64 r23 = ((u64 (*)(u64))v109)(v103);
                    if ((u32)r23 != 0xBDE4AB05u) {
                        goto tail39;
                    }
                    u64 v110 = At<u64>((void*)v103, 0x80);
                    u32 m105;
                    if (v110 == 0) {
                        m105 = 0x0;
                    } else {
                        u32 v111 = (u32)At<u8>((void*)m0, 0x88);
                        if ((u32)(v111 & 0x3u) != 0) {
                            goto tail39;
                        }
                        u64 v112 = (u64)(s32)At<u32>((void*)v103, 0xC0);
                        u64 m89;
                        u32 m97;
                        u64 v113 = At<u64>((void*)v103, 0xC8);
                        u64 t56 = (u64)(v112 << 2);
                        u8* e8 = (u8*)((u64)((u8*)v113 + (t56)));
                        if ((u8*)v113 != e8) {
                            u64 l6 = v110;
                            u8* l7 = (u8*)(v113);
                            for (;;) {
                                u32 v114 = At<u32>(l7, 0x0);
                                u64 m88;
                                if ((u32)(v114 + 0x1u) == 0) {
                                    m88 = l6;
                                    goto tail41;
                                } else {
                                    u64 t57 = (u64)((u64)v114 & 0x1FFFFull);
                                    u64 t59 = (u64)&((Elem10*)((u8*)m48 + 0x570160))[t57];
                                    u64 v115 = At<u64>((void*)t59, 0x0);
                                    if (v115 == 0) {
                                        m88 = v115;
                                        goto tail41;
                                    } else {
                                        u32 v116 = At<u32>((void*)v115, 0x18);
                                        if (v116 != v114) {
                                            m88 = v115;
                                            goto tail41;
                                        } else {
                                            u32 v117 = (u32)At<u8>((void*)v115, 0x1C);
                                            u32 t60 = (u32)(v117 & 0xFEu);
                                            if (t60 != 0xDAu) {
                                                m88 = v115;
                                                goto tail41;
                                            } else {
                                                u64 v118 = At<u64>((void*)v115, 0x0);
                                                u64 v119 = At<u64>((void*)v118, 0x80);
                                                u64 r24 = ((u64 (*)(u64, void*, void*))v119)(v115, m48, (u8*)m0 + 0x80);
                                                if ((((u32)r24 >> 0) & 1) != 0) {
                                                    goto tail39;
                                                } else {
                                                    m88 = r24;
                                                    goto tail41;
                                                }
                                            }
                                        }
                                    }
                                }
                                tail41:;
                                {
                                    u8* nl7 = l7 + 0x4;
                                    if ((u8*)nl7 != (u8*)e8) {
                                        u64 nl6 = m88;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        u64 v120 = At<u64>((void*)v103, 0x80);
                                        m89 = v120;
                                        goto tail40;
                                    }
                                }
                            }
                        } else {
                            m89 = v110;
                            goto tail40;
                        }
                        tail40:;
                        {
                            u64 v121 = At<u64>((void*)m89, 0x0);
                            u64 v122 = At<u64>((void*)v121, 0x28);
                            u64 r25 = ((u64 (*)(u64, void*, void*))v122)(m89, m48, (u8*)m0 + 0x80);
                            m97 = (u32)r25;
                        }
                        m105 = m97;
                    }
                    m123 = m105;
                    goto tail46;
                }
                tail39:;
                {
                    m123 = 0x1;
                }
                tail46:;
                m128 = m123;
            }
            tail36:;
            m133 = m128;
        }
        tail28:;
        m138 = m133;
    }
    tail3:;
    u32 t62 = (u32)(m138 & 0x1u);
    return t62;
}

