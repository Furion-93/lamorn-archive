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

Result Fn_710077B4A4(f32) __asm__("Fn_710077B4A4");
u64 Fn_71012C84B4(void*, u64) __asm__("Fn_71012C84B4");

struct Obj12CBCAC {
    u8 mData[1];
};

struct Ret12CBCAC {
    u8 mPad0[0x18];
};

Ret12CBCAC Fn_71012CBCAC(Obj12CBCAC* self, u64 a1) __asm__("Fn_71012CBCAC");

// 0x71012CBCAC
Ret12CBCAC Fn_71012CBCAC(Obj12CBCAC* self, u64 a1) {
    Ret12CBCAC ret;
    u64 r0 = Fn_71012C84B4(self, a1);
    u64 v0 = At<u64>((void*)r0, 0xA8);
    u32 v1 = At<u32>((void*)v0, 0x18);
    f32 m0;
    if (v1 != 0x2u) {
        m0 = 0.0f;
    } else {
        f32 v2 = At<f32>((void*)v0, 0xB8C);
        m0 = v2;
    }
    new (&ret) Result(Fn_710077B4A4(m0));
    return ret;
}
