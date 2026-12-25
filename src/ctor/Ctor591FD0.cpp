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

Result Fn_NodeMatrixA7714(u64, u64) __asm__("_Z15NodeMatrixA7714PKhj");

struct Obj591FD0 {
    u8 mPad0[0xD80];
    u32 mUnkD80;  // 0xD80
    u8 mPadD84[0x6C];
    u32 mUnkDF0;  // 0xDF0
};

struct Ret591FD0 {
    u8 mPad0[0x18];
};

Ret591FD0 Fn_7100591FD0(Obj591FD0* self, u64 a1) __asm__("Fn_7100591FD0");

// 0x7100591FD0
Ret591FD0 Fn_7100591FD0(Obj591FD0* self, u64 a1) {
    Ret591FD0 ret;
    u32 v0 = self->mUnkD80;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x2E8);
    u32 v5 = self->mUnkDF0;
    u64 v6 = At<u64>((void*)v4, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x8);
    new (&ret) Result(Fn_NodeMatrixA7714(v7, (u64)v5));
    return ret;
}
