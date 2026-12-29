// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

struct Obj90A05C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
};

Floats2f Fn_710090A05C(Obj90A05C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_710090A05C");

// 0x710090A05C
Floats2f Fn_710090A05C(Obj90A05C* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0x9];
    u64 count = (s64)(s32)self->mUnkC0;
    if ((u32)count != 0) {
        u64 item = self->mUnkC8;  // count 200
        u64 end = item + (count << 5);  // count 200
        for (;;) {  // count 200
            u64 base = At<u64>(item, 0);
            u64 method = At<u64>(item, 8);
            u64 shift = At<u64>(item, 0x10);
            u64 object = base + (u64)((s64)shift >> 1);
            if ((shift & 1) != 0) {
                u64 table = At<u64>(object, 0);
                method = At<u64>(table + method, 0);
            }
            new (loc4) Result(((Result (*)(u64, u64, u64))method)(object, a1, a2));
            if (At<u8>(loc4, 8) != 0) {
                f32 first = At<f32>(loc4, 0);
                f32 second = At<f32>(loc4, 4);
                asm volatile("" : : : "memory");
                return {first, second};
            }
            item = item + 32;  // warm 10
            asm("" : "+r"(item));  // warm 10
            if (item == end) {  // warm 10
                break;
            } else {
                asm volatile("" : : : "memory");
            }
        }
    }
    u64 field30 = self->mUnk30;
    return {At<f32>(field30, 0xC0), At<f32>(field30, 0xC4)};
}
