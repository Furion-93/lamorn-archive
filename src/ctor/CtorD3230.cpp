// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE7F0[] __asm__("g_71013BE7F0");
extern f32 G_710182A050 __asm__("g_710182A050");
extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_EraseNode10(void*, u64) __asm__("_Z11EraseNode10P8LinkListI10LinkNode10EPS0_");
void Fn_UnpackStep(void*, u64) __asm__("_Z10UnpackStepP12PackUnpackerj");
u64 Fn_nn_os() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjD3230 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x4];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0x3];
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x7];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
};

u32 GetD3230(ObjD3230* self);

// 0x71000D3230
u32 GetD3230(ObjD3230* self) {
    alignas(16) u8 frame[0x70];
    u64 r0 = Fn_nn_os();
    u64 r1 = Fn_nn_os();
    u64 t0 = (u64)(r1 - r0);
    f32 v0 = G_710182A050;
    f32 t1 = (f32)(s64)t0;
    f32 v1 = At<f32>(G_71013BE7F0, 0);
    f32 t2 = v0 * t1;
    f32 m113;
    u64 m115;
    u32 m128;
    if (!(t2 < v1)) {
        m113 = t2;
        m115 = r1;
        goto tail0;
    }
    {
        f32 l0 = t2;
        for (;;) {
            u64 v2 = self->mUnk70;
            if (!(v2 == 0)) {
                u8 t3 = __atomic_load_n((u8*)((u8*)v2 + 0x7C), __ATOMIC_ACQUIRE);
                if ((((u32)t3 >> 0) & 1) != 0) {
                    u64 v3 = self->mUnk70;
                    self->mUnk68 = 0x0;
                    self->mUnk70 = 0x0;
                    u32 t4 = (__atomic_store_n((u32*)((u8*)v3 + 0x78), 0x2, __ATOMIC_RELEASE), 0u);
                }
            }
            u32 v4 = (u32)self->mUnk68;
            if (v4 == 0) {
                u32 t5 = __atomic_load_n((u32*)((u8*)self + 0x4), __ATOMIC_ACQUIRE);
                if (t5 == 0) {
                    u32 t6 = t5;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x4), &t6, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        goto tail1;
                    } else {
                        u64 v5 = self->mUnk10;
                        if (v5 == 0) {
                            u32 t8 = (__atomic_store_n((u32*)((u8*)self + 0x4), 0x0, __ATOMIC_RELEASE), 0u);
                            u64 v6 = self->mUnk78;
                            if (v6 != 0) {
                                self->mUnk78 = 0x0;
                                u64 v7 = At<u64>(G_710182C348, 0x10);
                                u64 v8 = At<u64>(G_710182C348, 0);
                                u64 t9 = (u64)(v6 - v8);
                                u64 t10 = (u64)(t9 >> 17);
                                u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                                u64 t12 = (u64)((u8*)v7) + t11;
                                u64 v9 = At<u64>((void*)t12, 0x0);
                                u64 v10 = At<u64>(G_710182C348, 0x20);
                                u64 t13 = (u64)((v9 == 0x0ull) ? v10 : v9);
                                if (!(t13 == 0)) {
                                    u64 v11 = At<u64>((void*)t13, 0x0);
                                    u64 v12 = At<u64>((void*)v11, 0x30);
                                    ((void (*)(u64, u64, f32, f32))v12)(t13, v6, l0, JUNK_S(1));
                                }
                            }
                            self->mUnk80 = 0x0;
                            u32 t14 = (__atomic_store_n((u8*)((u8*)self + 0x8), 0x0, __ATOMIC_RELEASE), 0u);
                            break;
                        } else {
                            u64 v13 = At<u64>((void*)v5, 0x18);
                            self->mUnk10 = v13;
                            u64 v14 = self->mUnk18;
                            if (!(v14 != v5)) {
                                u64 v15 = At<u64>((void*)v5, 0x10);
                                self->mUnk18 = v15;
                            }
                            u64 v16 = At<u64>(self, 0x20);
                            At<void*>(self, 0x20) = (u8*)v16 - 0x1;
                            u64 v17 = At<u64>((void*)v5, 0x10);
                            if (v17 != 0) {
                                u64 v18 = At<u64>((void*)v5, 0x18);
                                At<u64>((void*)v17, 0x18) = v18;
                            }
                            u64 v19 = At<u64>((void*)v5, 0x18);
                            if (!(v19 == 0)) {
                                u64 v20 = At<u64>((void*)v5, 0x10);
                                At<u64>((void*)v19, 0x10) = v20;
                            }
                            At<u64>((void*)v5, 0x10) = 0x0;
                            At<u64>((void*)v5, 0x18) = 0x0;
                            u32 t15 = (__atomic_store_n((u32*)((u8*)self + 0x4), 0x0, __ATOMIC_RELEASE), 0u);
                            self->mUnk70 = v5;
                            u32 v21 = At<u32>((void*)v5, 0x40);
                            u32 v22 = At<u32>((void*)v5, 0x5C);
                            if (v21 == v22) {
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                                u32 t16 = (__atomic_store_n((u32*)((u8*)v5 + 0x78), 0x2, __ATOMIC_RELEASE), 0u);
                            } else {
                                u32 v23 = At<u32>((void*)v5, 0x68);
                                u64 m48;
                                if (v23 == 0) {
                                    m48 = 0x0;
                                } else {
                                    u32 v24 = self->mUnk80;
                                    if (v23 > v24) {
                                        u32 t17 = (u32)(v23 + 0x3Fu);
                                        u32 t18 = (u32)(t17 & 0xFFFFFFC0u);
                                        At<u64>(frame, 0x8) = (u64)t18;
                                        u64 r3 = Fn_AllocTagged((u64)t18, 0x2, 0x1, 0x40, G_71013B3A56, G_710139F555);
                                        u64 v25 = self->mUnk78;
                                        if (v25 != r3) {
                                            self->mUnk78 = r3;
                                            if (!(v25 == 0)) {
                                                u64 v26 = At<u64>(G_710182C348, 0x10);
                                                u64 v27 = At<u64>(G_710182C348, 0);
                                                u64 t19 = (u64)(v25 - v27);
                                                u64 t20 = (u64)(t19 >> 17);
                                                u64 t21 = (u64)(t20 & 0x7FFFFFFFFFF8ull);
                                                u64 t22 = (u64)((u8*)v26) + t21;
                                                u64 v28 = At<u64>((void*)t22, 0x0);
                                                u64 v29 = At<u64>(G_710182C348, 0x20);
                                                u64 t23 = (u64)((v28 == 0x0ull) ? v29 : v28);
                                                if (!(t23 == 0)) {
                                                    u64 v30 = At<u64>((void*)t23, 0x0);
                                                    u64 v31 = At<u64>((void*)v30, 0x30);
                                                    ((void (*)(u64, u64))v31)(t23, v25);
                                                }
                                            }
                                        }
                                        u64 v32 = At<u64>(frame, 0x8);
                                        self->mUnk80 = (u32)v32;
                                    }
                                    u64 v33 = self->mUnk78;
                                    u64 v34 = At<u64>((void*)v5, 0x38);
                                    u64 m36;
                                    u64 m37;
                                    u64 m38;
                                    if (!(v23 >= 0x61u)) {
                                        m36 = (u64)v23;
                                        m37 = v33;
                                        m38 = v34;
                                        goto tail4;
                                    }
                                    {
                                        u64 t24 = (u64)(v34 - v33);
                                        if (v34 < v33) {
                                            goto tail5;
                                        } else {
                                            if (t24 < 0x61ull) {
                                                m36 = (u64)v23;
                                                m37 = v33;
                                                m38 = v34;
                                                goto tail4;
                                            } else {
                                                goto tail5;
                                            }
                                        }
                                        tail5:;
                                        {
                                            u64 t25 = (u64)(v33 & 0x7ull);
                                            u64 m18;
                                            u64 m20;
                                            u64 m19;
                                            if ((u64)(v33 & 0x7ull) != 0) {
                                                u64 t26 = (u64)(0xBull - t25);
                                                u64 t27 = (u64)(t26 >> 2);
                                                u64 l1 = t27;
                                                u64 l2 = v34;
                                                u64 l3 = v33;
                                                for (;;) {
                                                    u32 v35 = At<u32>((void*)l2, 0x0);
                                                    u64 t28 = (u64)(l1 - 0x1ull);
                                                    At<u32>((void*)l3, 0x0) = v35;
                                                    if (l1 != 0x1ull) {
                                                        u64 nl1 = t28;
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
                                                u64 t29 = (u64)(0x8ull - t25);
                                                u64 t30 = (u64)(v33 + t29);
                                                u64 t31 = (u64)(v34 + t29);
                                                u64 t32 = (u64)((u64)v23 - t29);
                                                m18 = t32;
                                                m20 = t31;
                                                m19 = t30;
                                            } else {
                                                m18 = (u64)v23;
                                                m20 = v34;
                                                m19 = v33;
                                            }
                                            u32 t33 = (u32)((u32)m18 & 0xFFFFFFE0u);
                                            void* m27;
                                            u64 m30;
                                            u64 m31;
                                            if ((u64)(m20 & 0x3ull) != 0) {
                                                if (!(t33 == 0)) {
                                                    u64 l4 = 0x0;
                                                    for (;;) {
                                                        u64 t34 = (u64)(m20 + l4);
                                                        u64 t35 = (u64)(m19 + l4);
                                                        u32 v36 = At<u32>((void*)t34, 0x0);
                                                        At<u32>((void*)t35, 0x0) = v36;
                                                        u32 v37 = At<u32>((void*)t34, 0x4);
                                                        At<u32>((void*)t35, 0x4) = v37;
                                                        u32 v38 = At<u32>((void*)t34, 0x8);
                                                        At<u32>((void*)t35, 0x8) = v38;
                                                        u32 v39 = At<u32>((void*)t34, 0xC);
                                                        At<u32>((void*)t35, 0xC) = v39;
                                                        u32 v40 = At<u32>((void*)t34, 0x10);
                                                        At<u32>((void*)t35, 0x10) = v40;
                                                        u32 v41 = At<u32>((void*)t34, 0x14);
                                                        At<u32>((void*)t35, 0x14) = v41;
                                                        u32 v42 = At<u32>((void*)t34, 0x18);
                                                        At<u32>((void*)t35, 0x18) = v42;
                                                        u32 v43 = At<u32>((void*)t34, 0x1C);
                                                        At<u32>((void*)t35, 0x1C) = v43;
                                                        if ((u32)(u64)((u64)l4 + 0x20) < t33) {
                                                            l4 = (u64)((u64)l4 + 0x20);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m27 = (u8*)l4 + 0x20;
                                                    goto tail8;
                                                }
                                            } else {
                                                if (!(t33 == 0)) {
                                                    u64 l5 = 0x0;
                                                    for (;;) {
                                                        u64 t36 = (u64)(m20 + l5);
                                                        u64 t37 = (u64)(m19 + l5);
                                                        f64 v44 = At<f64>((void*)t36, 0x0);
                                                        At<f64>((void*)t37, 0x0) = v44;
                                                        f64 v45 = At<f64>((void*)t36, 0x8);
                                                        At<f64>((void*)t37, 0x8) = v45;
                                                        f64 v46 = At<f64>((void*)t36, 0x10);
                                                        At<f64>((void*)t37, 0x10) = v46;
                                                        f64 v47 = At<f64>((void*)t36, 0x18);
                                                        At<f64>((void*)t37, 0x18) = v47;
                                                        if ((u32)(u64)((u64)l5 + 0x20) < t33) {
                                                            l5 = (u64)((u64)l5 + 0x20);
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    m27 = (u8*)l5 + 0x20;
                                                    goto tail8;
                                                }
                                            }
                                            m30 = m19;
                                            m31 = m20;
                                            goto tail9;
                                            tail8:;
                                            {
                                                u64 t38 = (u64)(m20 + (u64)(u64)m27);
                                                u64 t39 = (u64)(m19 + (u64)(u64)m27);
                                                m30 = t39;
                                                m31 = t38;
                                            }
                                            tail9:;
                                            u64 t40 = (u64)(m18 & 0xFFFFFFFF0000001Full);
                                            if ((u64)(m18 & 0xFFFFFFFF0000001Full) != 0) {
                                                m36 = t40;
                                                m37 = m30;
                                                m38 = m31;
                                                goto tail4;
                                            }
                                        }
                                        goto tail10;
                                    }
                                    tail4:;
                                    {
                                        if ((u32)m36 != 0) {
                                            u64 l6 = m36;
                                            u64 l7 = m37;
                                            u64 l8 = m38;
                                            for (;;) {
                                                u32 v48 = (u32)At<u8>((void*)l8, 0x0);
                                                u32 t41 = (u32)((u32)l6 - 0x1u);
                                                At<u8>((void*)l7, 0x0) = (u8)v48;
                                                if ((u32)l6 != 0x1u) {
                                                    u64 nl6 = (u64)t41;
                                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                                    u64 nl8 = (u64)((u64)l8 + 0x1);
                                                    l6 = nl6;
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    tail10:;
                                    u32 v49 = At<u32>((void*)v5, 0x68);
                                    m48 = (u64)v49;
                                }
                                u64 v50 = At<u64>((void*)v5, 0x38);
                                u64 t42 = (u64)(v50 + m48);
                                u32 v51 = At<u32>((void*)v5, 0x64);
                                u64 v52 = At<u64>((void*)v5, 0x48);
                                At<u32>(frame, 0x8) = v51;
                                u64 v53 = At<u64>((void*)v52, 0x0);
                                u64 v54 = At<u64>((void*)v53, 0x70);
                                u64 r5 = ((u64 (*)(u64, u64, f32, f32))v54)(v52, JUNK_X(1), JUNK_S(0), JUNK_S(1));
                                u64 v55 = self->mUnk70;
                                u32 v56 = At<u32>((void*)v5, 0x58);
                                u32 v57 = At<u32>((void*)v5, 0x60);
                                u64 t43 = (u64)(r5 + (u64)v56);
                                u32 t44 = (__atomic_store_n((u32*)((u8*)v55 + 0x78), 0x1, __ATOMIC_RELEASE), 0u);
                                u64 t45 = (u64)(t42 + 0x4ull);
                                self->mUnk68 = 0x1;
                                self->mUnk38 = 0x0;
                                u64 t46 = (u64)(t43 + (u64)v57);
                                self->mUnk28 = t45;
                                u32 v58 = At<u32>(frame, 0x8);
                                u32 t47 = (u32)(v58 - 0x4u);
                                self->mUnk30 = t47;
                                u32 v59 = (u32)At<u8>((void*)t42, 0x0);
                                self->mUnk48 = t43;
                                self->mUnk50 = t46;
                                self->mUnk58 = 0x0;
                                self->mUnk5C = 0x0;
                                self->mUnk60 = v57;
                                self->mUnk40 = v59;
                            }
                            goto tail1;
                        }
                    }
                } else {
                    goto tail1;
                }
            } else {
                Fn_UnpackStep((u8*)self + 0x28, 0x400);
                u32 v60 = self->mUnk60;
                if (v60 == 0) {
                    u64 v61 = self->mUnk70;
                    u32 v62 = At<u32>((void*)v61, 0x68);
                    u64 m102;
                    if (v62 == 0) {
                        m102 = v61;
                    } else {
                        u64 v63 = self->mUnk78;
                        u64 m94;
                        if (v63 == 0) {
                            m94 = v61;
                        } else {
                            u64 v64 = At<u64>((void*)v61, 0x48);
                            u64 v65 = At<u64>((void*)v64, 0x0);
                            u64 v66 = At<u64>((void*)v65, 0x70);
                            u64 r7 = ((u64 (*)(u64))v66)(v64);
                            u64 v67 = self->mUnk70;
                            u64 v68 = self->mUnk78;
                            u32 v69 = At<u32>((void*)v67, 0x58);
                            u32 v70 = At<u32>((void*)v67, 0x60);
                            u64 t48 = (u64)((u64)v69 + (u64)v70);
                            u64 t49 = (u64)(r7 + t48);
                            u64 m75;
                            u64 m76;
                            u64 m77;
                            if (!(v62 >= 0x61u)) {
                                m75 = (u64)v62;
                                m76 = v68;
                                m77 = t49;
                                goto tail11;
                            }
                            {
                                u64 t50 = (u64)(v68 - t49);
                                if (v68 < t49) {
                                    goto tail12;
                                } else {
                                    if (t50 < 0x61ull) {
                                        m75 = (u64)v62;
                                        m76 = v68;
                                        m77 = t49;
                                        goto tail11;
                                    } else {
                                        goto tail12;
                                    }
                                }
                                tail12:;
                                {
                                    u64 t51 = (u64)(t49 & 0x7ull);
                                    u64 m56;
                                    u64 m57;
                                    u64 m58;
                                    if ((u64)(t49 & 0x7ull) != 0) {
                                        u32 t52 = (u32)(0xBu - (u32)t51);
                                        u64 t53 = (u64)((u64)t52 & 0xCull);
                                        u64 l9 = t53;
                                        u64 l10 = v68;
                                        u64 l11 = t49;
                                        for (;;) {
                                            u32 v71 = At<u32>((void*)l10, 0x0);
                                            u64 t54 = (u64)(l9 - 0x4ull);
                                            At<u32>((void*)l11, 0x0) = v71;
                                            if (l9 != 0x4ull) {
                                                u64 nl9 = t54;
                                                u64 nl10 = (u64)((u64)l10 + 0x4);
                                                u64 nl11 = (u64)((u64)l11 + 0x4);
                                                l9 = nl9;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 t55 = (u64)(0x8ull - t51);
                                        u64 t56 = (u64)(t49 + t55);
                                        u64 t57 = (u64)(v68 + t55);
                                        u64 t58 = (u64)((u64)v62 - t55);
                                        m56 = t58;
                                        m57 = t57;
                                        m58 = t56;
                                    } else {
                                        m56 = (u64)v62;
                                        m57 = v68;
                                        m58 = t49;
                                    }
                                    u32 t59 = (u32)((u32)m56 & 0xFFFFFFE0u);
                                    void* m65;
                                    u64 m68;
                                    u64 m69;
                                    if ((u64)(m57 & 0x3ull) != 0) {
                                        if (!(t59 == 0)) {
                                            u64 l12 = 0x0;
                                            for (;;) {
                                                u64 t60 = (u64)(m57 + l12);
                                                u64 t61 = (u64)(m58 + l12);
                                                u32 v72 = At<u32>((void*)t60, 0x0);
                                                At<u32>((void*)t61, 0x0) = v72;
                                                u32 v73 = At<u32>((void*)t60, 0x4);
                                                At<u32>((void*)t61, 0x4) = v73;
                                                u32 v74 = At<u32>((void*)t60, 0x8);
                                                At<u32>((void*)t61, 0x8) = v74;
                                                u32 v75 = At<u32>((void*)t60, 0xC);
                                                At<u32>((void*)t61, 0xC) = v75;
                                                u32 v76 = At<u32>((void*)t60, 0x10);
                                                At<u32>((void*)t61, 0x10) = v76;
                                                u32 v77 = At<u32>((void*)t60, 0x14);
                                                At<u32>((void*)t61, 0x14) = v77;
                                                u32 v78 = At<u32>((void*)t60, 0x18);
                                                At<u32>((void*)t61, 0x18) = v78;
                                                u32 v79 = At<u32>((void*)t60, 0x1C);
                                                At<u32>((void*)t61, 0x1C) = v79;
                                                if ((u32)(u64)((u64)l12 + 0x20) < t59) {
                                                    l12 = (u64)((u64)l12 + 0x20);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m65 = (u8*)l12 + 0x20;
                                            goto tail15;
                                        }
                                    } else {
                                        if (!(t59 == 0)) {
                                            u64 l13 = 0x0;
                                            for (;;) {
                                                u64 t62 = (u64)(m57 + l13);
                                                u64 t63 = (u64)(m58 + l13);
                                                f64 v80 = At<f64>((void*)t62, 0x0);
                                                At<f64>((void*)t63, 0x0) = v80;
                                                f64 v81 = At<f64>((void*)t62, 0x8);
                                                At<f64>((void*)t63, 0x8) = v81;
                                                f64 v82 = At<f64>((void*)t62, 0x10);
                                                At<f64>((void*)t63, 0x10) = v82;
                                                f64 v83 = At<f64>((void*)t62, 0x18);
                                                At<f64>((void*)t63, 0x18) = v83;
                                                if ((u32)(u64)((u64)l13 + 0x20) < t59) {
                                                    l13 = (u64)((u64)l13 + 0x20);
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            m65 = (u8*)l13 + 0x20;
                                            goto tail15;
                                        }
                                    }
                                    m68 = m57;
                                    m69 = m58;
                                    goto tail16;
                                    tail15:;
                                    {
                                        u64 t64 = (u64)(m57 + (u64)(u64)m65);
                                        u64 t65 = (u64)(m58 + (u64)(u64)m65);
                                        m68 = t64;
                                        m69 = t65;
                                    }
                                    tail16:;
                                    u64 t66 = (u64)(m56 & 0xFFFFFFFF0000001Full);
                                    if ((u64)(m56 & 0xFFFFFFFF0000001Full) != 0) {
                                        m75 = t66;
                                        m76 = m68;
                                        m77 = m69;
                                        goto tail11;
                                    }
                                }
                                goto tail17;
                            }
                            tail11:;
                            {
                                if ((u32)m75 != 0) {
                                    u64 l14 = m75;
                                    u64 l15 = m76;
                                    u64 l16 = m77;
                                    for (;;) {
                                        u32 v84 = (u32)At<u8>((void*)l15, 0x0);
                                        u32 t67 = (u32)((u32)l14 - 0x1u);
                                        At<u8>((void*)l16, 0x0) = (u8)v84;
                                        if ((u32)l14 != 0x1u) {
                                            u64 nl14 = (u64)t67;
                                            u64 nl15 = (u64)((u64)l15 + 0x1);
                                            u64 nl16 = (u64)((u64)l16 + 0x1);
                                            l14 = nl14;
                                            l15 = nl15;
                                            l16 = nl16;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                            tail17:;
                            u64 v85 = self->mUnk70;
                            m94 = v85;
                        }
                        m102 = m94;
                    }
                    self->mUnk68 = 0x0;
                    self->mUnk70 = 0x0;
                    u32 t68 = (__atomic_store_n((u32*)((u8*)m102 + 0x78), 0x2, __ATOMIC_RELEASE), 0u);
                }
                goto tail1;
            }
            tail1:;
            {
                u64 r8 = Fn_nn_os();
                u64 t69 = (u64)(r8 - r0);
                f32 v86 = G_710182A050;
                f32 t70 = (f32)(s64)t69;
                f32 t71 = v86 * t70;
                if (t71 < v1) {
                    l0 = t71;
                    continue;
                } else {
                    m113 = t71;
                    m115 = r8;
                    goto tail0;
                }
            }
        }
        m128 = 0x1;
        goto tail19;
    }
    tail0:;
    {
        u32 t72 = __atomic_load_n((u32*)((u8*)self + 0x4), __ATOMIC_ACQUIRE);
        if (t72 == 0) {
            u32 t73 = t72;
            u32 t74 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)self + 0x4), &t73, 0x1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (!(t74 != 0)) {
                u64 v87 = self->mUnk10;
                if (!(v87 == 0)) {
                    f32 l17 = m113;
                    u64 l18 = m115;
                    u64 l19 = v87;
                    for (;;) {
                        u8 t75 = __atomic_load_n((u8*)((u8*)l19 + 0x7C), __ATOMIC_ACQUIRE);
                        u64 m119;
                        u64 m118;
                        if ((((u32)t75 >> 0) & 1) != 0) {
                            u64 v88 = self->mUnk70;
                            if (!(v88 != l19)) {
                                self->mUnk68 = 0x0;
                                self->mUnk70 = 0x0;
                            }
                            u32 t76 = (__atomic_store_n((u32*)((u8*)l19 + 0x78), 0x2, __ATOMIC_RELEASE), 0u);
                            u64 r9 = Fn_EraseNode10((u8*)self + 0x10, l19);
                            m119 = r9;
                            m118 = r9;
                        } else {
                            u64 v89 = At<u64>((void*)l19, 0x18);
                            m119 = v89;
                            m118 = l18;
                        }
                        if (m119 != 0) {
                            u64 nl18 = m118;
                            u64 nl19 = m119;
                            l18 = nl18;
                            l19 = nl19;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 t77 = (__atomic_store_n((u32*)((u8*)self + 0x4), 0x0, __ATOMIC_RELEASE), 0u);
            }
        }
        m128 = 0x2;
    }
    tail19:;
    return m128;
}
