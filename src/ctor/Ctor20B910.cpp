// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018C7240[] __asm__("g_71018C7240") __attribute__((aligned(8)));
Floats3f Fn_FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj20B910 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Init20B910(Obj20B910* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x710020B910
void Init20B910(Obj20B910* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 loc0[0x28];
    alignas(8) u8 loc28[0x68];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>(G_71018C7240, 0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0x30);
    u64 t0 = (u64)((u64)v1 | 0xE8FC497900000000ull);
    At<void*>(loc28, 0x58) = (u8*)v0 + 0x20;
    At<u64>(loc28, 0x60) = t0;
    u64 v3 = At<u64>((void*)v0, 0x38);
    u64 t1 = (u64)(v3 + (v2 << 6));
    u64 m70;
    u64 m57;
    u64 m58;
    f32 m49;
    if (v1 == 0) {
        At<u64>(loc0, 0x0) = t1;
        At<u64>(loc0, 0x8) = v3;
        At<u64>(loc0, 0x18) = a1;
        At<void*>(loc0, 0x20) = self;
        u64 m41;
        u64 m29;
        u64 m30;
        if ((u32)v2 == 0) {
            goto tail0;
        }
        {
            u64 t2 = (u64)(v2 << 6);
            u64 m6;
            u64 m3;
            u64 m4;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = a1;
            u64 l3 = t2;
            for (;;) {
                u64 v4 = At<u64>(loc0, 0x8);
                u64 v5 = At<u64>((void*)v4, 0x20);
                u64 m0;
                u64 m1;
                if (v5 == 0) {
                    m0 = v5;
                    m1 = l2;
                    goto tail1;
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x10);
                    Pair2 p0 = ((Pair2 (*)(u64))v7)(v5);
                    u64 r0 = p0.x;
                    u64 y0 = p0.y;
                    if ((u32)r0 != 0xE8FC4979u) {
                        m0 = r0;
                        m1 = y0;
                        goto tail1;
                    } else {
                        goto tail0;
                    }
                }
                tail1:;
                {
                    u64 v8 = At<u64>(loc0, 0x8);
                    u64 t3 = (u64)(l3 - 0x40ull);
                    At<void*>(loc0, 0x8) = (u8*)v8 + 0x40;
                    if (l3 != 0x40ull) {
                        u64 nl1 = m0;
                        u64 nl2 = m1;
                        u64 nl3 = t3;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        u64 v9 = At<u64>(loc0, 0x0);
                        u64 v10 = At<u64>(loc0, 0x18);
                        u64 v11 = At<u64>(loc0, 0x20);
                        m6 = v9;
                        m3 = v11;
                        m4 = v10;
                        break;
                    }
                }
            }
            m41 = m6;
            m29 = m3;
            m30 = m4;
            goto tail3;
        }
        tail0:;
        {
            u64 v12 = At<u64>(loc0, 0x18);
            u64 v13 = At<u64>(loc0, 0x20);
            u64 v14 = At<u64>(loc0, 0x8);
            m41 = v14;
            m29 = v13;
            m30 = v12;
        }
        tail3:;
        m70 = m41;
        m57 = m29;
        m58 = m30;
        m49 = 0.0f;
    } else {
        u64 m48;
        if ((u32)v2 == 0) {
            m48 = v3;
        } else {
            u64 t4 = (u64)(v2 << 6);
            u64 m45;
            u64 l4 = t4;
            u64 l5 = v3;
            for (;;) {
                u32 v15 = At<u32>((void*)l5, 0x0);
                if (v1 == v15) {
                    m45 = l5;
                    break;
                } else {
                    u64 t5 = (u64)(l4 - 0x40ull);
                    if (l4 != 0x40ull) {
                        u64 nl4 = t5;
                        u64 nl5 = (u64)((u64)l5 + 0x40);
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m45 = t1;
                        break;
                    }
                }
            }
            m48 = m45;
        }
        m70 = m48;
        m57 = (u64)(u64)self;
        m58 = a1;
        m49 = f2;
    }
    u64 v16 = (u64)(s32)At<u32>((void*)v0, 0x30);
    At<void*>(loc28, 0x48) = (loc28 + 0x58);
    At<u64>(loc28, 0x50) = m70;
    u64 v17 = At<u64>((void*)v0, 0x38);
    f32 t6 = (f0 < f1) ? f0 : f1;
    f32 t7 = (f0 < f1) ? f1 : f0;
    u64 t8 = (u64)(v17 + (v16 << 6));
    f32 m141;
    f32 m142;
    f32 m144;
    u64 m150;
    if (m70 != t8) {
        f32 v18 = At<f32>(G_71013BEEAC, 0);
        u64 v19 = (u64)Got_7101822E08;
        f32 m133;
        f32 m134;
        f32 m135;
        u64 m137;
        f32 l6 = f0;
        f32 l7 = f1;
        u64 l8 = m57;
        u64 l9 = m58;
        u64 l10 = m70;
        u64 l11 = t8;
        for (;;) {
            u64 v20 = At<u64>((void*)l10, 0x20);
            At<f32>(loc0, 0x14) = l7;
            At<f32>(loc0, 0x8) = l6;
            f32 v21 = At<f32>((void*)v20, 0x8);
            At<u64>(loc0, 0x0) = l11;
            At<u64>(loc0, 0x18) = l9;
            At<u64>(loc0, 0x20) = l8;
            f32 t9 = __builtin_fabsf(l6 - v21);
            u64 m128;
            u64 m130;
            if (!(t9 < v18)) {
                u64 m118;
                u64 m120;
                if (v21 >= t6) {
                    goto tail4;
                }
                {
                    f32 t10 = __builtin_fabsf(t6 - v21);
                    if (!(!(t10 < v18))) {
                        goto tail4;
                    }
                    m118 = l9;
                    m120 = l10;
                    goto tail5;
                }
                tail4:;
                {
                    u64 m108;
                    u64 m110;
                    if (v21 <= t7) {
                        goto tail6;
                    }
                    {
                        f32 t11 = __builtin_fabsf(t7 - v21);
                        if (!(!(t11 < v18))) {
                            goto tail6;
                        }
                        m108 = l9;
                        m110 = l10;
                        goto tail7;
                    }
                    tail6:;
                    {
                        u32 v22 = At<u32>((void*)v20, 0xC);
                        u64 m98;
                        u64 m100;
                        if (v22 == 0) {
                            goto tail8;
                        }
                        {
                            if (v22 == 0x1u) {
                                f32 v23 = At<f32>(loc0, 0x14);
                                f32 v24 = At<f32>(loc0, 0x8);
                                if (!(!(v24 < v23))) {
                                    goto tail8;
                                }
                            } else {
                                if (!(v22 != 0x2u)) {
                                    f32 v25 = At<f32>(loc0, 0x14);
                                    f32 v26 = At<f32>(loc0, 0x8);
                                    if (!(!(v26 > v25))) {
                                        goto tail8;
                                    }
                                }
                            }
                            m98 = l9;
                            m100 = l10;
                            goto tail10;
                        }
                        tail8:;
                        {
                            u64 v27 = At<u64>(loc0, 0x20);
                            At<u64>(loc28, 0x0) = 0x0;
                            At<u64>(loc28, 0x8) = v19;
                            u64 v28 = At<u64>((void*)v27, 0x20);
                            u32 v29 = At<u32>((void*)v28, 0x18);
                            At<u8>(loc28, 0x44) = 0x0;
                            At<u32>(loc28, 0x10) = v29;
                            __atomic_add_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v30 = At<u64>(loc0, 0x18);
                            u64 v31 = At<u64>(loc0, 0x20);
                            Pair2 p1 = Fn_FireConnection(v31, v30, l10, (loc28 + 0x0), (loc28 + 0x10));
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            u64 v32 = At<u64>(loc28, 0x8);
                            u32 m83;
                            u32 t17 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m83 = t17;
                            u64 m89;
                            if ((s32)m83 > (s32)0x0u) {
                                m89 = y1;
                            } else {
                                u64 v33 = At<u64>(loc28, 0x8);
                                u64 v34 = At<u64>((void*)v33, 0x0);
                                u64 v35 = At<u64>((void*)v34, 0x8);
                                Pair2 p2 = ((Pair2 (*)(u64))v35)(v33);
                                u64 r2 = p2.x;
                                u64 y2 = p2.y;
                                m89 = y2;
                            }
                            m98 = m89;
                            m100 = 0x0;
                        }
                        tail10:;
                        m108 = m98;
                        m110 = m100;
                    }
                    tail7:;
                    m118 = m108;
                    m120 = m110;
                }
                tail5:;
                m128 = m118;
                m130 = m120;
            } else {
                m128 = l9;
                m130 = l10;
            }
            Floats3f r3 = Fn_FilteredIterator_Next((loc28 + 0x48));
            u64 v36 = At<u64>(loc28, 0x50);
            u64 v37 = At<u64>(loc0, 0x0);
            f32 v38 = At<f32>(loc0, 0x14);
            f32 v39 = At<f32>(loc0, 0x8);
            u64 v40 = At<u64>(loc0, 0x18);
            u64 v41 = At<u64>(loc0, 0x20);
            if (v36 == v37) {
                m133 = v39;
                m134 = v38;
                m135 = r3.f2;
                m137 = v41;
                break;
            } else {
                f32 nl6 = v39;
                f32 nl7 = v38;
                u64 nl8 = v41;
                u64 nl9 = v40;
                u64 nl10 = v36;
                u64 nl11 = v37;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            }
        }
        m141 = m133;
        m142 = m134;
        m144 = m135;
        m150 = m137;
    } else {
        m141 = f0;
        m142 = f1;
        m144 = m49;
        m150 = m57;
    }
    (void)m141; (void)m142; (void)m144;
}
