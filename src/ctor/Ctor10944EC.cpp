// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005E4AFC(void*, u64) __asm__("Fn_71005E4AFC");
u64 Fn_7100F253D0(u64) __asm__("Fn_7100F253D0");

struct Obj10944EC {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get10944EC(Obj10944EC* self, u8* a1);

// 0x71010944EC
u32 Get10944EC(Obj10944EC* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u32 m32;
    if (v1 != 0x1344B4AAu) {
        u64 r0 = Fn_71005E4AFC((u8*)a1 + 0x38, 0xF);
        u64 v2 = (u64)(s32)At<u32>((void*)r0, 0x0);
        u64 m28;
        if ((u32)v2 == 0) {
            m28 = 0x0;
        } else {
            u64 v3 = At<u64>((void*)r0, 0x8);
            u64 t0 = (u64)(v3 + (v2 << 4));
            u64 t1 = (u64)(v2 << 4);
            u64 m25;
            u64 l0 = v3;
            u64 l1 = t1;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                if (v4 == 0) {
                    u64 t2 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m25 = 0x0;
                        break;
                    }
                } else {
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    if (v5 != 0) {
                        u64 m19;
                        u64 l2 = 0x0;
                        u64 l3 = l0;
                        u64 l4 = (u64)((u64)v4 + 0x10);
                        u64 l5 = v5;
                        for (;;) {
                            u64 t3 = (u64)((u64)((u64)l5 + 0x2B0));
                            if (!((l5 != 0x0ull)))  // cold
                                t3 = (u64)(l4);  // cold
                            u64 v6 = At<u64>((void*)t3, 0x0);
                            u32 m13;
                            u64 m10;
                            u64 m11;
                            u64 m12;
                            if (v6 == 0) {
                                u32 m8;
                                u64 m5;
                                u64 m6;
                                u64 m7;
                                if ((u64)((u64)l3 + 0x10) == t0) {
                                    m8 = 0x1;
                                    m5 = t0;
                                    m6 = l4;
                                    m7 = 0x0;
                                } else {
                                    u32 m3;
                                    u64 m0;
                                    u64 m1;
                                    u64 m2;
                                    u64 l6 = (u64)((u64)l3 + 0x10);
                                    for (;;) {
                                        u64 v7 = At<u64>((void*)l6, 0x0);
                                        if (v7 == 0) {
                                            if ((u64)((u64)l6 + 0x10) != t0) {
                                                l6 = (u64)((u64)l6 + 0x10);
                                                continue;
                                            } else {
                                                m3 = 0x1;
                                                m0 = t0;
                                                m1 = l4;
                                                m2 = 0x0;
                                                break;
                                            }
                                        } else {
                                            u64 v8 = At<u64>((void*)v7, 0x10);
                                            if (v8 != 0) {
                                                m3 = 0x0;
                                                m0 = l6;
                                                m1 = (u64)((u64)v7 + 0x10);
                                                m2 = v8;
                                                break;
                                            } else {
                                                if ((u64)((u64)l6 + 0x10) != t0) {
                                                    l6 = (u64)((u64)l6 + 0x10);
                                                    continue;
                                                } else {
                                                    m3 = 0x1;
                                                    m0 = t0;
                                                    m1 = l4;
                                                    m2 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                    m8 = m3;
                                    m5 = m0;
                                    m6 = m1;
                                    m7 = m2;
                                }
                                m13 = m8;
                                m10 = m5;
                                m11 = m6;
                                m12 = m7;
                            } else {
                                m13 = 0x0;
                                m10 = l3;
                                m11 = l4;
                                m12 = v6;
                            }
                            u32 v9 = At<u32>((void*)l5, 0x254);
                            u32 t4 = (u32)(v9 - 0x1u);
                            u64 m17;
                            if (t4 > 0x3u) {
                                m17 = l2;
                            } else {
                                u64 r1 = Fn_7100F253D0(l5);
                                u64 m15;
                                if (r1 == 0) {
                                    m15 = l2;
                                } else {
                                    u64 v10 = self->mUnk08;
                                    u32 v11 = At<u32>((void*)r1, 0x18);
                                    u32 v12 = At<u32>((void*)v10, 0x8);
                                    u32 t5 = (u32)((v11 == v12) ? (u32)l2 + 1 : (u32)l2);
                                    m15 = (u64)t5;
                                }
                                m17 = m15;
                            }
                            if (m13 == 0) {
                                u64 nl2 = m17;
                                u64 nl3 = m10;
                                u64 nl4 = m11;
                                u64 nl5 = m12;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m19 = m17;
                                break;
                            }
                        }
                        m25 = m19;
                        break;
                    } else {
                        u64 t6 = (u64)(l1 - 0x10ull);
                        if (l1 != 0x10ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x10);
                            u64 nl1 = t6;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m25 = 0x0;
                            break;
                        }
                    }
                }
            }
            m28 = m25;
        }
        u64 v13 = self->mUnk08;
        u32 v14 = At<u32>((void*)v13, 0x1C);
        u32 m30;
        if (v14 > 0x5u) {
            m30 = 0x0;
        } else {
            u32 v15 = At<u32>((void*)v13, 0x20);
            u32 m29;
            switch (v14) {
            case 0:
                {
                    u32 t7 = (u32)(((u32)m28 == v15) ? 1 : 0);
                    m29 = t7;
                }
                break;
            case 1:
                {
                    u32 t8 = (u32)(((u32)m28 != v15) ? 1 : 0);
                    m29 = t8;
                }
                break;
            case 2:
                {
                    u32 t9 = (u32)(((s32)(u32)m28 > (s32)v15) ? 1 : 0);
                    m29 = t9;
                }
                break;
            case 3:
                {
                    u32 t10 = (u32)(((s32)(u32)m28 < (s32)v15) ? 1 : 0);
                    m29 = t10;
                }
                break;
            case 4:
                {
                    u32 t11 = (u32)(((s32)(u32)m28 >= (s32)v15) ? 1 : 0);
                    m29 = t11;
                }
                break;
            case 5:
                {
                    u32 t12 = (u32)(((s32)(u32)m28 <= (s32)v15) ? 1 : 0);
                    m29 = t12;
                }
                break;
            }
            m30 = m29;
        }
        m32 = m30;
    } else {
        m32 = 0x0;
    }
    return m32;
}
