// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 Fn_7101208218(u64) __asm__("Fn_7101208218");
u64 FindEntity568B30(u64, u64) __asm__("_Z16FindEntity568B30RK8ParamSetP11EntityWorld");
u64 Init12165F0(u64, u64, void*, u64, f32, f32, f32) __asm__("_Z11Init12165F0P10Obj12165F0PhfffmS1_");

struct Obj128F350 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
};

u64 Init128F350(Obj128F350* self, u64 a1, f32 f0, u64 a2);

// 0x710128F350
u64 Init128F350(Obj128F350* self, u64 a1, f32 f0, u64 a2) {
    u64 v0 = self->mUnk20;
    u64 r0 = FindEntity568B30(v0, a1);
    if (r0 == 0) {
        return r0;
    }
    self->mUnk100 = FloatPair(12.0f, 10.0f);
    u8* field1 = (u8*)self + 0x40;
    asm volatile("" : : "r"(field1));
    self->mUnk108 = FloatBits(0.005f);
    f32 r1 = Fn_7101208218(r0);
    return Init12165F0(a1, v0, field1, a2, r1, At<f32>(r0, 0x384), f0);
}
