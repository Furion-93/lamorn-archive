// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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


struct ObjE79780 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x20];
    u64 mUnk30;  // 0x30
};

struct RetE79780 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

RetE79780 Fn_7100E79780(ObjE79780* self, u64 a1, f32 f0) __asm__("Fn_7100E79780");

// 0x7100E79780
RetE79780 Fn_7100E79780(ObjE79780* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    RetE79780 ret;
    u64 v0 = self->mUnk30;
    if (v0 == 0) {
        goto tail0;
    } else {
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x0);
            u64 v2 = At<u64>((void*)v1, 0x38);
            u64 r0 = ((u64 (*)(u64, u64))v2)(l2, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x90);
                new (&ret) Result(((Result (*)(u64, u64, u64))v4)(l2, a1, v4));
                return ret;
            } else {
                u64 v5 = At<u64>((void*)l2, 0x168);
                if (v5 != 0) {
                    f32 nl0 = 0.0f;
                    u64 nl1 = r0;
                    u64 nl2 = v5;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        u64 v6 = self->mUnk08;
        At<u64>(loc8, 0x0) = 0x0;
        u64 v7 = At<u64>((void*)v6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x60);
        bool r2 = ((bool (*)(u64, u64, void*))v8)(v6, 0x2, (loc8 + 0x0));
        if (!r2) {
            ret.mUnk10 = 0x0;
            ret.mUnk18 = 0x0;
            ret.mUnk00 = 0x0;
            ret.mUnk08 = 0x0;
            At<u64>(&ret, 0x20) = 0x0;
            ret.mUnk28 = 0x0;
            At<u8>(&ret, 0x21) = 0xFF;
        } else {
            u64 v9 = At<u64>(loc8, 0x0);
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x10);
            new (&ret) Result(((Result (*)(u64, u64))v11)(v9, a1));
        }
        return ret;
    }
}
