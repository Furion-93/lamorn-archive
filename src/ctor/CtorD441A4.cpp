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

void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjD441A4 {
    u8 mPad0[0x50];
    u64 mUnk50;  // 0x50
};

struct RetD441A4 {
    u8 mPad0[0x18];
};

RetD441A4 Fn_7100D441A4(ObjD441A4* self, u64 a1, f32 f0) __asm__("Fn_7100D441A4");

// 0x7100D441A4
RetD441A4 Fn_7100D441A4(ObjD441A4* self, u64 a1, f32 f0) {
    RetD441A4 ret;
    u64 v0 = self->mUnk50;
    if (v0 == 0) {
        goto tail0;
    } else {
        f32 l0 = f0;
        u32 l1 = (u64)(u64)self;
        u64 l2 = v0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x10);
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x38);
            u64 r0 = ((u64 (*)(u64, u64))v3)(v1, a1);
            if ((((u32)r0 >> 0) & 1) != 0) {
                u64 v4 = At<u64>((void*)l2, 0x10);  // cold
                u64 v5 = At<u64>((void*)v4, 0x0);  // cold
                u64 v6 = At<u64>((void*)v5, 0x48);  // cold
                new (&ret) Result(((Result (*)(u64, u64, u64))v6)(v4, a1, v6));  // cold
                return ret;  // cold
            } else {
                u64 v7 = At<u64>((void*)l2, 0x8);
                if (v7 != 0) {
                    f32 nl0 = 0.0f;
                    u64 nl1 = r0;
                    u64 nl2 = v7;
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
        Fn_memset(&ret, 0x0, 0x58);
        return ret;
    }
}
