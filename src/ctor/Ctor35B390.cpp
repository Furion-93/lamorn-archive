// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kStepBack[] __asm__("g_71013BE634") __attribute__((aligned(8)));

struct Obj35B390 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

f32 Get35B390(Obj35B390* self, u8* a1);

// 0x710035B390
f32 Get35B390(Obj35B390* self, u8* a1) {  // hot
    u32 kind = self->mUnk0C;
    if (kind != 0) {
        if (kind != 1)  // cold
            return 0.0f;  // cold
        f32 x = self->mUnk00;  // cold
        f32 y = self->mUnk04;  // cold
        f32 px = At<f32>(a1, 0);  // cold
        f32 py = At<f32>(a1, 4);  // cold
        [[gnu::nodebug]] f32 yy = y * py;  // cold
        f32 d = __builtin_elementwise_fma(x, px, yy) - self->mUnk08;  // cold
        f32 limit = At<f32>(kStepBack, 0);  // cold
        return d < limit ? 3.4028235e+38f : 0.0f;  // cold
    }
    f32 x = self->mUnk00;
    f32 px = At<f32>(a1, 0);
    [[gnu::nodebug]] f32 yy = self->mUnk04 * At<f32>(a1, 4);
    f32 d = __builtin_elementwise_fma(x, px, yy) - self->mUnk08;
    return d <= 0.0f ? -d : 0.0f;
}
