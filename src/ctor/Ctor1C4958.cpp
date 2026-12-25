// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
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

extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
Result Fn_71001C4968(void*, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");

struct Obj1C4958 {
    u8 mData[1];
};

struct Ret1C4958 {
    u8 mPad0[0x18];
};

Ret1C4958 Init1C4958(Obj1C4958* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1);

// 0x71001C4958
Ret1C4958 Init1C4958(Obj1C4958* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    Ret1C4958 ret;
    u64 t0 = (u64)((u64)a1 & 0xFFFFFFFFull);
    f32 v0 = At<f32>(G_71013BE780, 0);
    new (&ret) Result(Fn_71001C4968(self, t0, a2, a3, a4, f0, f1, v0));
    return ret;
}
