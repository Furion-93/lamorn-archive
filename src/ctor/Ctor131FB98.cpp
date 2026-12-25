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

Result Fn_710121F7E0(u64, void*, u64, u64, f32) __asm__("Fn_710121F7E0");

struct Obj131FB98 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret131FB98 {
    u8 mPad0[0x14];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
};

Ret131FB98 Init131FB98(Obj131FB98* self, u64 a1, u8* a2);

// 0x710131FB98
Ret131FB98 Init131FB98(Obj131FB98* self, u64 a1, u8* a2) {
    Ret131FB98 ret;
    u64 t0 = (u64)(a2) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (v1 == 0) {
        ret.mUnk14 = 0x0;
        return ret;
    } else {
        u64 v2 = self->mUnk08;
        u32 v3 = (u32)At<u8>((void*)v2, 0x8);
        new (&ret) Result(Fn_710121F7E0(a1, a2, v1, (u64)v3, 2.0f));
        return ret;
    }
}
