// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Floats4f FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct Obj360F34 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void Fn_7100360F34(Obj360F34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100360F34");

// 0x7100360F34
void Fn_7100360F34(Obj360F34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = (u64)(s32)self->mUnk10;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk18;  // cold
        u64 t0 = v1 + (v0 << 4);  // cold
        u64 l11 = v1;  // cold
        for (;;) {  // cold
            ReleaseRefAtWarm100((u8*)l11 + 0x8);  // warm 10
            if ((u64)((u64)l11 + 0x10) == t0) {  // warm 10
                break;
            }  // warm 10
            l11 = (u64)l11 + 0x10;
        }
    }
    u64 v6 = self->mUnk08;
    self->mUnk10 = 0;
    self->mUnk20 = 0;
    if ((s32)DROP_REF_COUNT(v6) <= 0) {
        u64 v7 = self->mUnk08;
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
    }
    self->mUnk00 = 0;
    At<void*>(self, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    Floats4f r2 = FreeGameMemory(self->mUnk28);
    u64 v11 = self->mUnk18;
    u64 v12 = (u64)(s32)self->mUnk10;
    u64 m47;
    if ((u32)v12 != 0) {
        u64 t13 = v11 + (v12 << 4);  // cold
        u64 l22 = v11;  // cold
        for (;;) {  // warm
            ReleaseRefAtWarm100((u8*)l22 + 0x8);  // warm 10
            if ((u64)((u64)l22 + 0x10) != t13) {  // warm 10
                l22 = (u64)l22 + 0x10;  // warm 10
                continue;  // warm 10
            }
            break;  // warm 10
        }
        m47 = self->mUnk18;  // cold
    } else {
        m47 = v11;
    }
    ((u64 (*)(u64))FreeGameMemory)(m47);
    if ((s32)DROP_REF_COUNT(self->mUnk08) <= 0) {
        u64 v19 = self->mUnk08;
        ((void (*)(u64))VtableEntry(v19, 0x8))(v19);
        return;
    }
}
