// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjE63CE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x4];
    f32 mUnk2C;  // 0x2C
};

struct RetE63CE0 {
    u8 mPad0[0x18];
};

RetE63CE0 InitE63CE0(ObjE63CE0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E63CE0
RetE63CE0 InitE63CE0(ObjE63CE0* self, u64 a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x40];
    RetE63CE0 ret;
    f32 v0 = At<f32>(a2, 0x4);
    At<f32>(frame, 0x1C) = v0;
    u32 v1 = (u32)At<u8>(a2, 0x0);
    u64 v2 = self->mUnk20;
    At<u8>(frame, 0x18) = (u8)v1;
    u64 m30;
    u64 m31;
    f32 m11;
    f32 m32;
    f32 m12;
    f32 m33;
    f32 m13;
    f32 m34;
    f32 m14;
    f32 m35;
    if (v2 == 0) {
        u32 t0 = __builtin_bit_cast(u32, v0);  // cold
        m30 = (u64)v1;  // cold
        m31 = (u64)t0;  // cold
        m11 = v0;  // cold
        m12 = f1;  // cold
        m13 = f2;  // cold
        m14 = f3;  // cold
        goto tail0;  // cold
    }
    {
        f32 l0 = v0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            new (&ret) Result(((Result (*)(u64, u64, void*, f32))v4)(l2, a1, (frame + 0x18), l0));
            u32 v5 = (u32)At<u8>(&ret, 0x0);
            u32 m1;
            u32 m5;
            u64 m8;
            f32 m0;
            f32 m2;
            f32 m6;
            f32 m3;
            f32 m7;
            if (v5 != 0) {
                if (v5 == 0xFFu) {  // warm 1
                    break;
                } else {
                    m1 = v5;  // warm 1
                    m0 = JUNK_S(0);  // warm 1
                    goto tail1;  // warm 1
                }
            } else {
                f32 v6 = self->mUnk2C;
                if (v6 == 0.0f) {
                    At<u64>(&ret, 0x0) = 0x7F7FFFFF00000001;  // warm 1
                    m1 = 0x1;  // warm 1
                    m0 = v6;  // warm 1
                    goto tail1;  // warm 1
                }
                f32 v7 = At<f32>(&ret, 0x4);
                f32 t1 = v7 / v6;
                u32 v8 = (u32)At<u8>(frame, 0x18);
                At<f32>(&ret, 0x4) = t1;
                if (v8 != 0) {
                    m5 = v8;
                    m2 = t1;
                    m3 = v7;
                    goto tail2;
                }
                f32 v9 = At<f32>(frame, 0x1C);
                u64 t2 = (u64)((u64)(u64)(&ret));
                if (!((!(v9 <= t1))))  // warm 100
                    t2 = (u64)((u64)(u64)((frame + 0x18)));  // warm 100
                m8 = t2;
                m6 = t1;
                m7 = v9;
                goto tail3;
            }
            tail1:;
            {
                u32 v10 = (u32)At<u8>(frame, 0x18);
                if (v10 != m1) {
                    m5 = v10;
                    m2 = m0;
                    m3 = JUNK_S(1);
                    goto tail2;
                }
                m8 = (u64)(u64)(frame + 0x18);
                m6 = m0;
                m7 = JUNK_S(1);
                goto tail3;
            }
            tail2:;
            {
                u64 t3 = (u64)((m5 != 0x1u) ? (u64)(u64)((frame + 0x18)) : (u64)(u64)(&ret));
                m8 = t3;
                m6 = m2;
                m7 = m3;
                goto tail3;
            }
            tail3:;
            {
                u64 v11 = At<u64>((void*)m8, 0x0);
                At<u64>(frame, 0x18) = v11;
                u64 v12 = At<u64>((void*)l2, 0x10);
                if (v12 != 0) {
                    f32 nl0 = m6;
                    u64 nl2 = v12;
                    l0 = nl0;
                    l2 = nl2;
                    continue;
                } else {
                    u64 t4 = (u64)(v11 >> 32);
                    m30 = v11;
                    m31 = t4;
                    m11 = m6;
                    m12 = m7;
                    m13 = JUNK_S(2);
                    m14 = JUNK_S(3);
                    goto tail0;
                }
            }
        }
        m32 = JUNK_S(0);
        m33 = JUNK_S(1);
        m34 = JUNK_S(2);
        m35 = JUNK_S(3);
        goto tail6;
    }
    tail0:;
    {
        At<u8>(&ret, 0x0) = (u8)(u32)m30;
        At<u32>(&ret, 0x4) = (u32)m31;
        m32 = m11;
        m33 = m12;
        m34 = m13;
        m35 = m14;
    }
    tail6:;
    return ret;
}
