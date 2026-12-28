// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

void Fn_71007BFB10(void*, u64) __asm__("Fn_71007BFB10");

struct Obj7BF9E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_7BF9E8 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_71007BF9E8(Obj7BF9E8* self, u64 a1, Arg2_7BF9E8* a2) __asm__("Fn_71007BF9E8");

// inserts an item (0x28 bytes) in front of the one at `a1`; gives the new item
// 0x71007BF9E8
[[gnu::cold]] u64 Fn_71007BF9E8(Obj7BF9E8* self, u64 a1, Arg2_7BF9E8* a2) {
    u64 items = self->mUnk08;
    u64 distance = (u64)a1 - items;
    u64 high = (u64)(((__int128)(s64)0x6666666666666667ull * (__int128)(s64)distance) >> 64);
    u64 tenth = (s64)high >> 4;
    u64 index = tenth + (high >> 63);
    u32 capacity = self->mUnk04;
    u64 count = (u64)(s32)self->mUnk00;
    u32 wanted = (u32)count + 1;
    if (wanted > capacity)
        Fn_71007BFB10(self, 1);  // warm 100
    if ((s64)(~index + count) >= 0) {
        u64 left = count - index;
        asm("" : "+r"(left));
        u64 offset = (u64)((u64)(s64)(s32)(u32)count * (u64)(s64)(s32)0x28u) - 0x28ull;
        for (;;) {
            u64 data = self->mUnk08;
            u8* from = (u8*)(data + offset);
            At<u32>(from, 0x28) = At<u32>(from, 0);
            At<Copy8<24>>(from, 0x30) = At<Copy8<24>>(from, 0x8);
            u64 manager = At<u64>(from, 0x20);
            At<u64>(from, 0x48) = manager;
            if (manager != 0) {
                At<void*>(from, 0x30) = from + 0x30;  // cold
            }
            bool more = (s64)left > 1;
            left = left - 1;
            asm("" : "+r"(left));
            offset = offset - 0x28;
            asm("" : "+r"(offset));
            if (!more)
                break;
        }
    }
    u64 base = self->mUnk08;
    u8* slot = (u8*)(base + index * 0x28ull);
    At<u32>(slot, 0) = a2->mUnk00;
    At<u64>(slot, 0x10) = 0;
    At<u64>(slot, 0x18) = 0;
    At<u64>(slot, 0x20) = 0;
    At<u64>(slot, 0x8) = 0;
    At<u64>(slot, 0x8) = a2->mUnk08;
    u64 lo = a2->mUnk10;  // cold
    u64 hi = a2->mUnk18;
    At<u64>(slot, 0x10) = lo;
    At<u64>(slot, 0x18) = hi;
    u64 newManager = a2->mUnk20;
    At<u64>(slot, 0x20) = newManager;
    if (newManager != 0) {
        At<void*>(slot, 0x8) = slot + 0x8;  // cold
    }
    u32 oldCount = self->mUnk00;
    self->mUnk00 = (u32)(oldCount + 1);
    KEEP_STORE_ORDER();
    KEEP_STORE_ORDER();
    u64 at = index;
    asm("" : "+r"(at));
    return self->mUnk08 + at * 0x28ull;
}
