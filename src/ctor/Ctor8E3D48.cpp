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

extern u8 G_7101833118[] __asm__("g_7101833118");
Result Fn_71008E44C4(void*, void*, u64, f32) __asm__("Fn_71008E44C4");

struct Obj8E3D48 {
    u32 mUnk00;  // 0x00
};

struct Ret8E3D48 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret8E3D48 Init8E3D48(Obj8E3D48* self, u8* a1, u64 a2, f32 f0);

// 0x71008E3D48
Ret8E3D48 Init8E3D48(Obj8E3D48* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    Ret8E3D48 ret;
    u32 v0 = self->mUnk00;
    if ((u32)(v0 + 0x1u) == 0) {
        ret.mUnk00 = 0x0;  // cold
        return ret;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x7Full);
        u64 t1 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
        u32 v1 = At<u32>((void*)t1, 0x8);
        if (v1 != v0) {
            ret.mUnk00 = 0x0;  // cold
            return ret;  // cold
        } else {
            u64 v2 = At<u64>(a1, 0x0);
            u64 v3 = At<u64>(a1, 0x8);
            At<u64>(frame, 0x0) = v2;
            At<u64>(frame, 0x8) = v3;
            u64 v4 = At<u64>(a1, 0x10);
            u64 v5 = At<u64>(a1, 0x18);
            At<u64>(frame, 0x10) = v4;
            At<u64>(frame, 0x18) = v5;
            if (v5 != 0) {
                At<void*>(frame, 0x0) = (frame + 0x0);  // cold
            }
            new (&ret) Result(Fn_71008E44C4((u8*)t1 + 0x8, (frame + 0x0), a2, f0));
            return ret;
        }
    }
}
