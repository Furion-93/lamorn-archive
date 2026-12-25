// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

Result Fn_7100282AEC(void*, u64) __asm__("Fn_7100282AEC");

struct ObjBE7EBC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    u8 mUnkF4;  // 0xF4
};

Floats3f GetBE7EBC(ObjBE7EBC* self, u64 a1);

// 0x7100BE7EBC
Floats3f GetBE7EBC(ObjBE7EBC* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = (u32)self->mUnkF4;
    f32 m2;
    f32 m3;
    f32 m4;
    if (v0 != 0) {
        f32 v1 = self->mUnkE8;  // cold
        f32 v2 = self->mUnkEC;  // cold
        f32 v3 = self->mUnkF0;  // cold
        m2 = v1;  // cold
        m3 = v2;  // cold
        m4 = v3;  // cold
    } else {
        new ((frame + 0x0)) Result(Fn_7100282AEC(self, a1));
        u32 v4 = (u32)At<u8>(frame, 0xC);
        void* m0;
        if (v4 != 0) {
            m0 = (frame + 0x0);
        } else {
            u64 v5 = self->mUnk20;
            u64 v6 = At<u64>((void*)v5, 0x38);
            m0 = (u8*)v6 + 0x3C;
        }
        f32 v7 = At<f32>((void*)m0, 0x4);
        f32 v8 = At<f32>((void*)m0, 0x8);
        f32 v9 = At<f32>((void*)m0, 0x0);
        m2 = v9;
        m3 = v7;
        m4 = v8;
    }
    return {m2, m3, m4};
}
