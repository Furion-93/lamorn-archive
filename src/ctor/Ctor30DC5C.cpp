// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AAC1B0(u64, u64, void*) __asm__("Fn_7100AAC1B0");
u64 Fn_7100EA5AF0(void*, u64, u64) __asm__("Fn_7100EA5AF0");

struct Obj30DC5C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void Init30DC5C(Obj30DC5C* self);

// 0x710030DC5C
void Init30DC5C(Obj30DC5C* self) {
    u64 v0 = (u64)(s32)self->mUnk00;
    if (!((u32)v0 == 0)) {
        u64 v1 = self->mUnk08;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x50u);
        u64 r0 = Fn_7100AAC1B0(v1, t0, self);
        u64 v2 = self->mUnk08;
        u64 v3 = (u64)(s32)self->mUnk00;
        u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x50u);
        if (!(t1 == r0)) {
            Fn_7100EA5AF0(self, r0, t1);
        }
        u32 v4 = self->mUnk20;
        if (!(v4 == 0)) {
            u64 v5 = self->mUnk28;
            u64 l1 = v5;
            u64 l2 = (u64)v4;
            u64 l3 = v5;
            for (;;) {
                u64 v6 = (u64)(s32)self->mUnk00;
                u64 m56;
                u64 m57;
                u64 m55;
                if ((u32)v6 == 0) {
                    m56 = l2;
                    m57 = l3;
                    m55 = (u64)((u64)l1 + 0x18);
                } else {
                    u64 v7 = self->mUnk08;
                    u64 t2 = (u64)(v7 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x50u);
                    u64 v8 = At<u64>((void*)l1, 0x10);
                    u64 m51;
                    u64 m52;
                    u64 m50;
                    u64 l4 = v7;
                    for (;;) {
                    cont1:;
                        u64 v9 = At<u64>((void*)l4, 0x38);
                        if (v9 == v8) {
                            if (v8 == 0) {
                                u64 v10 = At<u64>((void*)l1, 0x8);
                                if (v10 != 0) {
                                    u32 m4;
                                    u32 t3 = __atomic_fetch_sub((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m4 = (u32)(t3 != 0x1u);
                                    if (!(m4 != 0)) {
                                        u64 v11 = At<u64>((void*)l1, 0x8);
                                        if (!(v11 == 0)) {
                                            HeapFreeSel((void*)v11);  // inline HeapFreeSel
                                        }
                                    }
                                }
                                u64 v18 = self->mUnk28;
                                u64 t12 = (u64)(l1 - v18);
                                u64 t13 = (u64)(((__int128)(s64)t12 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                u64 t14 = (u64)((s64)t13 >> 2);
                                u64 t15 = (u64)(t14 + (t13 >> 63));
                                u64 v19 = (u64)(s32)self->mUnk20;
                                u64 t16 = (u64)(v18 + (u64)(s64)(s32)(u32)v19 * (u64)(s64)(s32)0x18u);
                                u64 m15;
                                u64 m16;
                                if (t16 == (u64)((u64)l1 + 0x18)) {
                                    m15 = t15;
                                    m16 = v18;
                                } else {
                                    u64 t17 = (u64)(v18 + t15 * 0x18ull);
                                    u64 t18 = (u64)(t17 + 0x10ull);
                                    u64 m12;
                                    u64 l5 = (u64)((u64)l1 + 0x18);
                                    u64 l6 = t18;
                                    u64 l7 = t15;
                                    for (;;) {
                                        u64 v20 = At<u64>((void*)l5, 0x0);
                                        At<u64>((void*)l6, -0x10) = v20;
                                        u64 v21 = At<u64>((void*)l5, 0x8);
                                        At<u64>((void*)l6, -0x8) = v21;
                                        u64 v22 = At<u64>((void*)l5, 0x10);
                                        At<u64>((void*)l6, 0x0) = v22;
                                        At<void*>((void*)l5, 0x0) = G_71013BF994;
                                        At<u64>((void*)l5, 0x8) = 0x0;
                                        At<u64>((void*)l5, 0x10) = 0x0;
                                        u64 v23 = self->mUnk28;
                                        u64 v24 = (u64)(s32)self->mUnk20;
                                        u64 t19 = (u64)(v23 + (u64)(s64)(s32)(u32)v24 * (u64)(s64)(s32)0x18u);
                                        if ((u8*)t19 != (u8*)((u64)l5 + 0x18)) {
                                            u64 nl5 = (u64)((u64)l5 + 0x18);
                                            u64 nl6 = (u64)((u64)l6 + 0x18);
                                            u64 nl7 = (u64)((u64)l7 + 0x1);
                                            l5 = nl5;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m12 = v23;
                                            break;
                                        }
                                    }
                                    m15 = (u64)((u64)l7 + 0x1);
                                    m16 = m12;
                                }
                                self->mUnk20 = (u32)m15;
                                m51 = m15;
                                m52 = m16;
                                m50 = l1;
                                break;
                            } else {
                                u64 v25 = At<u64>((void*)l4, 0x28);
                                u64 v26 = At<u64>((void*)l1, 0x0);
                                if (v25 == v26) {
                                    ReleaseBlockAt((u8*)l1 + 0x8);
                                    u64 v35 = self->mUnk28;
                                    u64 t29 = (u64)(l1 - v35);
                                    u64 t30 = (u64)(((__int128)(s64)t29 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                    u64 t31 = (u64)((s64)t30 >> 2);
                                    u64 t32 = (u64)(t31 + (t30 >> 63));
                                    u64 v36 = (u64)(s32)self->mUnk20;
                                    u64 t33 = (u64)(v35 + (u64)(s64)(s32)(u32)v36 * (u64)(s64)(s32)0x18u);
                                    u64 m30;
                                    u64 m31;
                                    if (t33 == (u64)((u64)l1 + 0x18)) {
                                        m30 = t32;
                                        m31 = v35;
                                    } else {
                                        u64 t34 = (u64)(v35 + t32 * 0x18ull);
                                        u64 t35 = (u64)(t34 + 0x10ull);
                                        u64 m27;
                                        u64 l8 = (u64)((u64)l1 + 0x18);
                                        u64 l9 = t35;
                                        u64 l10 = t32;
                                        for (;;) {
                                            u64 v37 = At<u64>((void*)l8, 0x0);
                                            At<u64>((void*)l9, -0x10) = v37;
                                            u64 v38 = At<u64>((void*)l8, 0x8);
                                            At<u64>((void*)l9, -0x8) = v38;
                                            u64 v39 = At<u64>((void*)l8, 0x10);
                                            At<u64>((void*)l9, 0x0) = v39;
                                            At<void*>((void*)l8, 0x0) = G_71013BF994;
                                            At<u64>((void*)l8, 0x8) = 0x0;
                                            At<u64>((void*)l8, 0x10) = 0x0;
                                            u64 v40 = self->mUnk28;
                                            u64 v41 = (u64)(s32)self->mUnk20;
                                            u64 t36 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x18u);
                                            if ((u8*)t36 != (u8*)((u64)l8 + 0x18)) {
                                                u64 nl8 = (u64)((u64)l8 + 0x18);
                                                u64 nl9 = (u64)((u64)l9 + 0x18);
                                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m27 = v40;
                                                break;
                                            }
                                        }
                                        m30 = (u64)((u64)l10 + 0x1);
                                        m31 = m27;
                                    }
                                    self->mUnk20 = (u32)m30;
                                    m51 = m30;
                                    m52 = m31;
                                    m50 = l1;
                                    break;
                                } else {
                                    u8* l11 = (u8*)(v25);
                                    u64 l12 = v26;
                                    u8* e13 = (u8*)((u64)(l11 + (v8)));
                                    for (;;) {
                                        u32 v42 = (u32)At<u8>(l11, 0x0);
                                        u32 v43 = (u32)At<u8>((void*)l12, 0x0);
                                        if (v42 != v43) {
                                            if ((u64)((u64)l4 + 0x50) != t2) {
                                                l4 = (u64)((u64)l4 + 0x50);
                                                goto cont1;
                                            } else {
                                                m51 = l2;
                                                m52 = l3;
                                                m50 = (u64)((u64)l1 + 0x18);
                                                goto brk1;
                                            }
                                        } else {
                                            u8* nl11 = l11 + 0x1;
                                            if (nl11 != e13) {
                                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                ReleaseBlockAt((u8*)l1 + 0x8);
                                                u64 v52 = self->mUnk28;
                                                u64 t47 = (u64)(l1 - v52);
                                                u64 t48 = (u64)(((__int128)(s64)t47 * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
                                                u64 t49 = (u64)((s64)t48 >> 2);
                                                u64 t50 = (u64)(t49 + (t48 >> 63));
                                                u64 v53 = (u64)(s32)self->mUnk20;
                                                u64 t51 = (u64)(v52 + (u64)(s64)(s32)(u32)v53 * (u64)(s64)(s32)0x18u);
                                                u64 m45;
                                                u64 m46;
                                                if (t51 == (u64)((u64)l1 + 0x18)) {
                                                    m45 = t50;
                                                    m46 = v52;
                                                } else {
                                                    u64 t52 = (u64)(v52 + t50 * 0x18ull);
                                                    u64 t53 = (u64)(t52 + 0x10ull);
                                                    u64 m42;
                                                    u64 l14 = (u64)((u64)l1 + 0x18);
                                                    u64 l15 = t53;
                                                    u64 l16 = t50;
                                                    for (;;) {
                                                        u64 v54 = At<u64>((void*)l14, 0x0);
                                                        At<u64>((void*)l15, -0x10) = v54;
                                                        u64 v55 = At<u64>((void*)l14, 0x8);
                                                        At<u64>((void*)l15, -0x8) = v55;
                                                        u64 v56 = At<u64>((void*)l14, 0x10);
                                                        At<u64>((void*)l15, 0x0) = v56;
                                                        At<void*>((void*)l14, 0x0) = G_71013BF994;
                                                        At<u64>((void*)l14, 0x8) = 0x0;
                                                        At<u64>((void*)l14, 0x10) = 0x0;
                                                        u64 v57 = self->mUnk28;
                                                        u64 v58 = (u64)(s32)self->mUnk20;
                                                        u64 t54 = (u64)(v57 + (u64)(s64)(s32)(u32)v58 * (u64)(s64)(s32)0x18u);
                                                        if ((u64)((u64)l14 + 0x18) != t54) {
                                                            u64 nl14 = (u64)((u64)l14 + 0x18);
                                                            u64 nl15 = (u64)((u64)l15 + 0x18);
                                                            u64 nl16 = (u64)((u64)l16 + 0x1);
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            continue;
                                                        } else {
                                                            m42 = v57;
                                                            break;
                                                        }
                                                    }
                                                    m45 = (u64)((u64)l16 + 0x1);
                                                    m46 = m42;
                                                }
                                                self->mUnk20 = (u32)m45;
                                                m51 = m45;
                                                m52 = m46;
                                                m50 = l1;
                                                goto brk1;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u64)((u64)l4 + 0x50) != t2) {
                                l4 = (u64)((u64)l4 + 0x50);
                                continue;
                            } else {
                                m51 = l2;
                                m52 = l3;
                                m50 = (u64)((u64)l1 + 0x18);
                                break;
                            }
                        }
                    }
                    brk1:;
                    m56 = m51;
                    m57 = m52;
                    m55 = m50;
                }
                u64 t55 = (u64)(m57 + (u64)(s64)(s32)(u32)m56 * (u64)(s64)(s32)0x18u);
                if (m55 != t55) {
                    u64 nl1 = m55;
                    u64 nl2 = m56;
                    u64 nl3 = m57;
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
}
