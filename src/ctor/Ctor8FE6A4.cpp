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

u64 Fn_71002546EC(u64, u64) __asm__("Fn_71002546EC");
Result Fn_71005212D4(u64) __asm__("Fn_71005212D4");
Result Fn_7100569364() __asm__("Fn_7100569364");
u64 Fn_71008FE760(u64, u64) __asm__("Fn_71008FE760");

struct Obj8FE6A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret8FE6A4 {
    u8 mPad0[0x18];
};

Ret8FE6A4 Get8FE6A4(Obj8FE6A4* self, u64 a1);

// 0x71008FE6A4
Ret8FE6A4 Get8FE6A4(Obj8FE6A4* self, u64 a1) {
    Ret8FE6A4 ret;
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_71008FE760(v0, a1);
    if (r0 == 0) {
        new (&ret) Result(Fn_7100569364());
        return ret;
    } else {
        u64 r2 = Fn_71002546EC(r0, a1);
        u32 v1 = At<u32>((void*)r2, 0x1B0);
        new (&ret) Result(Fn_71005212D4((u64)v1));
        return ret;
    }
}
