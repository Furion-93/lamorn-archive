// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 FindSorted20(u64, u64, u64) __asm__("_Z12FindSorted20P8Record20S0_PKj");

struct ObjA50B54 {
    s32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

void Fn_7100A50B54(ObjA50B54* self, u64 a1) __asm__("Fn_7100A50B54");

// erases a key from a sorted map: the 0x14-byte keys and the 4-byte values behind it move down
// 0x7100A50B54
void Fn_7100A50B54(ObjA50B54* self, u64 a1) {
    u64 first = self->mUnk08;
    u64 found = FindSorted20(first, first + self->mUnk00 * 0x14ll, a1);
    u64 keys = self->mUnk08;
    u64 end = keys + self->mUnk00 * 0x14ll;
    if (end != found) {
        u64 index = (u64)((s64)(found - keys) >> 2) * 0xCCCCCCCCCCCCCCCDull;
        u64 count = index;
        if (end != found + 0x14) {
            u64 it = found + 0x14;
            for (;;) {
                u64 a = At<u64>(it, 0);
                u64 b = At<u64>(it, 0x8);
                At<u64>(it, -0x14) = a;
                u32 c = At<u32>(it, 0x10);
                At<u64>(it, -0xC) = b;
                At<u32>(it, -4) = c;
                ++count;
                it += 0x14;
                if (it == self->mUnk08 + self->mUnk00 * 0x14ll)
                    break;
            }
        }
        u64 values = self->mUnk18;
        self->mUnk00 = (u32)count;
        f32* place = (f32*)values + index;
        f32* end = &((f32*)values)[(s32)self->mUnk10];
        u64 left = index;
        place += 1;
        asm("" : "+r"(place));
        if (end != place) {
            f32* from = (f32*)(values + 4);
            for (;;) {
                f32* next = &from[left];
                next[-1] = next[0];
                ++left;
                asm("" : "+r"(left));
                if (next + 1 == (f32*)self->mUnk18 + (s32)self->mUnk10)
                    break;
            }
        }
        self->mUnk10 = (u32)left;
    }
}
