// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_ReserveTaggedSharedInline(void*, u64) __asm__("_Z25ReserveTaggedSharedInlineP12PolicyVectorI10TSharedPtrIvE18TaggedInlinePolicyEm");
void Fn_TaggedSharedPtrVector_Insert(void*, u64, u64, u64) __asm__("_ZN21TaggedSharedPtrVector6InsertEP10TSharedPtrIvElPKS1_");

struct Obj126D30 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_7100126D30(Obj126D30* self, u8* a1, f32 f0) __asm__("Fn_7100126D30");

// 0x7100126D30
void Fn_7100126D30(Obj126D30* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x60];
    if (!((u8*)self == (u8*)a1)) {
        u32 v0 = self->mUnk08;
        self->mUnk00 = 0x0;
        if ((s32)v0 >= (s32)0x1u) {
            u64 l3 = 0x0;
            for (;;) {
                u64 t0 = (u64)((u64)((u64)self + 0x10) + (l3 << 4));
                u64 v1 = At<u64>((void*)t0, 0x8);
                u32 m0;
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m0 = t2;
                if ((s32)m0 <= (s32)0x0u) {
                    u64 v2 = At<u64>((void*)t0, 0x8);
                    u64 v3 = At<u64>((void*)v2, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);
                    u64 y0 = p0.y;
                }
                u64 v5 = (u64)(s32)self->mUnk08;
                if ((s64)(u64)((u64)l3 + 0x1) >= (s64)v5) {
                    break;
                } else {
                    u64 nl3 = (u64)((u64)l3 + 0x1);
                    l3 = nl3;
                    continue;
                }
            }
        }
        u64 v6 = (u64)(s32)self->mUnk20;
        self->mUnk08 = 0x0;
        if ((u32)v6 != 0) {
            u64 v7 = self->mUnk28;
            u64 t5 = (u64)&((Stride<16>*)(v7))[v6];
            u64 l6 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l6, 0x8);
                u32 m44;
                u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m44 = t7;
                if ((s32)m44 <= (s32)0x0u) {
                    u64 v9 = At<u64>((void*)l6, 0x8);
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);
                    u64 y1 = p1.y;
                }
                if ((u8*)((u64)l6 + 0x10) == (u8*)t5) {
                    break;
                } else {
                    u64 nl6 = (u64)((u64)l6 + 0x10);
                    l6 = nl6;
                    continue;
                }
            }
        }
        self->mUnk20 = 0x0;
        u32 v12 = self->mUnk00;
        u64 v13 = At<u64>(a1, 0x30);
        u64 v14 = (u64)(s32)At<u32>(a1, 0x0);
        u32 t10 = (u32)(v12 + (u32)v14);
        u32 v15 = (u32)self->mUnk04;
        self->mUnk00 = t10;
        u64 m385;
        if (v15 != 0) {
            u64 v16 = self->mUnk28;
            m385 = v16;
            goto tail0;
        }
        {
            if (t10 >= 0x2u) {
                self->mUnk04 = 0x1;
                u32 v17 = self->mUnk24;
                if (!(v17 >= t10)) {
                    u64 t11 = (u64)(s32)t10;
                    u64 t12 = (u64)(t11 << 4);
                    u64 r2 = Fn_AllocTagged(t12, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                    u64 v18 = self->mUnk28;
                    u64 v19 = (u64)(s32)self->mUnk20;
                    u64 m128;
                    if ((u32)v19 != 0) {
                        u64 t13 = (u64)&((Stride<16>*)(v18))[v19];
                        u64 v20 = At<u64>(G_7101822E08, 0);
                        u64 l7 = v18;
                        u64 l8 = r2;
                        for (;;) {
                            u64 v21 = At<u64>((void*)l7, 0x0);
                            At<u64>((void*)l8, 0x0) = v21;
                            u64 v22 = At<u64>((void*)l7, 0x8);
                            At<u64>((void*)l8, 0x8) = v22;
                            At<u64>((void*)l7, 0x0) = 0x0;
                            At<u64>((void*)l7, 0x8) = v20;
                            __atomic_add_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            if ((u8*)((u64)l7 + 0x10) != (u8*)t13) {
                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v23 = self->mUnk28;
                        u64 v24 = (u64)(s32)self->mUnk20;
                        u64 m116;
                        if ((u32)v24 == 0) {
                            m116 = v23;
                        } else {
                            u64 t18 = (u64)&((Stride<16>*)(v23))[v24];
                            u64 l9 = v23;
                            u64 l10 = t18;
                            for (;;) {
                                u64 v25 = At<u64>((void*)l9, 0x8);
                                u32 m89;
                                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v25 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m89 = t20;
                                u64 m96;
                                u64 m99;
                                if ((s32)m89 <= (s32)0x0u) {
                                    u64 v26 = At<u64>((void*)l9, 0x8);
                                    At<u64>(frame, 0x28) = l9;
                                    At<u64>(frame, 0x8) = l10;
                                    u64 v27 = At<u64>((void*)v26, 0x0);
                                    u64 v28 = At<u64>((void*)v27, 0x8);
                                    ((u64 (*)(u64, u64))v28)(v26, l9);
                                    u64 v29 = At<u64>(frame, 0x8);
                                    u64 v30 = At<u64>(frame, 0x28);
                                    m96 = v30;
                                    m99 = v29;
                                } else {
                                    m96 = l9;
                                    m99 = l10;
                                }
                                if ((u8*)((u64)m96 + 0x10) != (u8*)m99) {
                                    u64 nl9 = (u64)((u64)m96 + 0x10);
                                    u64 nl10 = m99;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v31 = self->mUnk28;
                            m116 = v31;
                        }
                        m128 = m116;
                    } else {
                        m128 = v18;
                    }
                    if (m128 != 0) {
                        HeapFreeSel((void*)m128);  // inline HeapFreeSel
                    }
                    self->mUnk28 = r2;
                    self->mUnk24 = t10;
                }
                u64 v38 = (u64)(s32)self->mUnk08;
                if (!((u32)v38 == 0)) {
                    u64 t28 = (u64)((u64)((u64)self + 0x10) + (v38 << 4));
                    u64 v39 = At<u64>(G_7101822E08, 0);
                    u64 l13 = (u64)((u64)self + 0x10);
                    for (;;) {
                        u32 v40 = self->mUnk20;
                        u32 v41 = self->mUnk24;
                        u32 m190;
                        u64 m189;
                        if ((s32)v40 >= (s32)v41) {
                            u32 t29 = (u32)(v41 << 1);
                            At<u64>(frame, 0x28) = l13;
                            u32 t30 = (u32)((v41 == 0x0u) ? 0x4u : t29);
                            u64 t31 = (u64)(s32)t30;
                            Pair2 p5 = Fn_ReserveTaggedSharedInline((u8*)self + 0x20, t31);
                            u64 y5 = p5.y;
                            u64 v42 = At<u64>(frame, 0x28);
                            u32 v43 = self->mUnk20;
                            m190 = v43;
                            m189 = v42;
                        } else {
                            m190 = v40;
                            m189 = l13;
                        }
                        u64 v44 = self->mUnk28;
                        u32 t32 = (u32)(m190 + 0x1u);
                        self->mUnk20 = t32;
                        u64 t33 = (u64)&((Stride<16>*)(v44))[(u64)(s32)m190];
                        u64 v45 = At<u64>((void*)m189, 0x0);
                        At<u64>((void*)t33, 0x0) = v45;
                        u64 v46 = At<u64>((void*)m189, 0x8);
                        At<u64>((void*)t33, 0x8) = v46;
                        At<u64>((void*)m189, 0x0) = 0x0;
                        At<u64>((void*)m189, 0x8) = v39;
                        __atomic_add_fetch((u32*)((u8*)v39 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        if ((u8*)((u64)m189 + 0x10) != (u8*)t28) {
                            u64 nl13 = (u64)((u64)m189 + 0x10);
                            l13 = nl13;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v47 = self->mUnk28;
                self->mUnk30 = v47;
                u32 v48 = (u32)self->mUnk04;
                if (v48 == 0) {
                    goto tail1;
                } else {
                    m385 = v47;
                    goto tail0;
                }
            } else {
                goto tail1;
            }
            tail1:;
            {
                if (!((u32)v14 == 0)) {
                    u32 v49 = self->mUnk08;
                    if (!(((v49 >> 31) & 1) != 0)) {
                        u64 t38 = (u64)(s32)v49;
                        if ((u32)t38 != 0) {
                            u64 t39 = (u64)((u64)((u64)self + 0x10) + (t38 << 4));
                            u64 l15 = t39;
                            for (;;) {
                                u64 t40 = (u64)&((Stride<16>*)(l15))[v14];
                                u64 v50 = At<u64>((void*)l15, -0x8);
                                u64 v51 = At<u64>((void*)l15, -0x10);
                                At<u64>((void*)t40, -0x10) = v51;
                                At<u64>((void*)t40, -0x8) = v50;
                                __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v52 = At<u64>((void*)l15, -0x8);
                                u32 m252;
                                u32 t46 = __atomic_sub_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m252 = t46;
                                if ((s32)m252 <= (s32)0x0u) {
                                    u64 v53 = At<u64>((void*)l15, -0x8);
                                    u64 v54 = At<u64>((void*)v53, 0x0);
                                    u64 v55 = At<u64>((void*)v54, 0x8);
                                    ((u64 (*)(u64, u64))v55)(v53, JUNK_X(1));
                                }
                                if ((u64)((u64)l15 - 0x10) == (u64)((u64)self + 0x10)) {
                                    break;
                                } else {
                                    u64 nl15 = (u64)((u64)l15 - 0x10);
                                    l15 = nl15;
                                    continue;
                                }
                            }
                        }
                        u64 t49 = (u64)&((Stride<16>*)(v13))[v14];
                        u64 l16 = v13;
                        u64 l17 = 0x0;
                        for (;;) {
                            u64 v56 = At<u64>((void*)l16, 0x0);
                            u64 t50 = (u64)((u64)((u64)self + 0x10) + (l17 << 4));
                            At<u64>((void*)t50, 0x0) = v56;
                            u64 v57 = At<u64>((void*)l16, 0x8);
                            At<u64>((void*)t50, 0x8) = v57;
                            __atomic_add_fetch((u32*)((u8*)v57 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            if ((u8*)((u64)l16 + 0x10) != (u8*)t49) {
                                u64 nl16 = (u64)((u64)l16 + 0x10);
                                u64 nl17 = (u64)((u64)l17 + 0x1);
                                l16 = nl16;
                                l17 = nl17;
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 v58 = self->mUnk08;
                        u32 t55 = (u32)(v58 + (u32)v14);
                        self->mUnk08 = t55;
                    }
                }
            }
            goto tail3;
        }
        tail0:;
        {
            Fn_TaggedSharedPtrVector_Insert((u8*)self + 0x20, m385, v14, v13);
            u64 v59 = self->mUnk28;
            self->mUnk30 = v59;
        }
        tail3:;
    }
}
