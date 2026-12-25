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


struct ObjE7913C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE7913C {
    u8 mPad0[0x18];
};

RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0);

// 0x7100E7913C
RetE7913C InitE7913C(ObjE7913C* self, u64 a1, f32 f0) {
    RetE7913C ret;
    u64 v0 = self->mUnk30;
    u64 m29;
    u64 m20;
    if (v0 == 0) {
        goto tail0;
    }
    {
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x38);
            u64 r0 = ((u64 (*)(u64, u64))v2)(l2, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v3 = At<u64>((void*)l2, 0x0);  // cold
                m1 = v3;  // cold
                break;
            } else {
                u64 v4 = At<u64>((void*)l2, 0x168);
                if (v4 != 0) {
                    f32 nl0 = 0.0f;
                    u64 nl1 = r0;
                    u64 nl2 = v4;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
        m29 = m1;
        m20 = l2;
        goto tail1;
    }
    tail0:;
    {
        u64 v5 = self->mUnk08;
        u64 v6 = At<u64>((void*)v5, 0x0);
        m29 = v6;
        m20 = v5;
    }
    tail1:;
    u64 v7 = At<u64>((void*)m29, 0x48);
    new (&ret) Result(((Result (*)(u64, u64, u64))v7)(m20, a1, v7));
    return ret;
}
