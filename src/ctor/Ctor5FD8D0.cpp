// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj5FD8D0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
};

u64 Fn_71005FD8D0(Obj5FD8D0* self, u64 a1, f32 f0) __asm__("Fn_71005FD8D0");

// 0x71005FD8D0
u64 Fn_71005FD8D0(Obj5FD8D0* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(t0 >> 6);
    u64 t2 = (u64)(0x1ull << (t0 & 63));
    u64 t3 = (u64)&((u64*)((frame + 0x0)))[t1];
    u64 v2 = At<u64>((void*)t3, 0x0);
    u64 m96;
    if ((u64)(v2 & t2) == 0) {
        goto tail0;  // cold
    }
    {
        u32 v3 = (u32)self->mUnk1C;
        u64 m22;
        u64 m58;
        if (v3 == 0) {
            m22 = (u64)(u64)self;  // cold
            goto tail1;  // cold
        }
        {
            u64 t4 = (u64)(t1 << 3);
            u64 m12;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = t4;
            u64 l4 = (u64)v3;
            for (;;) {
                u64 t5 = (u64)((u64)((u64)self + 0x160) + l3);
                u64 t6 = (u64)(t5 - 0x140ull);
                u64 v4 = At<u64>((void*)t6, 0x0);
                u64 m6;
                u64 m4;
                if ((u64)(v4 & t2) == 0) {
                    m6 = l4;
                    m4 = l1;
                    goto tail2;
                } else {
                    u64 t7 = (u64)&((u64*)((u8*)self + 0x160))[l2];
                    u64 v5 = At<u64>((void*)t7, 0x0);
                    u64 v6 = At<u64>((void*)v5, 0x0);
                    u64 v7 = At<u64>((void*)v6, 0x18);
                    u64 r0 = ((u64 (*)(u64, u64))v7)(v5, (u64)(u32)a1);
                    if (r0 != 0) {
                        m12 = r0;  // cold
                        break;
                    } else {
                        u32 v8 = (u32)self->mUnk1C;
                        m6 = (u64)v8;
                        m4 = r0;
                        goto tail2;
                    }
                }
                tail2:;
                {
                    if ((u64)((u64)l2 + 0x1) >= (u64)(u32)(u32)m6) {
                        m22 = m4;  // cold
                        goto tail1;  // cold
                    } else {
                        u64 nl1 = m4;
                        u64 nl2 = (u64)((u64)l2 + 0x1);
                        u64 nl3 = (u64)((u64)l3 + 0x10);
                        u64 nl4 = m6;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    }
                }
            }
            m58 = m12;
            goto tail4;
        }
        tail1:;
        {
            u32 v9 = (u32)self->mUnk1E;
            if (!(v9 != 0)) {
                goto tail0;
            }
            u64 t8 = (u64)((u64)(u64)self + (t1 << 3));
            u64 m48;
            u64 l5 = m22;
            u64 l6 = 0x0;
            u64 l7 = 0x13;
            u64 l8 = (u64)v9;
            for (;;) {
                u64 t9 = (u64)&((Stride<16>*)(t8))[(u64)(u32)(u32)l7];
                u64 v10 = At<u64>((void*)t9, 0x20);
                u64 m42;
                if ((u64)(v10 & t2) == 0) {
                    m42 = l8;
                    goto tail5;
                } else {
                    u64 t10 = (u64)(l7 & 0xFFFFFFFFull);
                    u64 t11 = (u64)&((u64*)((u8*)self + 0x160))[t10];
                    u64 v11 = At<u64>((void*)t11, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u64 v13 = At<u64>((void*)v12, 0x18);
                    u64 r1 = ((u64 (*)(u64, u64))v13)(v11, (u64)(u32)a1);
                    if (r1 != 0) {
                        m48 = r1;
                        break;
                    } else {
                        u32 v14 = (u32)self->mUnk1E;
                        m42 = (u64)v14;
                        goto tail5;
                    }
                }
                tail5:;
                {
                    if ((u64)((u64)l6 + 0x1) >= (u64)(u32)(u32)m42) {
                        m48 = 0x0;
                        break;
                    } else {
                        u64 nl5 = 0x0;
                        u64 nl6 = (u64)((u64)l6 + 0x1);
                        u64 nl7 = (u64)((u64)l7 - 0x1);
                        u64 nl8 = m42;
                        l5 = nl5;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    }
                }
            }
            m58 = m48;
        }
        tail4:;
        m96 = m58;
        goto tail7;
    }
    tail0:;
    {
        m96 = 0x0;
    }
    tail7:;
    return m96;
}
