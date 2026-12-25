// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833090[] __asm__("g_7101833090") __attribute__((aligned(8)));
extern u8 G_71018330A0[] __asm__("g_71018330A0") __attribute__((aligned(8)));
u64 Fn_71003B06D0(void*, void*) __asm__("Fn_71003B06D0");

struct Obj3B0584 {
    u8 mData[1];
};

u64 Fn_71003B0584(Obj3B0584* self, u8* a1) __asm__("Fn_71003B0584");

// 0x71003B0584
u64 Fn_71003B0584(Obj3B0584* self, u8* a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(a1, 0x0);
    u64 t0 = (u64)((u64)v0 | ((u64)(u64)self << 32));
    u64 v1 = At<u64>(G_7101833090, 0x8);
    u64 v2 = At<u64>(G_7101833090, 0x28);
    u64 v3 = (u64)(s32)At<u32>(G_7101833090, 0);
    u64 t1 = (u64)(v1 + (v2 << 3));
    u64 t2 = (u64)&((u64*)(v1))[v3];
    u64 m4;
    if (v2 == v3) {
        m4 = t1;  // cold
    } else {
        u64 t3 = (u64)(v3 << 3);
        u64 t4 = (u64)(t3 - (v2 << 3));
        u64 m2;
        u64 l0 = t4;
        u64 l1 = t1;
        for (;;) {
            u64 v4 = At<u64>((void*)l1, 0x0);
            if ((u8*)t0 == (u8*)v4) {
                m2 = l1;
                break;
            } else {
                u64 t5 = (u64)(l0 - 0x8ull);
                if (l0 != 0x8ull) {
                    u64 nl0 = t5;
                    u64 nl1 = (u64)((u64)l1 + 0x8);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t2;
                    break;
                }
            }
        }
        m4 = m2;
    }
    u64 v5 = At<u64>(G_71018330A0, 0x8);
    u64 v6 = (u64)(s32)At<u32>(G_71018330A0, 0);
    u64 t6 = (u64)(m4 - v1);
    u64 t7 = (u64)((s64)t6 >> 3);
    u64 t8 = (u64)(v5 + (t6 << 1));
    u64 t9 = (u64)(v5 + (v6 << 4));
    At<u64>(frame, 0x0) = m4;
    At<u64>(frame, 0x8) = t8;
    u64 m28;
    u64 m30;
    u64 m25;
    if ((m4 != t2) ? t7 != v6 : 0) {
        m28 = m4;
        m30 = t8;
        m25 = (u64)(u64)self;
    } else {
        u64 m14;
        u64 m11;
        if ((s64)v2 < (s64)0x1ull) {
            m14 = v1;  // cold
            m11 = (u64)(u64)self;  // cold
        } else {
            u64 t10 = (u64)(v2 & 0x1FFFFFFFFFFFFFFFull);
            u64 m7;
            u64 m5;
            u64 l2 = (u64)(u64)self;
            u64 l3 = v1;
            u64 l4 = t10;
            u64 l5 = v6;
            for (;;) {
                u64 t11 = (u64)(l4 >> 1);
                u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t13 = (u64)(l4 + t12);
                u64 t14 = (u64)(l3 + (t11 << 3));
                u64 v7 = At<u64>((void*)t14, 0x0);
                u64 t15 = (u64)((v7 < t0) ? t13 : t11);
                u64 t16 = (u64)((v7 < t0) ? (u64)((u64)t14 + 0x8) : l3);
                if ((s64)t15 > (s64)0x0ull) {
                    u64 nl2 = v7;
                    u64 nl3 = t16;
                    u64 nl4 = t15;
                    u64 nl5 = t11;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m7 = t16;
                    m5 = v7;
                    break;
                }
            }
            m14 = m7;
            m11 = m5;
        }
        u64 m22;
        u64 m23;
        if (t1 == m14) {
            m22 = t2;  // cold
            m23 = t9;  // cold
        } else {
            u64 v8 = At<u64>((void*)m14, 0x0);
            u64 m18;
            u64 m19;
            if (t0 >= v8) {
                u64 t17 = (u64)(m14 - v1);  // warm 1
                u64 t18 = (u64)(v5 + (t17 << 1));  // warm 1
                m18 = m14;  // warm 1
                m19 = t18;  // warm 1
            } else {
                m18 = t2;
                m19 = t9;
            }
            m22 = m18;
            m23 = m19;
        }
        At<u64>(frame, 0x0) = m22;
        At<u64>(frame, 0x8) = m23;
        m28 = m22;
        m30 = m23;
        m25 = m11;
    }
    u64 m36;
    if (m28 == t2) {
        m36 = m25;
    } else {
        u64 m34;
        if (m30 == t9) {
            m34 = m25;
        } else {
            u64 r0 = Fn_71003B06D0(G_7101833090, (frame + 0x0));
            m34 = r0;
        }
        m36 = m34;
    }
    return m36;
}
