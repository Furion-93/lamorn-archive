// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_7101208218(u64) __asm__("Fn_7101208218");
u64 Fn_FindEntity568B30(u64, u64) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
u64 Fn_Init12165F0(u64, u64, void*, u64, f32, f32, f32) __asm__("_Z11Init12165F0P10Obj12165F0PhfffmS1_");

struct Obj128F350 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

u64 Init128F350(Obj128F350* self, u64 a1, f32 f0, u64 a2);

// 0x710128F350
u64 Init128F350(Obj128F350* self, u64 a1, f32 f0, u64 a2) {
    u64 v0 = self->mUnk20;
    u64 r0 = Fn_FindEntity568B30(v0, a1);
    if (r0 == 0) {
        return r0;
    } else {
        self->mUnk100 = 0x4120000041400000;
        self->mUnk108 = 0x3BA3D70A;
        f32 r1 = Fn_7101208218(r0);
        f32 v1 = At<f32>((void*)r0, 0x384);
        return Fn_Init12165F0(a1, v0, (u8*)self + 0x40, a2, r1, v1, f0);
    }
}
