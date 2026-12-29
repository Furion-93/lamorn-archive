// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101823D98[] __asm__("g_7101823D98") __attribute__((aligned(8)));

struct ObjF762A8 {
    u8 mPad00[0x35];
    u8 mUnk35;  // 0x35
    u8 mPad36[0x306];
    f32 mUnk33C;  // 0x33C
    u8 mUnk340;  // 0x340
    u8 mPad341[0x23];
    u8 mUnk364;  // 0x364
};

f32 InitF762A8(ObjF762A8* self, f32 f0);

// 0x7100F762A8
f32 InitF762A8(ObjF762A8* self, f32 f0) {
    u32 bits;
    u32 made;
    u32 last;
    f32 result = f0;
    u32 field340 = self->mUnk340;
    if ((field340 & 1) != 0 && (bits = self->mUnk35, (~bits & 5) == 0)) {
        u32 value = 0;  // cold
        asm volatile("" : "+r"(value));  // cold
        u64 table = At<u64>(G_7101823D98, 0);  // cold
        if ((field340 & 4) != 0 && (made = self->mUnk364) != 255 && At<u8>(table, 0x590) != 0) {  // cold
            u64 inner = table + (u64)made;
            u32 made2 = At<u8>(inner, 0x550) << 1;
            asm volatile("" : "+r"(made2));
            value = made2 + 2;
        } else {
            last = (u32)(u64)self;
        }
        if ((field340 & 2) != 0) {  // count 50
            result = self->mUnk33C;
            At<u8>(table, 0) = (u8)value;
            At<f32>(table, 4) = result;
        }
    }
    return result;
}
