// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BE964 __asm__("g_71013BE964");
extern u8 kNoFrameKey[] __asm__("g_71013CF2A0");
bool Fn_71002C18D8(void*, u32, f32, f32, f32, f32) __asm__("Fn_71002C18D8");
Floats3f FramePoints2C14F0_WorldPoint(void*, s32) __asm__("_ZNK17FramePoints2C14F010WorldPointEi");

struct Obj2C17E8 {
    u8 mPad00[0x518];
    u32 mUnk518;  // 0x518
    u8 mPad51C[0x5C];
    u64 mUnk578;  // 0x578
};

struct Arg2_2C17E8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

bool Fn_71002C17E8(Obj2C17E8* self, s32 a1, Arg2_2C17E8* a2, f32 f0) __asm__("Fn_71002C17E8");

// 0x71002C17E8
[[gnu::cold]] bool Fn_71002C17E8(Obj2C17E8* self, s32 a1, Arg2_2C17E8* a2, f32 f0) {
    if (f0 < 0.0f) {
        asm("");
        return false;
    }
    s64 count = (s32)self->mUnk518;
    if ((u32)count == 0)
        return false;
    f32 reach = G_71013BE964 - f0 >= 0.0f ? G_71013BE964 : f0;
    u64* found = (u64*)kNoFrameKey;
    u64* it = (u64*)self->mUnk578;
    for (u64* end = it + count; it != end; ++it) {
        if (At<s32>(it, 0) >= a1) {
            asm("");  // cold
            found = it;  // cold
            break;  // cold
        }
    }
    f32 x = a2->mUnk00;
    f32 y = a2->mUnk04;
    u64 key = *found;
    if (!Fn_71002C18D8(self, a1, reach, x, y, a2->mUnk08))
        return false;
    if ((u32)key == (u32)a1) {
        Floats3f at = FramePoints2C14F0_WorldPoint(self, key >> 32);
        f32 dx = at.f0 - a2->mUnk00;
        f32 dy = at.f1 - a2->mUnk04;
        f32 dz = at.f2 - a2->mUnk08;
        if (dx * dx + dy * dy + dz * dz < 1.0f)
            return false;
    }
    return true;
}
