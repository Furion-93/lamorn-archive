// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");

struct ObjD4E8B4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_7100D4E8B4(ObjD4E8B4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D4E8B4");

// 0x7100D4E8B4
void Fn_7100D4E8B4(ObjD4E8B4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 l11 = v0;
    u64 l17 = v1;
    for (;;) {
        if (l11 == l17) {
            break;
        } else {
            u64 v2 = At<u64>((void*)l11, 0x8);
            ReleaseRefAtWarm1((u8*)l11 + 0x18);
            Floats4f r1 = Fn_71000FBF14(l11);
            u64 v7 = self->mUnk08;
            u64 nl11 = v2;
            u64 nl17 = v7;
            l11 = nl11;
            l17 = nl17;
            continue;
        }
    }
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
