// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjBF4D84 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 InitBF4D84(ObjBF4D84* self, u8* a1);

// 0x7100BF4D84
u32 InitBF4D84(ObjBF4D84* self, u8* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x6D);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x40);
        u64 v3 = At<u64>((void*)v0, 0x50);
        void* m37;
        u64 m34;
        u64 m35;
        if ((u64)(v3 + 0x1ull) == 0) {
            u32 v4 = (u32)At<u8>((void*)v2, 0x0);
            u64 m1;
            u64 m3;
            u64 m2;
            if (v4 == 0) {
                m1 = 0x11;
                m3 = 0x1;
                m2 = 0x0;
            } else {
                u64 l0 = 0x0;
                for (;;) {
                    u64 t0 = (u64)((u8*)v2 + 0x1) + l0;
                    u32 v5 = (u32)At<u8>((void*)t0, 0x0);
                    if (v5 != 0) {
                        l0 = (u64)(u64)(u8*)l0 + 0x1;
                        continue;
                    } else {
                        break;
                    }
                }
                m1 = (u64)(u64)(u8*)l0 + 0x12;
                m3 = (u64)(u64)(u8*)l0 + 0x2;
                m2 = (u64)(u64)(u8*)l0 + 0x1;
            }
            u64 r0 = Fn__ZnamPKcPv(m1, G_71013B3A56, 0x0);
            At<u64>((void*)r0, 0x0) = m3;
            At<u32>((void*)r0, 0x8) = 0x1;
            if (!(m2 == 0)) {
                u64 l1 = v2;
                u64 l2 = (u64)(u64)(u8*)r0 + 0x10;
                u64 l3 = m2;
                for (;;) {
                    u32 v6 = (u32)At<u8>((void*)l1, 0x0);
                    u64 t1 = (u64)(l3 - 0x1ull);
                    At<u8>((void*)l2, 0x0) = (u8)v6;
                    if (l3 != 0x1ull) {
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                        u64 nl3 = t1;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t2 = (u64)((u8*)r0 + 0x10) + m2;
            At<u8>((void*)t2, 0x0) = 0x0;
            m37 = (u8*)r0 + 0x10;
            m34 = r0;
            m35 = m2;
        } else {
            void* m30;
            u64 m27;
            u64 m28;
            if (v3 == 0) {
                u32 v7 = (u32)At<u8>((void*)v2, 0x0);
                void* m17;
                u64 m15;
                if (v7 != 0) {
                    u64 r1 = Fn__ZnamPKcPv(0x11, G_71013B3A56, 0x0);
                    At<u64>((void*)r1, 0x0) = 0x1;
                    At<u32>((void*)r1, 0x8) = 0x1;
                    if (!(0x0ull == 0)) {
                        u64 l4 = v2;
                        u64 l5 = (u64)(u64)(u8*)r1 + 0x10;
                        u64 l6 = 0x0;
                        for (;;) {
                            u32 v8 = (u32)At<u8>((void*)l4, 0x0);
                            u64 t3 = (u64)(l6 - 0x1ull);
                            At<u8>((void*)l5, 0x0) = (u8)v8;
                            if (l6 != 0x1ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                u64 nl6 = t3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 t4 = (u64)((u8*)r1 + 0x10) + 0x0ull;
                    At<u8>((void*)t4, 0x0) = 0x0;
                    m17 = (u8*)r1 + 0x10;
                    m15 = r1;
                } else {
                    m17 = G_71013BF994;
                    m15 = 0x0;
                }
                m30 = m17;
                m27 = m15;
                m28 = 0x0;
            } else {
                u64 m19;
                u64 l7 = 0x0;
                for (;;) {
                    u64 t5 = (u64)((u8*)v2) + l7;
                    u32 v9 = (u32)At<u8>((void*)t5, 0x0);
                    if (v9 == 0) {
                        m19 = l7;
                        break;
                    } else {
                        if (v3 != (u64)(u64)((u8*)l7 + 0x1)) {
                            l7 = (u64)(u64)(u8*)l7 + 0x1;
                            continue;
                        } else {
                            m19 = v3;
                            break;
                        }
                    }
                }
                u64 r2 = Fn__ZnamPKcPv((u64)(u64)(u8*)m19 + 0x11, G_71013B3A56, 0x0);
                At<void*>((void*)r2, 0x0) = (u8*)m19 + 0x1;
                At<u32>((void*)r2, 0x8) = 0x1;
                if (!(m19 == 0)) {
                    u64 l8 = v2;
                    u64 l9 = (u64)(u64)(u8*)r2 + 0x10;
                    u64 l10 = m19;
                    for (;;) {
                        u32 v10 = (u32)At<u8>((void*)l8, 0x0);
                        u64 t6 = (u64)(l10 - 0x1ull);
                        At<u8>((void*)l9, 0x0) = (u8)v10;
                        if (l10 != 0x1ull) {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x1;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                            u64 nl10 = t6;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 t7 = (u64)((u8*)r2 + 0x10) + m19;
                At<u8>((void*)t7, 0x0) = 0x0;
                m30 = (u8*)r2 + 0x10;
                m27 = r2;
                m28 = m19;
            }
            m37 = m30;
            m34 = m27;
            m35 = m28;
        }
        u64 v11 = At<u64>(a1, 0x8);
        if (v11 != 0) {
            u32 m41;
            for (;;) {
                u32 t8 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t9 = (u32)(t8 - 0x1u);
                u32 t10 = t8;
                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t11 != 0) {
                    continue;
                } else {
                    m41 = (u32)(t8 != 0x1u);
                    break;
                }
            }
            if (!(m41 != 0)) {
                u64 v12 = At<u64>(a1, 0x8);
                Fn_Free(v12);
            }
        }
        At<void*>(a1, 0x0) = m37;
        At<u64>(a1, 0x8) = m34;
        At<u64>(a1, 0x10) = m35;
    }
    u32 t12 = (u32)((v1 != 0x0u) ? 1 : 0);
    return t12;
}
