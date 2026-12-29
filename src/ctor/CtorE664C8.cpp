// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE664C8 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x20];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x1C];
    u64 mUnk70;  // 0x70
};

Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2);

// 0x7100E664C8
Pair2 GetE664C8(ObjE664C8* self, u64 a1, u64 a2) {
    u32 index = (u32)a2;
    asm("" : "+r"(index));
    u64 value;
    u32 value2;
    u64 field50 = (s64)(s32)self->mUnk50;
    asm("" : "+r"(field50));
    u64 field70 = self->mUnk70;
    asm volatile("" : "+r"(field70));
    if ((u32)a1 != 0) {
        u32 made = (u32)a1 - 1;
        value = field50 - 1;
        u64 picked = made < (u32)field50 ? (u64)made : value;
        value2 = At<u32>((field70 + (picked << 2)), 0);
    } else {
        value2 = 0;  // cold
        value = field50 - 1;  // cold
    }
    u32 copy = (u32)field50;
    asm volatile("" : "+r"(copy));
    u64 picked2 = copy > (u32)index ? index : value;
    u32 inner = At<u32>((field70 + (picked2 << 2)), 0);
    u64 field28 = self->mUnk28;
    asm("" : "+r"(field28));
    u64 inner2 = field28 + (u64)(u32)value2 * (u64)(u32)0x14;
    return Pair2{inner2, (u64)(inner - value2)};
}
