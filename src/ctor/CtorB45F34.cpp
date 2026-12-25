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

Result Fn_7100528460(u64, void*, u64, f32, f32, f32, f32) __asm__("Fn_7100528460");

struct ObjB45F34 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

struct RetB45F34 {
    u8 mPad0[0x18];
};

RetB45F34 Fn_7100B45F34(ObjB45F34* self, f32 f0) __asm__("Fn_7100B45F34");

// 0x7100B45F34
RetB45F34 Fn_7100B45F34(ObjB45F34* self, f32 f0) {
    RetB45F34 ret;
    u64 v0 = self->mUnk30;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>((void*)v0, 0xB0);
    asm volatile("" ::: "memory");
    f32 v3 = At<f32>((void*)v0, 0xA8);
    f32 v4 = At<f32>((void*)v0, 0xAC);
    u32 v5 = At<u32>((void*)v0, 0xA4);
    new (&ret) Result(Fn_7100528460(v1, (u8*)self + 0x58, (u64)v5, v3, v4, v2, f0));
    return ret;
}
