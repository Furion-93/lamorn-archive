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

struct Obj101F0F8 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
};

struct Ret101F0F8 {
    u8 mPad0[0x18];
};

Ret101F0F8 Init101F0F8(Obj101F0F8* self, u64 a1);

// 0x710101F0F8
Ret101F0F8 Init101F0F8(Obj101F0F8* self, u64 a1) {
    Ret101F0F8 ret;
    u64 v0 = At<u64>(self, -0x38);
    u64 v1 = self->mUnkB0;
    u32 v2 = (u32)At<u8>(self, -0x4);
    u64 v3 = At<u64>((void*)v0, 0xB0);
    u64 r0 = ((u64 (*)(void*))v3)((u8*)self - 0x38);
    u64 v4 = At<u64>((void*)v1, 0x8);
    new (&ret) Result(Fn_71003AF508(v4, a1, (u64)v2, r0));
    return ret;
}
