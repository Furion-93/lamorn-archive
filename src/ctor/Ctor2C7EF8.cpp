// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void* Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78");
void* Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C");

struct Obj2C7EF8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x29B];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1C];
    u16 mUnk2D8;  // 0x2D8
};

u64 Fn_71002C7EF8(Obj2C7EF8* self, u64 a1, f32 f0) __asm__("Fn_71002C7EF8");

// 0x71002C7EF8
u64 Fn_71002C7EF8(Obj2C7EF8* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    f32 v0 = self->mUnk2B8;
    f32 t0 = v0 - f0;
    f32 t1 = (t0 >= 0.0f) ? t0 : 0.0f;
    self->mUnk2B8 = t1;
    u64 m16;
    if (!(t1 <= 0.0f)) {
        m16 = (u64)(u64)self;
    } else {
        At<u32>(loc8, 0x4) = 0x0;
        At<u16>(loc8, 0x0) = 0x1;
        u32 v1 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v1 & 0xF8u);
        u64 m10;
        if (t2 != 0xD8u) {
            u64 r0 = (u64)Fn_71002C7F78(self, a1, 0x1);
            m10 = r0;
        } else {
            u32 v2 = (u32)self->mUnk2D8;
            u32 t3 = (u32)(v2 & 0x30u);
            u64 m4;
            if (t3 == 0x20u) {
                u32 t4 = (u32)(v2 & 0xFFFFFBFFu);  // cold
                self->mUnk2D8 = (u16)t4;  // cold
                u64 r1 = (u64)Fn_71002C813C(self, a1, (loc8 + 0x0));  // cold
                m4 = r1;  // cold
            } else {
                u64 r2 = (u64)Fn_71002C7F78(self, a1, 0x1);
                m4 = r2;
            }
            m10 = m4;
        }
        m16 = m10;
    }
    return m16;
}
