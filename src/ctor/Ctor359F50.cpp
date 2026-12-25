// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Result Fn_7100359FEC(void*, u64, void*, f32) __asm__("Fn_7100359FEC");

struct Obj359F50 {
    u8 mData[1];
};

struct Ret359F50 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0xB];
};

Ret359F50 Fn_7100359F50(Obj359F50* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_7100359F50");

// 0x7100359F50
Ret359F50 Fn_7100359F50(Obj359F50* self, u64 a1, u8* a2, f32 f0) {
    alignas(4) u8 locC[0x14];
    Ret359F50 ret;
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x8);
    At<f32>(locC, 0xC) = v0;
    At<f32>(locC, 0x10) = v1;
    new ((locC + 0x0)) Result(Fn_7100359FEC(self, a1, (locC + 0xC), f0));
    u32 v2 = (u32)At<u8>(locC, 0x8);
    if (v2 != 0) {
        f32 v3 = At<f32>(locC, 0xC);
        f32 v4 = At<f32>(locC, 0x0);
        f32 t0 = __builtin_fabsf(v3 - v4);
        f32 v5 = At<f32>(G_71013BEE0C, 0);
        if (!(t0 < v5)) {
            f32 v6 = At<f32>(locC, 0x4);
            f32 v7 = At<f32>(a2, 0x4);
            ret.mUnk08 = v6;
            ret.mUnk0C = 0x1;
            ret.mUnk00 = v4;
            ret.mUnk04 = v7;
        } else {
            f32 v8 = At<f32>(locC, 0x10);
            f32 v9 = At<f32>(locC, 0x4);
            f32 t1 = __builtin_fabsf(v8 - v9);
            if (t1 < v5) {
                ret.mUnk0C = 0x0;
            } else {
                f32 v10 = At<f32>(a2, 0x4);
                ret.mUnk08 = v9;
                ret.mUnk0C = 0x1;
                ret.mUnk00 = v4;
                ret.mUnk04 = v10;
            }
        }
    } else {
        ret.mUnk0C = 0x0;
    }
    return ret;
}
