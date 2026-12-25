// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71002D6A88(u64) __asm__("Fn_71002D6A88");
void Fn_71002D726C(void*, u64) __asm__("Fn_71002D726C");
void Fn_71002D72D4(void*, u64) __asm__("Fn_71002D72D4");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj2D5E58 {
    u8 mPad0[0x4];
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
};

u64 Init2D5E58(Obj2D5E58* self, u64 a1);

// 0x71002D5E58
u64 Init2D5E58(Obj2D5E58* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk04;
    u32 m11;
    u64 m9;
    u64 m10;
    u32 m8;
    u64 m6;
    u64 m7;
    if (((u64)a1 < 0x4ull) || (!(v0 == 0))) {
        m11 = v0;
        m9 = (u64)(u64)self;
        m10 = a1;
    } else {
        At<u64>(frame, 0x28) = a1;
        self->mUnk04 = 0x1;
        Fn_71002D72D4((u8*)self + 0x28, a1);
        u64 v1 = (u64)(s32)self->mUnk08;
        At<void*>(frame, 0x8) = self;
        if (!((u32)v1 == 0)) {
            u64 v2 = At<u64>(frame, 0x8);
            u64 t0 = (u64)(v1 << 3);
            u64 l0 = (u64)(u64)(u8*)v2 + 0x10;
            u64 l1 = t0;
            for (;;) {
                Fn_71002D726C((u8*)self + 0x28, l0);
                u64 t1 = (u64)(l1 - 0x8ull);
                if (l1 != 0x8ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>(frame, 0x28);
        u64 v5 = At<u64>((void*)v3, 0x30);
        At<u64>((void*)v3, 0x38) = v5;
        u32 v6 = (u32)At<u8>((void*)v3, 0x4);
        m8 = v6;
        m6 = v3;
        m7 = v4;
        m11 = m8;
        m9 = m6;
        m10 = m7;
    }
    u64 m28;
    if (m11 != 0) {
        u64 v7 = (u64)(s32)At<u32>((void*)m9, 0x2C);
        u64 m25;
        u64 m27;
        if (v7 < m10) {
            u64 t2 = (u64)(m10 << 3);
            At<u64>(frame, 0x28) = m10;
            u64 r2 = Fn_AllocTagged(t2, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u64 v8 = At<u64>((void*)m9, 0x30);
            At<u64>(frame, 0x8) = r2;
            u64 v9 = (u64)(s32)At<u32>((void*)m9, 0x28);
            u64 m23;
            if ((u32)v9 == 0) {
                m23 = v8;
            } else {
                u64 v10 = At<u64>(frame, 0x8);
                u64 t3 = (u64)(v9 << 3);
                u64 l2 = v8;
                u64 l3 = t3;
                u64 l4 = v10;
                for (;;) {
                    u64 v11 = At<u64>((void*)l2, 0x0);
                    u64 t4 = (u64)(l3 - 0x8ull);
                    At<u64>((void*)l2, 0x0) = 0x0;
                    At<u64>((void*)l4, 0x0) = v11;
                    if (l3 != 0x8ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                        u64 nl3 = t4;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v12 = At<u64>((void*)m9, 0x30);
                u64 v13 = (u64)(s32)At<u32>((void*)m9, 0x28);
                u64 m19;
                if ((u32)v13 == 0) {
                    m19 = v12;
                } else {
                    u64 t5 = (u64)(v13 << 3);
                    u64 l5 = v12;
                    u64 l6 = t5;
                    for (;;) {
                        Fn_71002D6A88(l5);
                        u64 t6 = (u64)(l6 - 0x8ull);
                        if (l6 != 0x8ull) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x8;
                            u64 nl6 = t6;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v14 = At<u64>((void*)m9, 0x30);
                    m19 = v14;
                }
                m23 = m19;
            }
            Fn_Free(m23);
            u64 v15 = At<u64>(frame, 0x8);
            At<u64>((void*)m9, 0x30) = v15;
            u64 v16 = At<u64>(frame, 0x28);
            At<u32>((void*)m9, 0x2C) = (u32)v16;
            m25 = m9;
            m27 = v15;
        } else {
            u64 v17 = At<u64>((void*)m9, 0x30);
            m25 = m9;
            m27 = v17;
        }
        At<u64>((void*)m25, 0x38) = m27;
        m28 = m25;
    } else {
        m28 = m9;
    }
    return m28;
}
