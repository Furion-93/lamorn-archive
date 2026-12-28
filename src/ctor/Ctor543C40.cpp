// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj543C40 {
    u8 mPad00[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

void Init543C40(Obj543C40* self, u8* a1) __asm__("_Z10Init543C40P9Obj543C40Phffff");

// moves a point vertically onto the plane (normal at +0x4C, a point of it at +0x60)
// 0x7100543C40
[[gnu::cold]] void Init543C40(Obj543C40* self, u8* a1) {
    f32 ny = self->mUnk50;
    if (__builtin_fabsf(ny) < At<f32>(kEpsilon, 0)) {
        At<f32>(a1, 0x4) = self->mUnk64;  // cold
        return;  // cold
    }
    f32 one = 1.0f;
    asm("" : "+w"(one));
    f32 x = At<f32>(a1, 0);
    f32 y = At<f32>(a1, 0x4);
    f32 dx = x - self->mUnk60;
    f32 dy = y - self->mUnk64;
    f32 z = At<f32>(a1, 0x8);
    asm("");
    f32 oz = self->mUnk68;
    asm("" : "+w"(oz));
    u32 flags = self->mUnk40;
    asm("" : "+r"(flags));
    f32 divisor = (flags & 8) == 0 ? ny : one;
    f32 dz = z - oz;
    f32 sum = __builtin_elementwise_fma(dx, self->mUnk4C, ny * dy);
    sum = __builtin_elementwise_fma(dz, self->mUnk54, sum);
    At<f32>(a1, 0x4) = y - sum / divisor;
}
