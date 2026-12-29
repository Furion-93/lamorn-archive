// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 Get97A8D4(void*, u64) __asm__("_Z9Get97A8D4P9Obj97A8D4Ph");

struct Obj97A850 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE48];
    u8 mUnkE80;  // 0xE80
};

f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) __asm__("Fn_710097A850");

// 0x710097A850
f32 Fn_710097A850(Obj97A850* self, u64 a1, u32 a2) {
    u64 found = Get97A8D4(self, a1);
    if ((found >> 32) != 0)
        return __builtin_bit_cast(f32, (u32)found);  // cold
    u8* own = (u8*)self + 0xDC0;
    u32 used = self->mUnkE80;
    u8* shared = (u8*)self->mUnk30 + 8;
    u8* values = used == 0 ? shared : own;
    f32* at;
    if ((s32)a2 >= 3) {
        at = (f32*)(values + 0xA4);  // warm 1
        asm("" : "+r"(at));  // warm 1
    } else if (a2 == 2) {
        at = (f32*)(values + 0x9C);  // warm 2
        asm("" : "+r"(at));  // warm 2
    } else if ((s32)a2 < 1) {
        return 0.0f;  // warm 1
    } else {
        at = (f32*)(values + 0x94);
        asm("" : "+r"(at));
    }
    return *at;
}
