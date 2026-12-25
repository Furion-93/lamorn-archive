// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7100865AB8(void*, void*, u64, u64) __asm__("Fn_7100865AB8");

struct Obj8658E4 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
};

u32 Get8658E4(Obj8658E4* self, u8* a1, u64 a2);

// 0x71008658E4
u32 Get8658E4(Obj8658E4* self, u8* a1, u64 a2) {
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk08;
        u32 v2 = (u32)At<u8>((void*)v1, 0x20);
        void* m25;
        u32 m26;
        if (v2 == 0) {
            m25 = a1;
            m26 = 0x0;
        } else {
            u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0x6);
            u64 v3 = (u64)(s32)At<u32>((void*)r0, 0x0);
            u32 m22;
            if ((u32)v3 == 0) {
                m22 = 0x0;
            } else {
                u64 v4 = At<u64>((void*)r0, 0x8);
                u64 t0 = (u64)(v3 << 4);
                u64 t1 = (u64)(v4 + (v3 << 4));
                u32 m18;
                u64 l0 = v4;
                u64 l1 = t0;
                for (;;) {
                    u64 v5 = At<u64>((void*)l0, 0x0);
                    if (v5 == 0) {
                        u64 t2 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m18 = 0x0;
                            break;
                        }
                    } else {
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        if (v6 != 0) {
                            u32 m10;
                            u64 l2 = 0x0;
                            u64 l3 = l0;
                            u64 l4 = (u64)(u64)(u8*)v5 + 0x10;
                            u64 l5 = v6;
                            for (;;) {
                                u64 t3 = (u64)((l5 != 0x0ull) ? (u64)(u64)((u8*)l5 + 0x40) : l4);
                                u64 v7 = At<u64>((void*)t3, 0x0);
                                u64 m6;
                                u32 m7;
                                u64 m4;
                                u64 m5;
                                if (v7 == 0) {
                                    u64 m2;
                                    u32 m3;
                                    u64 m0;
                                    u64 m1;
                                    u64 l6 = l3;
                                    for (;;) {
                                        if ((u8*)((u8*)l6 + 0x10) == (u8*)t1) {
                                            m2 = 0x0;
                                            m3 = 0x1;
                                            m0 = t1;
                                            m1 = l4;
                                            break;
                                        } else {
                                            u64 v8 = At<u64>((void*)l6, 0x10);
                                            if (v8 == 0) {
                                                l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                continue;
                                            } else {
                                                u64 v9 = At<u64>((void*)v8, 0x10);
                                                if (v9 == 0) {
                                                    l6 = (u64)(u64)(u8*)l6 + 0x10;
                                                    continue;
                                                } else {
                                                    m2 = v9;
                                                    m3 = 0x0;
                                                    m0 = (u64)(u64)(u8*)l6 + 0x10;
                                                    m1 = (u64)(u64)(u8*)v8 + 0x10;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m6 = m2;
                                    m7 = m3;
                                    m4 = m0;
                                    m5 = m1;
                                } else {
                                    m6 = v7;
                                    m7 = 0x0;
                                    m4 = l3;
                                    m5 = l4;
                                }
                                u64 v10 = At<u64>((void*)l5, 0x20);
                                u64 r1 = Fn_7100865AB8(self, a1, v10, a2);
                                u32 t4 = (u32)((u32)r1 & 0x1u);
                                u32 t5 = (u32)((u32)l2 + t4);
                                if (m7 == 0) {
                                    u64 nl2 = (u64)t5;
                                    u64 nl3 = m4;
                                    u64 nl4 = m5;
                                    u64 nl5 = m6;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m10 = t5;
                                    break;
                                }
                            }
                            m18 = m10;
                            break;
                        } else {
                            u64 t6 = (u64)(l1 - 0x10ull);
                            if (l1 != 0x10ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                                u64 nl1 = t6;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m18 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m22 = m18;
            }
            m25 = a1;
            m26 = m22;
        }
        u64 v11 = self->mUnk08;
        u32 v12 = (u32)At<u8>((void*)v11, 0x21);
        u32 m33;
        if (v12 != 0) {
            u64 t7 = (u64)((u8*)m25) + 0x6F0268ull;
            u64 v13 = At<u64>((void*)t7, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x20);
            u32 m30;
            if (v14 == 0) {
                m30 = m26;
            } else {
                u64 r2 = Fn_7100865AB8(self, m25, v14, a2);
                u32 m27;
                if ((((u32)r2 >> 0) & 1) == 0) {
                    m27 = m26;
                } else {
                    u32 t8 = (u32)(m26 + 0x1u);
                    m27 = t8;
                }
                m30 = m27;
            }
            m33 = m30;
        } else {
            m33 = m26;
        }
        u64 v15 = self->mUnk08;
        u32 v16 = At<u32>((void*)v15, 0x18);
        u32 m35;
        if (v16 > 0x5u) {
            m35 = 0x0;
        } else {
            u32 v17 = At<u32>((void*)v15, 0x1C);
            u32 m34;
            switch (v16) {
            case 3:
                {
                    u32 t9 = (u32)(((s32)m33 >= (s32)v17) ? 1 : 0);
                    m34 = t9;
                }
                break;
            case 0:
                {
                    u32 t10 = (u32)((m33 == v17) ? 1 : 0);
                    m34 = t10;
                }
                break;
            case 2:
                {
                    u32 t11 = (u32)(((s32)m33 > (s32)v17) ? 1 : 0);
                    m34 = t11;
                }
                break;
            case 5:
                {
                    u32 t12 = (u32)(((s32)m33 <= (s32)v17) ? 1 : 0);
                    m34 = t12;
                }
                break;
            case 1:
                {
                    u32 t13 = (u32)((m33 != v17) ? 1 : 0);
                    m34 = t13;
                }
                break;
            case 4:
                {
                    u32 t14 = (u32)(((s32)m33 < (s32)v17) ? 1 : 0);
                    m34 = t14;
                }
                break;
            }
            m35 = m34;
        }
        return m35;
    }
}
