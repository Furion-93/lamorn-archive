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

Result Fn_71008D89D0(void*, void*, void*, void*, void*, void*, void*, void*) __asm__("Fn_71008D89D0");

struct Obj8D897C {
    u8 mData[1];
};

struct Ret8D897C {
    u8 mPad0[0x18];
};

Ret8D897C Init8D897C(Obj8D897C* self, u64 a1, u64 a2);

// 0x71008D897C
Ret8D897C Init8D897C(Obj8D897C* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x4];
    alignas(4) u8 loc8[0x4];
    Ret8D897C ret;
    At<u32>(locC, 0x0) = (u32)a1;
    At<u32>(loc8, 0x0) = (u32)a2;
    new (&ret) Result(Fn_71008D89D0((u8*)self + 0x180, (locC + 0x0), (loc8 + 0x0), (u8*)self + 0x1C8, (u8*)self + 0x328, (u8*)self + 0x358, (u8*)self + 0x320, (u8*)self + 0x324));
    return ret;
}
