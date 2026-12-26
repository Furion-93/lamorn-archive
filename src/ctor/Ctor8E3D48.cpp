// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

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
    if ((u32)(v0 + 1) == 0) {
        ret.mUnk00 = 0;  // cold
        return ret;  // cold
    }
    u64 t0 = (u64)v0 & 0x7Full;
    u8* t1 = (u8*)((u64)((u64)G_7101833118 + (u64)(u32)t0 * (u64)(u32)0x3B8u));
    if (At<u32>(t1, 0x8) != v0) {
        ret.mUnk00 = 0;  // cold
        return ret;  // cold
    }
    u64 v2 = At<u64>(a1, 0);
    u64 v3 = At<u64>(a1, 0x8);
    At<u64>(frame, 0) = v2;
    At<u64>(frame, 0x8) = v3;
    u64 v4 = At<u64>(a1, 0x10);
    u64 v5 = At<u64>(a1, 0x18);
    At<u64>(frame, 0x10) = v4;
    At<u64>(frame, 0x18) = v5;
    if (v5 != 0) {
        At<void*>(frame, 0) = frame;  // cold
    }
    new (&ret) Result(Fn_71008E44C4(t1 + 0x8, frame, a2, f0));
    return ret;
}
