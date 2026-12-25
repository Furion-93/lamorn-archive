// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7101825338[] __asm__("g_7101825338");
extern ENGINE_API u8 G_7101876210[] __asm__("g_7101876210") __attribute__((aligned(8)));

struct ObjE7F760 {
    u8 mData[1];
};

struct RetE7F760 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F760 GetE7F760(ObjE7F760* self, u64 a1, u64 a2, u64 a3) __asm__("_Z10InitE7F760P9ObjE7F760mmm");

// 0x7100E7F760
RetE7F760 GetE7F760(ObjE7F760* self, u64 a1, u64 a2, u64 a3) {
    RetE7F760 ret;
    u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v0 == 0) {
        goto tail0;
    } else {
        u64 v1 = At<u64>(G_7101876210, 0xF20);
        u64 t0 = (u64)(v0 << 9);
        u64 t1 = (u64)(t0 - (v0 << 5));
        u8* l1 = (u8*)(v1);
        u8* e0 = (u8*)((u64)(l1 + (t1)));
        for (;;) {
            u32 v2 = At<u32>(l1, 0x0);
            if (v2 == (u32)(u64)(u64)self) {
                u64 v3 = At<u64>(l1, 0x28);  // cold
                if (v3 == 0) {  // cold
                    goto tail0;  // cold
                } else {
                    new (&ret) Result(((Result (*)(u64, u64, u32, u64, u64))v3)(a1, a2, (u64)(u32)a3, a3, v3));  // cold
                    return ret;  // cold
                }
            } else {
                u8* nl1 = l1 + 0x1E0;
                if (nl1 != e0) {
                    l1 = nl1;
                    continue;
                } else {
                    goto tail0;
                }
            }
        }
    }
    tail0:;
    {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return ret;
    }
}

