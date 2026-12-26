// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void* Fn_71002C7F78(void*, u64, u64) __asm__("Fn_71002C7F78");
void* Fn_71002C813C(void*, u64, void*) __asm__("Fn_71002C813C");

struct Obj2C7EF8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x29B];
    f32 mUnk2B8;  // 0x2B8
    u8 mPad2BC[0x1C];
    u16 mUnk2D8;  // 0x2D8
};

u64 Fn_71002C7EF8(Obj2C7EF8* self, u64 a1, f32 f0) __asm__("Fn_71002C7EF8");

// 0x71002C7EF8
u64 Fn_71002C7EF8(Obj2C7EF8* self, u64 a1, f32 f0) {
    alignas(8) u8 loc8[8];
    f32 t0 = self->mUnk2B8 - f0;
    f32 t1 = (t0 >= 0.0f) ? t0 : 0.0f;
    self->mUnk2B8 = t1;
    u64 m16;
    if (!(t1 <= 0.0f)) {
        m16 = (u64)self;
    } else {
        At<u32>(loc8, 0x4) = 0;
        At<u16>(loc8, 0) = 1;
        u32 t2 = self->mUnk1C & 0xF8u;
        u64 m10;
        if (t2 != 0xD8u) {
            u64 r0 = (u64)Fn_71002C7F78(self, a1, 1);
            m10 = r0;
        } else {
            u32 v2 = self->mUnk2D8;
            u64 m4;
            if ((v2 & 0x30u) == 0x20u) {
                self->mUnk2D8 = (u16)(v2 & 0xFFFFFBFFu);  // cold
                u64 r1 = (u64)Fn_71002C813C(self, a1, loc8);  // cold
                m4 = r1;  // cold
            } else {
                u64 r2 = (u64)Fn_71002C7F78(self, a1, 1);
                m4 = r2;
            }
            m10 = m4;
        }
        m16 = m10;
    }
    return m16;
}
