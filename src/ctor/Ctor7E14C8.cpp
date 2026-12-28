// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710005ECE0(void*, u64, void*) __asm__("Fn_710005ECE0");
u64 Fn_71007E15AC(void*, u64, u64) __asm__("Fn_71007E15AC");

struct Obj7E14C8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 Fn_71007E14C8(Obj7E14C8* self, u8* a1, u64 a2) __asm__("Fn_71007E14C8");

// inserts a key (0x14 bytes, sorted by the first word) and its value, unless the key is there already
// 0x71007E14C8
[[gnu::cold]] u64 Fn_71007E14C8(Obj7E14C8* self, u8* a1, u64 a2) {
    u64 keys = self->mUnk08;
    u64 count = (u64)(s32)self->mUnk00;
    u8* end = (u8*)(keys + (s64)(s32)count * 0x14);
    u64 found;
    void* key;
    if ((s32)(u32)count < (s32)1) {
        found = keys;  // cold
        key = a1;  // cold
    } else {
        u64 five = (u64)&((f32*)(count))[count];
        u64 bytes = five << 2;
        u64 number = bytes / 0x14;
        u32 wanted = At<u32>(a1, 0);
        u64 lower;
        u64 first = keys;
        u64 left = number;
        for (;;) {
            u64 half = left >> 1;
            u64 middle = first + half * 0x14ull;
            u32 value = At<u32>(middle, 0);
            u64 rest = left + ~(left >> 1);
            u64 nextLeft = (value < wanted) ? rest : half;
            u64 nextFirst = (value < wanted) ? middle + 0x14 : first;
            if ((s64)nextLeft > (s64)0) {
                first = nextFirst;
                left = nextLeft;
                continue;
            }
            lower = nextFirst;
            break;
        }
        found = lower;
        key = a1;
    }
    u64 values = self->mUnk18;
    if (end == (u8*)found) {
        u8* more = (u8*)self + 0x10;
        u64 offset = (s64)(found - keys) >> 2;
        u64 slot = values + offset * 0xCCCCCCCCCCCCCCCDull;
        Fn_710005ECE0(self, found, key);
        return Fn_71007E15AC(more, slot, a2);
    }
    if (At<u32>(key, 0) >= At<u32>(found, 0)) {
        return (u64)self;  // cold
    }
    u8* more = (u8*)self + 0x10;
    u64 offset = (s64)(found - keys) >> 2;
    u64 slot = values + offset * 0xCCCCCCCCCCCCCCCDull;
    Fn_710005ECE0(self, found, key);
    return Fn_71007E15AC(more, slot, a2);
}
