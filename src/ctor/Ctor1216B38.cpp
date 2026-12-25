// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE964[] __asm__("g_71013BE964") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj1216B38 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7101216B38(Obj1216B38* self, u64 a1) __asm__("Fn_7101216B38");

// 0x7101216B38
u32 Fn_7101216B38(Obj1216B38* self, u64 a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)((u64)l0 + 0x4);
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x97EE0FEAu) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // warm 1
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m50;
    if ((u32)(v6 + 0x1u) == 0) {
        m50 = 0x0;  // warm 2
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u32 m44;
        if (v7 == 0) {
            m44 = 0x0;  // warm 3
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m38;
            if (v8 != v6) {
                m38 = 0x0;  // warm 4
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m32;
                if (t11 != 0x2u) {
                    m32 = 0x0;  // warm 5
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m26;
                    if ((u32)r0 != 0x97EE0FEAu) {
                        m26 = 0x0;  // warm 6
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        u32 m21;
                        if ((u32)r1 != 0x97EE0FEAu) {
                            m21 = 0x0;  // warm 7
                        } else {
                            f32 v14 = At<f32>((void*)v7, 0x6DC);
                            f32 v15 = At<f32>(G_71013BE964, 0);
                            u32 m18;
                            if (!(v14 > v15)) {
                                f32 v16 = At<f32>((void*)v7, 0x698);  // warm 8
                                u32 m15;  // warm 8
                                if (v16 < -2.0f) {  // warm 8
                                    m15 = 0x1;  // warm 8
                                } else {
                                    m15 = 0x0;  // warm 9
                                }
                                m18 = m15;  // warm 10
                            } else {
                                m18 = 0x1;
                            }
                            m21 = m18;
                        }
                        m26 = m21;
                    }
                    m32 = m26;
                }
                m38 = m32;
            }
            m44 = m38;
        }
        m50 = m44;
    }
    return m50;
}
