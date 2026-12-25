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

Result Fn_71005212D4(u64) __asm__("Fn_71005212D4");
void Fn_71005212E0(void*) __asm__("Fn_71005212E0");
u64 Fn_71005212E8(void*, u64) __asm__("Fn_71005212E8");

struct Obj52128C {
    u8 mData[1];
};

struct Ret52128C {
    u8 mPad0[0x18];
};

Ret52128C Fn_710052128C(Obj52128C* self, u64 a1, u8* a2) __asm__("Fn_710052128C");

// 0x710052128C
Ret52128C Fn_710052128C(Obj52128C* self, u64 a1, u8* a2) {
    Ret52128C ret;
    Fn_71005212E0((u8*)a2 + 0x4);
    u64 r1 = Fn_71005212E8(self, a1);
    u32 v0 = At<u32>((void*)r1, 0x0);
    new (&ret) Result(Fn_71005212D4((u64)v0));
    return ret;
}
