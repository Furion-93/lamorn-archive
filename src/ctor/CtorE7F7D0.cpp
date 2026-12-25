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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101876210[] __asm__("g_7101876210");
extern u8 G_7101877130[] __asm__("g_7101877130");

struct ObjE7F7D0 {
    u8 mData[1];
};

struct RetE7F7D0 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F7D0 InitE7F7D0(ObjE7F7D0* self, u64 a1, u64 a2);

// 0x7100E7F7D0
RetE7F7D0 InitE7F7D0(ObjE7F7D0* self, u64 a1, u64 a2) {
    RetE7F7D0 ret;
    u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v0 == 0) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return ret;
    } else {
        u64 v1 = At<u64>(G_7101877130, 0);
        u64 t4 = (u64)(v0 << 9);
        u64 t5 = (u64)(t4 - (v0 << 5));
        u64 l0 = t5;
        u64 l1 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l1, 0x0);
            if (v2 == (u32)(u64)(u64)self) {
                u64 v3 = At<u64>((void*)l1, 0x30);
                if (v3 == 0) {
                    ret.mUnk00 = 0x0;
                    ret.mUnk08 = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    return ret;
                } else {
                    new (&ret) Result(((Result (*)(u64, u64, u64, u64))v3)(a1, a2, a2, v3));
                    return ret;
                }
            } else {
                u64 t10 = (u64)(l0 - 0x1E0ull);
                if (l0 != 0x1E0ull) {
                    u64 nl0 = t10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1E0;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    ret.mUnk00 = 0x0;
                    ret.mUnk08 = G_7101825338;
                    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    return ret;
                }
            }
        }
    }
}
