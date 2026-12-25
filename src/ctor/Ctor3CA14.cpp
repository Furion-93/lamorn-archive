// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
void Fn_710003D2E8(void*, void*, u32) __asm__("Fn_710003D2E8");
Pair2 Fn_71002111F8(void*, u64) __asm__("Fn_71002111F8");
Pair2 Fn_7100ECA220(void*, u64, void*, void*, u64, void*, void*, void*) __asm__("Fn_7100ECA220");
Pair2 Fn_Init2042D8(void*, void*, u64, void*, void*) __asm__("_Z10Init2042D8P9Obj2042D8mPhmS1_");
u64 Fn__ZnamPKcPv(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj3CA14 {
    u8 mPad0[0x90];
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x38];
    u8 mUnkE0;  // 0xE0
    u8 mPadE1[0x3];
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u8 mUnkF0;  // 0xF0
};

u32 Init3CA14(Obj3CA14* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5);

// 0x710003CA14
u32 Init3CA14(Obj3CA14* self, u64 a1, u8* a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 loc0[0x20];
    alignas(16) u8 loc20[0x120];
    u32 v0 = self->mUnkE4;
    u32 v1 = (u32)self->mUnkF0;
    u32 t0 = (u32)(v0 + 0x1u);
    self->mUnkE4 = t0;
    u32 t1 = (u32)(((v0 != 0x0u) ? v1 == 0x0u : 1) ? 1 : 0);
    if (!((u32)a5 != 0x1u)) {
        u32 v2 = self->mUnkE8;
        u32 t2 = (u32)(v2 - 0x1u);
        self->mUnkE8 = t2;
    }
    u32 v3 = (u32)self->mUnkEC;
    u32 t3 = (u32)((v3 == 0x0u) ? 0x0u : t1);
    if (!(t3 != 0x1u)) {
        u32 v4 = (u32)self->mUnkE0;
        if (v4 == 0) {
            Fn_710003D2E8(self, a2, 0x0);
        } else {
            At<u32>(loc20, 0x10) = 0x0;
            At<u8>(loc20, 0x14) = 0x0;
            At<u32>(loc20, 0x18) = 0x0;
            At<void*>(loc20, 0xB0) = (loc20 + 0x20);
            At<u64>(loc20, 0xA0) = 0x0;
            At<u64>(loc20, 0xA8) = 0x0;
            u64 v5 = (u64)Got_7101822E08;
            At<u64>(loc20, 0x0) = 0x0;
            At<u64>(loc20, 0x8) = v5;
            for (;;) {
                u32 t4 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                u32 t5 = (u32)(t4 + 0x1u);
                u32 t6 = t4;
                u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t7 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            Pair2 p1 = Fn_7100ECA220(self, a1, (u8*)a3 + 0x10, (u8*)a3 + 0x10, a4, (u8*)a2 + 0x38, (loc20 + 0x10), (loc20 + 0x0));
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            u64 v6 = At<u64>(loc20, 0x8);
            u32 m4;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m4 = t9;
                    break;
                }
            }
            u64 m5;
            u64 m6;
            if ((s32)m4 <= (s32)0x0u) {
                u64 v7 = At<u64>(loc20, 0x8);
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                Pair2 p2 = ((Pair2 (*)(u64))v9)(v7);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                m5 = r2;
                m6 = y2;
            } else {
                m5 = r1;
                m6 = y1;
            }
            u64 v10 = (u64)(s32)At<u32>(loc20, 0x10);
            if (!((u32)v10 == 0)) {
                u64 v11 = At<u64>(loc20, 0xB0);
                At<void*>(loc0, 0x18) = (u8*)self + 0x88;
                u64 t12 = (u64)(v11 + (v10 << 3));
                u64 l0 = m5;
                u64 l1 = m6;
                u64 l2 = 0x4;
                u64 l3 = t12;
                u64 l4 = v11;
                u64 l5 = 0x749749F1;
                for (;;) {
                    u64 v12 = At<u64>((void*)l4, 0x0);
                    u64 m52;
                    u64 m51;
                    u64 m48;
                    u64 m49;
                    u64 m50;
                    u64 m53;
                    if (v12 == 0) {
                        Pair2 p3 = Fn_71002111F8((u8*)a2 + 0x38, v12);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m52 = l4;
                        m51 = l3;
                        m48 = r3;
                        m49 = y3;
                        m50 = l2;
                        m53 = l5;
                    } else {
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r4 = ((u64 (*)(u64))v14)(v12);
                        u64 m46;
                        u64 m45;
                        u64 m42;
                        u64 m43;
                        u64 m44;
                        u64 m47;
                        if ((u32)r4 != (u32)l5) {
                            Pair2 p5 = Fn_71002111F8((u8*)a2 + 0x38, v12);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            m46 = l4;
                            m45 = l3;
                            m42 = r5;
                            m43 = y5;
                            m44 = l2;
                            m47 = l5;
                        } else {
                            Pair2 p6 = Fn_Init2042D8((u8*)a2 + 0x38, a2, v12, a3, self);
                            u64 r6 = p6.x;
                            u64 y6 = p6.y;
                            u32 v15 = self->mUnk98;
                            u32 v16 = self->mUnk9C;
                            u32 m40;
                            u64 m38;
                            u64 m37;
                            u64 m34;
                            u64 m35;
                            u64 m36;
                            u64 m39;
                            if ((s32)v15 >= (s32)v16) {
                                u32 t13 = (u32)(v16 << 1);
                                u32 t14 = (u32)((v16 == 0x0u) ? (u32)l2 : t13);
                                At<u64>(loc0, 0x10) = (u64)t14;
                                u32 m32;
                                u64 m30;
                                u64 m29;
                                u64 m26;
                                u64 m27;
                                u64 m28;
                                u64 m31;
                                if (v16 >= t14) {
                                    m32 = v15;
                                    m30 = l4;
                                    m29 = l3;
                                    m26 = r6;
                                    m27 = y6;
                                    m28 = l2;
                                    m31 = l5;
                                } else {
                                    u64 v17 = At<u64>(loc0, 0x10);
                                    At<u64>(loc0, 0x0) = l4;
                                    At<u64>(loc0, 0x8) = l3;
                                    u64 t15 = (u64)((u64)((s64)(u64)(v17 << 32) >> 32) << 2);
                                    u64 v18 = self->mUnk90;
                                    u64 m15;
                                    u64 m13;
                                    if (v18 != 0) {
                                        u64 r7 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                                        m15 = r7;
                                        m13 = r7;
                                    } else {
                                        u64 v19 = At<u64>(loc0, 0x18);
                                        u64 v20 = At<u64>((void*)v19, 0x0);
                                        u64 m12;
                                        u64 m10;
                                        if (v20 == 0) {
                                            u64 r8 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                                            m12 = r8;
                                            m10 = r8;
                                        } else {
                                            u64 v21 = At<u64>((void*)v20, 0x10);
                                            u64 v22 = At<u64>((void*)v20, 0x18);
                                            u64 t16 = (u64)(v21 - v22);
                                            u64 m9;
                                            u64 m7;
                                            if (t16 < t15) {
                                                u64 r9 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);
                                                m9 = r9;
                                                m7 = r9;
                                            } else {
                                                u64 v23 = At<u64>((void*)v20, 0x8);
                                                u64 t17 = (u64)(v23 + v22);
                                                u64 t18 = (u64)(t17 + 0x3ull);
                                                u64 t19 = (u64)(v22 - t17);
                                                u64 t20 = (u64)(t18 & 0xFFFFFFFFFFFFFFFCull);
                                                u64 t21 = (u64)(t19 + t15);
                                                u64 t22 = (u64)(t21 + t20);
                                                At<u64>((void*)v20, 0x18) = t22;
                                                self->mUnk90 = t20;
                                                m9 = t20;
                                                m7 = t15;
                                            }
                                            m12 = m9;
                                            m10 = m7;
                                        }
                                        m15 = m12;
                                        m13 = m10;
                                    }
                                    u64 v24 = self->mUnkA0;
                                    u64 v25 = (u64)(s32)self->mUnk98;
                                    u64 m18;
                                    if ((u32)v25 != 0) {
                                        u64 t23 = (u64)(v25 << 2);
                                        u64 l6 = v24;
                                        u64 l7 = t23;
                                        u64 l8 = m15;
                                        for (;;) {
                                            u32 v26 = At<u32>((void*)l6, 0x0);
                                            u64 t24 = (u64)(l7 - 0x4ull);
                                            At<u32>((void*)l8, 0x0) = v26;
                                            if (l7 != 0x4ull) {
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                                u64 nl7 = t24;
                                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                                l6 = nl6;
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u64 v27 = self->mUnkA0;
                                        m18 = v27;
                                    } else {
                                        m18 = v24;
                                    }
                                    u64 v28 = self->mUnk90;
                                    u64 m24;
                                    u64 m25;
                                    if (v28 != m18) {
                                        u64 m22;
                                        u64 m23;
                                        if (m18 != 0) {
                                            u64 v29 = At<u64>(G_710182C348, 0x10);
                                            u64 v30 = At<u64>(G_710182C348, 0);
                                            u64 t25 = (u64)(m18 - v30);
                                            u64 t26 = (u64)(t25 >> 17);
                                            u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                                            u64 t28 = (u64)((u8*)v29) + t27;
                                            u64 v31 = At<u64>((void*)t28, 0x0);
                                            u64 v32 = At<u64>(G_710182C348, 0x20);
                                            u64 t29 = (u64)((v31 == 0x0ull) ? v32 : v31);
                                            u64 m20;
                                            u64 m21;
                                            if (t29 == 0) {
                                                m20 = t29;
                                                m21 = m18;
                                            } else {
                                                u64 v33 = At<u64>((void*)t29, 0x0);
                                                u64 v34 = At<u64>((void*)v33, 0x30);
                                                Pair2 p10 = ((Pair2 (*)(u64, u64))v34)(t29, m18);
                                                u64 r10 = p10.x;
                                                u64 y10 = p10.y;
                                                m20 = r10;
                                                m21 = y10;
                                            }
                                            m22 = m20;
                                            m23 = m21;
                                        } else {
                                            m22 = m13;
                                            m23 = m18;
                                        }
                                        m24 = m22;
                                        m25 = m23;
                                    } else {
                                        u64 v35 = At<u64>(loc0, 0x18);
                                        self->mUnk90 = v35;
                                        m24 = m13;
                                        m25 = m18;
                                    }
                                    self->mUnkA0 = m15;
                                    u32 v36 = self->mUnk98;
                                    u64 v37 = At<u64>(loc0, 0x0);
                                    u64 v38 = At<u64>(loc0, 0x8);
                                    u64 v39 = At<u64>(loc0, 0x10);
                                    self->mUnk9C = (u32)v39;
                                    m32 = v36;
                                    m30 = v37;
                                    m29 = v38;
                                    m26 = m24;
                                    m27 = m25;
                                    m28 = 0x4;
                                    m31 = 0x749749F1;
                                }
                                m40 = m32;
                                m38 = m30;
                                m37 = m29;
                                m34 = m26;
                                m35 = m27;
                                m36 = m28;
                                m39 = m31;
                            } else {
                                m40 = v15;
                                m38 = l4;
                                m37 = l3;
                                m34 = r6;
                                m35 = y6;
                                m36 = l2;
                                m39 = l5;
                            }
                            u32 t30 = (u32)(m40 + 0x1u);
                            u64 v40 = self->mUnkA0;
                            self->mUnk98 = t30;
                            u32 v41 = At<u32>((void*)v12, 0x18);
                            u64 t31 = (u64)((u8*)v40) + ((u64)(s32)m40 << 2);
                            At<u32>((void*)t31, 0x0) = v41;
                            m46 = m38;
                            m45 = m37;
                            m42 = m34;
                            m43 = m35;
                            m44 = m36;
                            m47 = m39;
                        }
                        m52 = m46;
                        m51 = m45;
                        m48 = m42;
                        m49 = m43;
                        m50 = m44;
                        m53 = m47;
                    }
                    if ((u64)(u64)((u8*)m52 + 0x8) != m51) {
                        u64 nl0 = m48;
                        u64 nl1 = m49;
                        u64 nl2 = m50;
                        u64 nl3 = m51;
                        u64 nl4 = (u64)(u64)(u8*)m52 + 0x8;
                        u64 nl5 = m53;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v42 = At<u64>(loc20, 0xA8);
            if (!(v42 == 0)) {
                u64 v43 = At<u64>(G_710182C348, 0x10);
                u64 v44 = At<u64>(G_710182C348, 0);
                u64 t32 = (u64)(v42 - v44);
                u64 t33 = (u64)(t32 >> 17);
                u64 t34 = (u64)(t33 & 0x7FFFFFFFFFF8ull);
                u64 t35 = (u64)((u8*)v43) + t34;
                u64 v45 = At<u64>((void*)t35, 0x0);
                u64 v46 = At<u64>(G_710182C348, 0x20);
                u64 t36 = (u64)((v45 == 0x0ull) ? v46 : v45);
                if (!(t36 == 0)) {
                    u64 v47 = At<u64>((void*)t36, 0x0);
                    u64 v48 = At<u64>((void*)v47, 0x30);
                    ((void (*)(u64, u64))v48)(t36, v42);
                }
            }
        }
    }
    return t1;
}
