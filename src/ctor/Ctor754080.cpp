// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct Obj754080 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mPad03[0x21];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Init754080(Obj754080* self, u8* a1);

// 0x7100754080
[[gnu::cold]] void Init754080(Obj754080* self, u8* a1) {
    self->mUnk00 = (u8)At<u8>(a1, 0);
    u32 v1 = At<u8>(a1, 0x1);
    self->mUnk02 = 0;
    At<u64>(self, 0x4) = 0;
    At<u64>(self, 0xC) = 0;
    At<u64>(self, 0x14) = 0;
    At<u64>(self, 0x1C) = 0;
    self->mUnk01 = (u8)v1;
    RawMemcpy((u8*)self + 0x24, (u8*)a1 + 0x10, 0x24);
    self->mUnk48 = FloatPair(0.0f, 1.0f);
    RawMemset((u8*)self + 0x50, 0, 0x44);
    At<u64>(self, 0x94) = FloatPair(1.0f, 1.0f);
    At<u64>(self, 0x9C) = FloatBits(1.0f);
    u64 v2 = At<u64>(a1, 0x8);
    if (v2 != 0) {
        f32 l0 = self->mUnk24;
        f32 l1 = self->mUnk28;
        f32 l2 = self->mUnk44;
        f32 l3 = self->mUnk2C;
        f32 l4 = self->mUnk30;
        f32 l5 = self->mUnk34;
        f32 l6 = self->mUnk38;
        asm volatile("" ::: "memory");
        f32 l7 = self->mUnk3C;
        f32 l8 = self->mUnk40;
        u64 l9 = v2;
        for (;;) {
            f32 et0 = At<f32>(l9, 0x10);
            asm("" : "+w"(l0));
            f32 t0 = et0 + l0;
            self->mUnk24 = t0;
            f32 et1 = At<f32>(l9, 0x14);
            asm("" : "+w"(l1));
            f32 t1 = et1 + l1;
            self->mUnk28 = t1;
            f32 et2 = At<f32>(l9, 0x18);
            asm("" : "+w"(l3));
            f32 t2 = et2 + l3;
            self->mUnk2C = t2;
            f32 et3 = At<f32>(l9, 0x1C);
            asm("" : "+w"(l4));
            f32 t3 = et3 + l4;
            self->mUnk30 = t3;
            f32 v16 = At<f32>(l9, 0x20);
            f32 t5 = ((l5 - v16) >= 0.0f) ? l5 : v16;
            self->mUnk34 = t5;
            f32 v17 = At<f32>(l9, 0x24);
            f32 t7 = ((l6 - v17) >= 0.0f) ? l6 : v17;
            self->mUnk38 = t7;  // cold
            f32 et8 = At<f32>(l9, 0x28);
            asm("" : "+w"(l7));
            f32 t8 = et8 * l7;
            self->mUnk3C = t8;
            f32 v19 = At<f32>(l9, 0x2C);
            f32 t10 = ((l8 - v19) >= 0.0f) ? l8 : v19;
            self->mUnk40 = t10;
            f32 v20 = At<f32>(l9, 0x30);
            f32 m3;
            if (!(l2 < 0.0f)) {
                f32 m0;  // cold
                if (!(v20 > 0.0f)) {  // cold
                    m0 = l2;  // cold
                } else {
                    f32 t12 = ((l2 - v20) >= 0.0f) ? v20 : l2;  // cold
                    self->mUnk44 = t12;  // cold
                    m0 = t12;  // cold
                }
                m3 = m0;  // cold
            } else {
                self->mUnk44 = v20;
                m3 = v20;
            }
            u64 v21 = At<u64>(l9, 0x8);
            if (v21 == 0) {
                break;
            }
            l0 = t0;
            l1 = t1;
            l2 = m3;
            l3 = t2;
            l4 = t3;
            l5 = t5;
            l6 = t7;
            l7 = t8;
            l8 = t10;
            l9 = v21;
        }
    }
}
