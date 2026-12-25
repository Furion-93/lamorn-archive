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

Result Fn_Values3EDDC0_Get(u64, u64, u64) __asm__("_ZNK12Values3EDDC03GetEjj");

struct Obj3EDD98 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Ret3EDD98 {
    u8 mPad0[0x18];
};

Ret3EDD98 Fn_71003EDD98(Obj3EDD98* self, u64 a1, u64 a2) __asm__("Fn_71003EDD98");

// 0x71003EDD98
Ret3EDD98 Fn_71003EDD98(Obj3EDD98* self, u64 a1, u64 a2) {
    Ret3EDD98 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = self->mUnk10;
    u64 t0 = (u64)(v0 + (u64)(u64)(u32)(u32)a1 * (u64)(u64)(u32)0x28u);
    u64 t1 = (u64)(v1 + (u64)(u64)(u32)(u32)a2 * (u64)(u64)(u32)0x18u);
    u32 v2 = At<u32>((void*)t1, 0x4);
    new (&ret) Result(Fn_Values3EDDC0_Get(t0, (u64)(u32)a2, (u64)v2));
    return ret;
}
