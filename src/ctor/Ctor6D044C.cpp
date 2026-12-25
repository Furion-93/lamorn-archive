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

Result Fn_71006D04D0(u64, void*, u64, f32, f32) __asm__("Fn_71006D04D0");

struct Obj6D044C {
    u8 mPad0[0x84];
    u32 mUnk84;  // 0x84
};

struct Ret6D044C {
    u8 mPad0[0x18];
};

Ret6D044C Init6D044C(Obj6D044C* self, u64 a1, f32 f0, f32 f1);

// 0x71006D044C
Ret6D044C Init6D044C(Obj6D044C* self, u64 a1, f32 f0, f32 f1) {
    Ret6D044C ret;
    u32 v0 = self->mUnk84;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u8* early0 = (u8*)self + 0xA0;
    ((void (*)(u64))v3)(v1);
    new (&ret) Result(Fn_71006D04D0(a1, early0, v1, f0, f1));
    return ret;
}
