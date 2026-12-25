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

Result Fn_71003AF508(u64, u64, u32, u64) __asm__("Fn_71003AF508");

struct Obj3AF4B8 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x2C];
    u8 mUnk34;  // 0x34
    u8 mPad35[0xB3];
    u64 mUnkE8;  // 0xE8
};

struct Ret3AF4B8 {
    u8 mPad0[0x18];
};

Ret3AF4B8 Init3AF4B8(Obj3AF4B8* self, u64 a1);

// 0x71003AF4B8
Ret3AF4B8 Init3AF4B8(Obj3AF4B8* self, u64 a1) {
    Ret3AF4B8 ret;
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnkE8;
    u32 v2 = (u32)self->mUnk34;
    u64 v3 = At<u64>((void*)v0, 0xB0);
    u64 r0 = ((u64 (*)(void*))v3)(self);
    u64 v4 = At<u64>((void*)v1, 0x8);
    new (&ret) Result(Fn_71003AF508(v4, a1, (u64)v2, r0));
    return ret;
}
