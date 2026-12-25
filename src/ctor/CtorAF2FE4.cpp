// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjAF2FE4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) __asm__("Fn_7100AF2FE4");

// 0x7100AF2FE4
u64 Fn_7100AF2FE4(ObjAF2FE4* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 m16;
    if (v0 >= (u64)a1) {
        m16 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 1));
        u64 t1 = (u64)(t0 << 2);
        u64 m2;
        u64 m0;
        if (t1 == 0) {
            m2 = 0x0;  // cold
            m0 = t1;  // cold
        } else {
            u64 r0 = Fn__ZnamPKcPv(t1, G_71013B3A56, 0x0);
            m2 = r0;
            m0 = r0;
        }
        u32 v1 = self->mUnk00;
        u64 m10;
        if (v1 == 0) {
            u64 v2 = self->mUnk10;
            m10 = v2;
        } else {
            u64 v3 = self->mUnk18;
            u64 m7;
            if (v3 != 0) {
                u64 m3;  // cold
                u64 l0 = m0;  // cold
                u64 l1 = v3;  // cold
                u64 l2 = m2;  // cold
                for (;;) {  // cold
                    At<Copy4<12>>((void*)l2, 0x0) = At<Copy4<12>>((void*)l1, 0x0);
                    u64 v6 = self->mUnk08;  // cold
                    u64 v7 = self->mUnk10;  // cold
                    u64 t2 = (u64)(v7 + v6 * 0xCull);  // cold
                    u64 v8 = self->mUnk20;  // cold
                    u64 t3 = (u64)(((u64)((u64)l1 + 0xC) == t2) ? v7 : (u64)((u64)l1 + 0xC));  // cold
                    if ((t3 != v8) ? t3 == 0x0ull : 1) {  // cold
                        m3 = v7;  // cold
                        break;
                    } else {
                        u64 nl0 = v7;  // cold
                        u64 nl1 = t3;  // cold
                        u64 nl2 = (u64)((u64)l2 + 0xC);  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        l2 = nl2;  // cold
                        continue;
                    }
                }
                m7 = m3;  // cold
            } else {
                u64 v9 = self->mUnk10;
                m7 = v9;
            }
            m10 = m7;
        }
        u64 r1 = Fn_Free(m10);
        u64 v10 = (u64)(s32)self->mUnk00;
        self->mUnk08 = a1;
        self->mUnk10 = m2;
        u64 t4 = (u64)((u64)a1 == 0 ? 0 : v10 / (u64)a1);
        u64 t5 = (u64)(v10 - t4 * (u64)a1);
        u64 t6 = (u64)(m2 + t5 * 0xCull);
        self->mUnk18 = m2;
        self->mUnk20 = t6;
        m16 = r1;
    }
    return m16;
}
