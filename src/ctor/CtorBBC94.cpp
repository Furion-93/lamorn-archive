// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71000BC334(u64, u64, u64) __asm__("Fn_71000BC334");
void Fn_7100A20668(u64, void*) __asm__("Fn_7100A20668");
Pair2 Fn_nn_os(u64, u64, u64, u64, u64, u64, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 Fn_nn_os_2(u64, u64, u64, u64, u64, u64, u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBBC94 {
    u8 mPad0[0x3018];
    u64 mUnk3018;  // 0x3018
};

u64 Fn_71000BBC94(ObjBBC94* self, u8* a1, u64 a2) __asm__("Fn_71000BBC94");

// 0x71000BBC94
u64 Fn_71000BBC94(ObjBBC94* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x60];
    u64 t0 = (u64)((u64)(u64)self + 0x74A0ull);
    Pair2 p0 = Fn_nn_os(t0, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m39;
    void* m33;
    u64 m22;
    u64 m32;
    u64 m34;
    u64 m35;
    u64 m36;
    u64 m37;
    u64 m79;
    u64 m89;
    u64 m97;
    u64 m98;
    u64 m99;
    u64 m100;
    if ((u32)a2 == 0) {
        m39 = 0x0;  // cold
        m33 = self;  // cold
        m22 = y0;  // cold
        m32 = 0x0;  // cold
        m34 = 0x0;  // cold
        m35 = 0x0;  // cold
        m36 = 0x0;  // cold
        m37 = 0x0;  // cold
        goto tail0;  // cold
    }
    {
        u64 v0 = self->mUnk3018;
        u32 m10;
        u32 m16;
        u32 m17;
        u32 m18;
        u32 m19;
        u32 m20;
        u64 l0 = 0x0;
        u64 l1 = 0x0;
        u64 l2 = 0x0;
        for (;;) {
        cont0:;
            u32 v1 = At<u32>((void*)v0, 0x0);
            if ((s32)v1 < (s32)0x1u) {
                m39 = l2;  // warm 1
                m33 = self;  // warm 1
                m22 = (u64)v1;  // warm 1
                m32 = 0x0;  // warm 1
                m34 = l0;  // warm 1
                m35 = l1;  // warm 1
                m36 = 0x0;  // warm 1
                m37 = 0x0;  // warm 1
                goto tail0;  // warm 1
            } else {
                u64 l3 = (u64)v1;
                u64 l4 = 0x0;
                u64 l5 = l0;
                u64 l6 = l1;
                for (;;) {
                cont1:;
                    u64 v2 = At<u64>((void*)v0, 0x8);
                    u64 t1 = (u64)(v2 + l4 * 0x50ull);
                    u64 t2 = (u64)(t1 + 0x10ull);
                    u32 v3 = At<u32>((void*)t1, 0x14);
                    u32 v4 = At<u32>((void*)t1, 0x18);
                    u64 v5 = At<u64>((void*)t1, 0x28);
                    u32 t3 = (u32)(v3 >> 5);
                    u64 l7 = (u64)v4;
                    for (;;) {
                        u32 t4 = (u32)((u32)l7 + 0x1u);
                        u32 t5 = (u32)(t3 == 0 ? 0 : t4 / t3);
                        u32 t6 = (u32)(t4 - t5 * t3);
                        if (t6 == v4) {
                            u64 t7 = (u64)&((f32*)(v5))[(u64)v4];  // warm 1
                            u32 v6 = At<u32>((void*)t7, 0x0);  // warm 1
                            u64 m1;  // warm 1
                            u32 m5;  // warm 1
                            u64 m6;  // warm 1
                            u32 m4;  // warm 1
                            u64 m7;  // warm 1
                            u64 m8;  // warm 1
                            if ((u32)(v6 + 0x1u) != 0) {  // warm 1
                                u32 t8 = (u32)(v6 & 0xFFFFu);  // warm 1
                                u32 t9 = (u32)(v6 >> 16);  // warm 1
                                u32 t10 = (u32)((t8 == 0xFFFFu) ? t9 : v6);  // warm 1
                                u32 t11 = (u32)((t8 == 0xFFFFu) ? 1 : 0);  // warm 1
                                u32 t12 = (u32)((0x8u & ~((u32)0x1 << 4)) | ((t11 & 0x1) << 4));  // warm 1
                                u32 t13 = (u32)(t10 & 0xFFu);  // warm 1
                                u32 t14 = (u32)(t11 << 4);  // warm 1
                                u32 t15 = (u32)(t10 >> 8);  // warm 1
                                u32 t16 = (u32)((t13 == 0xFFu) ? t15 : t10);  // warm 1
                                u32 t17 = (u32)((t13 == 0xFFu) ? t12 : t14);  // warm 1
                                u32 t18 = (u32)(t16 & 0xFu);  // warm 1
                                u32 t19 = (u32)(t16 >> 4);  // warm 1
                                u32 t20 = (u32)(t17 | 0x4u);  // warm 1
                                u32 t21 = (u32)((t18 == 0xFu) ? t19 : t16);  // warm 1
                                u32 t22 = (u32)((t18 == 0xFu) ? t20 : t17);  // warm 1
                                u32 t23 = (u32)(t21 & 0x3u);  // warm 1
                                u32 t24 = (u32)(t21 >> 2);  // warm 1
                                u32 t25 = (u32)(t22 | 0x2u);  // warm 1
                                u32 t26 = (u32)((t23 == 0x3u) ? t24 : t21);  // warm 1
                                u32 t27 = (u32)((t23 == 0x3u) ? t25 : t22);  // warm 1
                                u32 t28 = (u32)(t26 & 0x1u);  // warm 1
                                u32 t29 = (u32)(t28 + t27);  // warm 1
                                u32 t30 = (u32)(0x1u << (t29 & 31));  // warm 1
                                u32 t31 = (u32)(t30 | v6);  // warm 1
                                u64 t32 = (u64)&((f32*)(v5))[(u64)v4];  // warm 1
                                At<u32>((void*)t32, 0x0) = t31;  // warm 1
                                At<u32>((void*)t2, 0x8) = v4;  // warm 1
                                u32 v7 = At<u32>((void*)t2, 0x20);  // warm 1
                                u32 t33 = (u32)(v7 + 0x1u);  // warm 1
                                At<u32>((void*)t2, 0x20) = t33;  // warm 1
                                u32 v8 = At<u32>((void*)t2, 0x0);  // warm 1
                                u32 t34 = (u32)(v8 + (v4 << 5));  // warm 1
                                u32 t35 = (u32)(t34 + t29);  // warm 1
                                if ((u32)(t35 + 0x1u) == 0) {  // warm 1
                                    u32 v9 = At<u32>((void*)v0, 0x0);  // warm 1
                                    m1 = (u64)v9;  // warm 1
                                    m5 = t30;  // warm 1
                                    m6 = (u64)t23;  // warm 1
                                    m4 = t31;  // warm 1
                                    m7 = (u64)t25;  // warm 1
                                    m8 = (u64)t24;  // warm 1
                                    goto tail1;  // warm 1
                                } else {
                                    u64 t36 = (u64)(v2 + l4 * 0x50ull);  // warm 1
                                    u32 t37 = (u32)(t35 >> 5);  // warm 1
                                    u32 t38 = (u32)(0x1u << (t35 & 31));  // warm 1
                                    u64 v10 = At<u64>((void*)t36, 0x48);  // warm 1
                                    u64 t39 = (u64)&((f32*)(v10))[(u64)(u32)t37];  // warm 1
                                    u32 v11 = At<u32>((void*)t39, 0x0);  // warm 1
                                    u32 t40 = (u32)(v11 & ~ t38);  // warm 1
                                    u64 t41 = (u64)&((f32*)(v10))[(u64)(u32)t37];  // warm 1
                                    At<u32>((void*)t41, 0x0) = t40;  // warm 1
                                    u32 v12 = At<u32>((void*)v0, 0x10);  // warm 1
                                    u32 t42 = (u32)(t35 + v12 * (u32)l4);  // warm 1
                                    if ((u32)(t42 + 0x1u) == 0) {  // warm 1
                                        m39 = l2;  // warm 1
                                        m33 = self;  // warm 1
                                        m22 = (u64)t29;  // warm 1
                                        m32 = (u64)t31;  // warm 1
                                        m34 = (u64)t30;  // warm 1
                                        m35 = (u64)t23;  // warm 1
                                        m36 = (u64)t25;  // warm 1
                                        m37 = (u64)t24;  // warm 1
                                        goto tail0;  // warm 1
                                    } else {
                                        u64 t43 = (u64)&((f32*)(a1))[l2];  // warm 1
                                        At<u32>((void*)t43, 0x0) = t42;  // warm 1
                                        if ((u64)((u64)l2 + 0x1) != (u64)(u32)a2) {  // warm 1
                                            u64 nl0 = (u64)t30;  // warm 1
                                            u64 nl1 = (u64)t23;  // warm 1
                                            u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 1
                                            l0 = nl0;  // warm 1
                                            l1 = nl1;  // warm 1
                                            l2 = nl2;  // warm 1
                                            goto cont0;  // warm 1
                                        } else {
                                            m10 = t29;  // warm 1
                                            m16 = t31;  // warm 1
                                            m17 = t30;  // warm 1
                                            m18 = t23;  // warm 1
                                            m19 = t25;  // warm 1
                                            m20 = t24;  // warm 1
                                            goto brk0;  // warm 1
                                        }
                                    }
                                }
                            } else {
                                m1 = l3;  // warm 1
                                m5 = t3;  // warm 1
                                m6 = l6;  // warm 1
                                m4 = v6;  // warm 1
                                m7 = 0x0;  // warm 1
                                m8 = 0x0;  // warm 1
                                goto tail1;  // warm 1
                            }
                            tail1:;
                            {
                                if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)(u32)m1) {  // warm 1
                                    u64 nl3 = m1;  // warm 1
                                    u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 1
                                    u64 nl5 = (u64)m5;  // warm 1
                                    u64 nl6 = m6;  // warm 1
                                    l3 = nl3;  // warm 1
                                    l4 = nl4;  // warm 1
                                    l5 = nl5;  // warm 1
                                    l6 = nl6;  // warm 1
                                    goto cont1;  // warm 1
                                } else {
                                    m39 = l2;  // warm 1
                                    m33 = self;  // warm 1
                                    m22 = m1;  // warm 1
                                    m32 = (u64)m4;  // warm 1
                                    m34 = (u64)m5;  // warm 1
                                    m35 = m6;  // warm 1
                                    m36 = m7;  // warm 1
                                    m37 = m8;  // warm 1
                                    goto tail0;  // warm 1
                                }
                            }
                        } else {
                            u64 t44 = (u64)&((f32*)(v5))[(u64)(u32)t6];
                            u32 v13 = At<u32>((void*)t44, 0x0);
                            if ((u32)(v13 + 0x1u) == 0) {
                                l7 = (u64)t6;
                                continue;
                            } else {
                                u32 t45 = (u32)(v13 & 0xFFFFu);
                                u32 t46 = (u32)(v13 >> 16);
                                u32 t47 = (u32)((t45 == 0xFFFFu) ? t46 : v13);
                                u32 t48 = (u32)((t45 == 0xFFFFu) ? 1 : 0);
                                u32 t49 = (u32)((0x8u & ~((u32)0x1 << 4)) | ((t48 & 0x1) << 4));
                                u32 t50 = (u32)(t47 & 0xFFu);
                                u32 t51 = (u32)(t48 << 4);
                                u32 t52 = (u32)(t47 >> 8);
                                u32 t53 = (u32)((t50 == 0xFFu) ? t52 : t47);
                                u32 t54 = (u32)((t50 == 0xFFu) ? t49 : t51);
                                u32 t55 = (u32)(t53 & 0xFu);
                                u32 t56 = (u32)(t53 >> 4);
                                u32 t57 = (u32)(t54 | 0x4u);
                                u32 t58 = (u32)((t55 == 0xFu) ? t56 : t53);
                                u32 t59 = (u32)((t55 == 0xFu) ? t57 : t54);
                                u32 t60 = (u32)(t58 & 0x3u);
                                u32 t61 = (u32)(t58 >> 2);
                                u32 t62 = (u32)(t59 | 0x2u);
                                u32 t63 = (u32)((t60 == 0x3u) ? t61 : t58);
                                u32 t64 = (u32)((t60 == 0x3u) ? t62 : t59);
                                u32 t65 = (u32)(t63 & 0x1u);
                                u32 t66 = (u32)(t65 + t64);
                                u32 t67 = (u32)(0x1u << (t66 & 31));
                                u32 t68 = (u32)(t67 | v13);
                                u64 t69 = (u64)&((f32*)(v5))[(u64)t6];
                                At<u32>((void*)t69, 0x0) = t68;
                                At<u32>((void*)t2, 0x8) = t6;
                                u32 v14 = At<u32>((void*)t2, 0x20);
                                u32 t70 = (u32)(v14 + 0x1u);
                                At<u32>((void*)t2, 0x20) = t70;
                                u32 v15 = At<u32>((void*)t2, 0x0);
                                u32 t71 = (u32)(v15 + (t6 << 5));
                                u32 t72 = (u32)(t71 + t66);
                                if ((u32)(t72 + 0x1u) == 0) {
                                    u32 v16 = At<u32>((void*)v0, 0x0);  // warm 1
                                    if ((s64)(u64)((u64)l4 + 0x1) < (s64)(u64)(s32)v16) {  // warm 1
                                        u64 nl3 = (u64)v16;  // warm 1
                                        u64 nl4 = (u64)((u64)l4 + 0x1);  // warm 1
                                        u64 nl5 = (u64)t67;  // warm 1
                                        u64 nl6 = (u64)t60;  // warm 1
                                        l3 = nl3;  // warm 1
                                        l4 = nl4;  // warm 1
                                        l5 = nl5;  // warm 1
                                        l6 = nl6;  // warm 1
                                        goto cont1;  // warm 1
                                    } else {
                                        m39 = l2;  // warm 1
                                        m33 = self;  // warm 1
                                        m22 = (u64)v16;  // warm 1
                                        m32 = (u64)t68;  // warm 1
                                        m34 = (u64)t67;  // warm 1
                                        m35 = (u64)t60;  // warm 1
                                        m36 = (u64)t62;  // warm 1
                                        m37 = (u64)t61;  // warm 1
                                        goto tail0;  // warm 1
                                    }
                                } else {
                                    u64 t73 = (u64)(v2 + l4 * 0x50ull);
                                    u32 t74 = (u32)(t72 >> 5);
                                    u32 t75 = (u32)(0x1u << (t72 & 31));
                                    u64 v17 = At<u64>((void*)t73, 0x48);
                                    u64 t76 = (u64)&((f32*)(v17))[(u64)(u32)t74];
                                    u32 v18 = At<u32>((void*)t76, 0x0);
                                    u32 t77 = (u32)(v18 & ~ t75);
                                    u64 t78 = (u64)&((f32*)(v17))[(u64)(u32)t74];
                                    At<u32>((void*)t78, 0x0) = t77;
                                    u32 v19 = At<u32>((void*)v0, 0x10);
                                    u32 t79 = (u32)(t72 + v19 * (u32)l4);
                                    if ((u32)(t79 + 0x1u) == 0) {
                                        m39 = l2;  // warm 1
                                        m33 = self;  // warm 1
                                        m22 = (u64)t66;  // warm 1
                                        m32 = (u64)t68;  // warm 1
                                        m34 = (u64)t67;  // warm 1
                                        m35 = (u64)t60;  // warm 1
                                        m36 = (u64)t62;  // warm 1
                                        m37 = (u64)t61;  // warm 1
                                        goto tail0;  // warm 1
                                    } else {
                                        u64 t80 = (u64)&((f32*)(a1))[l2];
                                        At<u32>((void*)t80, 0x0) = t79;
                                        if ((u64)((u64)l2 + 0x1) != (u64)(u32)a2) {
                                            u64 nl0 = (u64)t67;
                                            u64 nl1 = (u64)t60;
                                            u64 nl2 = (u64)((u64)l2 + 0x1);
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            goto cont0;
                                        } else {
                                            m10 = t66;
                                            m16 = t68;
                                            m17 = t67;
                                            m18 = t60;
                                            m19 = t62;
                                            m20 = t61;
                                            goto brk0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        brk0:;
        m79 = (u64)m10;
        m89 = (u64)m16;
        m97 = (u64)m17;
        m98 = (u64)m18;
        m99 = (u64)m19;
        m100 = (u64)m20;
        goto tail3;
    }
    tail0:;
    {
        u32 t81 = (u32)((u32)a2 - (u32)m39);
        u64 m53;
        u64 m63;
        u64 m68;
        u64 m69;
        u64 m70;
        u64 m71;
        if ((u32)a2 <= (u32)m39) {
            m53 = m22;
            m63 = m32;
            m68 = m34;
            m69 = m35;
            m70 = m36;
            m71 = m37;
        } else {
            At<u64>(frame, 0x8) = m39;
            u64 t82 = (u64)((u64)(u64)m33 + 0x7460ull);
            Fn_nn_os(t82, m22, m32, m34, m35, m36, m37);
            u64 v20 = At<u64>((void*)m33, 0x3018);
            u64 l8 = 0x0;
            for (;;) {
                Fn_7100A20668(v20, (u8*)m33 + 0x8);
                u32 v21 = At<u32>((void*)v20, 0x10);
                u32 t83 = (u32)(v21 + (u32)l8);
                if (t83 < t81) {
                    l8 = (u64)t83;
                    continue;
                } else {
                    break;
                }
            }
            Fn_nn_os_2(t82, 0x0, 0x0, 0x0, 0x0, 0x0, 0x0);
            u64 v22 = At<u64>(frame, 0x8);
            u64 t84 = (u64)((u64)(u64)a1 + ((u64)(u32)(u32)v22 << 2));
            u64 v23 = At<u64>((void*)m33, 0x3018);
            Pair2 p4 = Fn_71000BC334(v23, t84, (u64)t81);
            u64 r4 = p4.x;
            u64 y4 = p4.y;
            m53 = y4;
            m63 = 0x0;
            m68 = 0x0;
            m69 = 0x0;
            m70 = 0x0;
            m71 = 0x0;
        }
        m79 = m53;
        m89 = m63;
        m97 = m68;
        m98 = m69;
        m99 = m70;
        m100 = m71;
    }
    tail3:;
    return Fn_nn_os_2(t0, m79, m89, m97, m98, m99, m100);
}
