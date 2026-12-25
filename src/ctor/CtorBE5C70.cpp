// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C6048[] __asm__("g_71017C6048");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Pair2 Fn_b5_Object301C94(u64, u64) __asm__("_ZN2b512Object301C94D1Ev");

struct ObjBE5C70 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x6104];
    u64 mUnk6118;  // 0x6118
    u64 mUnk6120;  // 0x6120
    u8 mPad6128[0x8];
    u64 mUnk6130;  // 0x6130
};

u64 InitBE5C70(ObjBE5C70* self);

// 0x7100BE5C70
u64 InitBE5C70(ObjBE5C70* self) {
    u64 v0 = self->mUnk6130;
    self->mUnk00 = G_71017C6048;
    u64 m10;
    u64 m11;
    if (v0 != 0) {
        u64 v1 = At<u64>(G_710182C348, 0x10);  // cold
        u64 v2 = At<u64>(G_710182C348, 0);  // cold
        u64 t0 = (u64)(v0 - v2);  // cold
        u64 t1 = (u64)(t0 >> 17);  // cold
        u64 t2 = (u64)(t1 & 0x7FFFFFFFFFF8ull);  // cold
        u64 t3 = (u64)((u8*)v1) + t2;  // cold
        u64 v3 = At<u64>((void*)t3, 0x0);  // cold
        u64 v4 = At<u64>(G_710182C368, 0);  // cold
        u64 t4 = (u64)((v3 == 0x0ull) ? v4 : v3);  // cold
        u64 m4;  // cold
        u64 m5;  // cold
        if (t4 == 0) {  // cold
            m4 = t4;  // cold
            m5 = v0;  // cold
        } else {
            u64 v5 = At<u64>((void*)t4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x30);  // cold
            Pair2 p0 = ((Pair2 (*)(u64, u64))v6)(t4, v0);  // cold
            u64 r0 = p0.x;  // cold
            u64 y0 = p0.y;  // cold
            m4 = r0;  // cold
            m5 = y0;  // cold
        }
        m10 = m4;  // cold
        m11 = m5;  // cold
    } else {
        m10 = (u64)(u64)self;
        m11 = v0;
    }
    u32 v7 = self->mUnk10;
    u64 m44;
    if (v7 == 0) {
        m44 = m10;
    } else {
        u64 v8 = self->mUnk6118;
        u64 m36;
        if (v8 == 0) {
            m36 = m10;
        } else {
            u64 t5 = (u64)((u64)(u64)self + 0x6114ull);
            u64 m28;
            u64 l0 = m10;
            u64 l1 = m11;
            u8* l2 = (u8*)(v8);
            for (;;) {
                ReleaseRefAtWarm100(l2 + 0x5F8);
                u64 v13 = At<u64>(l2, 0x5C8);
                if (v13 != 0) {
                    u64 v14 = At<u64>(G_710182C348, 0);
                    u64 t10 = (u64)(v13 - v14);
                    u64 v15 = At<u64>(G_710182C348, 0x10);
                    u64 t11 = (u64)(t10 >> 17);
                    u64 t12 = (u64)(t11 & 0x7FFFFFFFFFF8ull);
                    u64 t13 = (u64)((u8*)v15) + t12;
                    u64 v16 = At<u64>((void*)t13, 0x0);
                    u64 v17 = At<u64>(G_710182C368, 0);
                    u64 t14 = (u64)((v16 == 0x0ull) ? v17 : v16);
                    if (!(t14 == 0)) {
                        u64 v18 = At<u64>((void*)t14, 0x0);
                        u64 v19 = At<u64>((void*)v18, 0x30);
                        ((void (*)(u64, u64))v19)(t14, v13);
                    }
                }
                u64 v20 = At<u64>(l2, 0x580);
                u64 m23;
                if (v20 != 0) {
                    u64 v21 = At<u64>(G_710182C348, 0);
                    u64 t15 = (u64)(v20 - v21);
                    u64 v22 = At<u64>(G_710182C348, 0x10);
                    u64 t16 = (u64)(t15 >> 17);
                    u64 t17 = (u64)(t16 & 0x7FFFFFFFFFF8ull);
                    u64 t18 = (u64)((u8*)v22) + t17;
                    u64 v23 = At<u64>((void*)t18, 0x0);
                    u64 v24 = At<u64>(G_710182C368, 0);
                    u64 t19 = (u64)((v23 == 0x0ull) ? v24 : v23);
                    u64 m21;
                    if (t19 == 0) {
                        m21 = v20;
                    } else {
                        u64 v25 = At<u64>((void*)t19, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x30);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v26)(t19, v20);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m21 = y3;
                    }
                    m23 = m21;
                } else {
                    m23 = v20;
                }
                Pair2 p4 = Fn_b5_Object301C94((u64)l2, m23);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                u64 t20 = (u64)(((u64)(l2 + 0x610) == t5) ? (u64)((u64)self + 0x14) : (u64)(l2 + 0x610));
                u64 v27 = self->mUnk6120;
                if (t20 != v27) {
                    u64 nl0 = r4;
                    u64 nl1 = y4;
                    u8* nl2 = (u8*)(t20);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m28 = r4;
                    break;
                }
            }
            m36 = m28;
        }
        m44 = m36;
    }
    return m44;
}
