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

Result Fn_710071478C(void*) __asm__("Fn_710071478C");

struct ObjF76270 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct RetF76270 {
    u8 mPad0[0x18];
};

RetF76270 Fn_7100F76270(ObjF76270* self, f32 f0) __asm__("Fn_7100F76270");

// 0x7100F76270
RetF76270 Fn_7100F76270(ObjF76270* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    RetF76270 ret;
    u64 v0 = self->mUnk00;
    At<f32>(frame, 0x0) = f0;
    At<u64>(frame, 0x4) = v0;
    u32 v1 = self->mUnk08;
    At<u32>(frame, 0xC) = v1;
    new (&ret) Result(Fn_710071478C((frame + 0x0)));
    return ret;
}
