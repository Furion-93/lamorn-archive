// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(8)));

extern u8 kNearlyEqualEps[] __asm__("g_71013BEE0C") __attribute__((aligned(8)));

struct ObjF83270 {
    u8 mPad00[0xF8];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x12C];
    f32 mUnk230;  // 0x230
    f32 mUnk234;  // 0x234
    f32 mUnk238;  // 0x238
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    f32 mUnk244;  // 0x244
    u8 mPad248[0x1C4];
    f32 mUnk40C;  // 0x40C
    u8 mPad410[0x143];
    u8 mUnk553;  // 0x553
};

f32 GetF83270(ObjF83270* self);

// 0x7100F83270
f32 GetF83270(ObjF83270* self) {
    f32 result;
    u32 field553 = self->mUnk553;
    if (field553 != 0) {
        u64 field100 = (s64)(s32)self->mUnk100;  // count 5000
        u64 made = field100 << 4;  // count 5000
        asm volatile("" : "+r"(made));  // count 5000
        u64 fieldF8 = self->mUnkF8;  // count 5000
        u64 inner = At<u64>((fieldF8 + made), 0);  // count 5000
        u64 table = At<u64>(inner, 0);  // count 5000
        u64 method = At<u64>(table, 0x70);  // count 5000
        u64 made2 = ((u64 (*)(u64))method)(inner);  // count 5000
        if (((u32)made2 & 1) != 0) {  // count 5000
            f32 x = __builtin_fabsf(self->mUnk23C);  // count 5000
            f32 e = At<f32>(kNearlyEqualEps, 0);  // count 5000
            if (x < e && __builtin_fabsf(self->mUnk240) < e && __builtin_fabsf(self->mUnk244) < e) {  // count 5000
                result = self->mUnk40C;
            } else {
                f32 field230 = self->mUnk230;
                f32 made4 = __builtin_fabsf(field230);
                if (!(made4 < e) || !(__builtin_fabsf(self->mUnk234) < e) ||
                    !(__builtin_fabsf(self->mUnk238) < e)) {
                    result = self->mUnk40C;
                } else {
                    result = At<f32>(G_71013BEF24, 0);  // cold
                    asm volatile("" : "+w"(result));  // cold
                }
            }
        } else {
            result = self->mUnk40C;
        }
    } else {
        result = self->mUnk40C;
    }
    return result;
}
