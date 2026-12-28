// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_710086CAA8(u64) __asm__("Fn_710086CAA8");
u64 Fn_710086CCB8(void*, void*, u64) __asm__("Fn_710086CCB8");
u64 Free(u64) __asm__("_Z4FreePv");

constexpr u64 kEntrySize = 0x48;

struct Obj86CBA4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_710086CBA4(Obj86CBA4* self, u64 capacity) __asm__("Fn_710086CBA4");

// 0x710086CBA4
void Fn_710086CBA4(Obj86CBA4* self, u64 capacity) {  // hot
    if ((u64)(s32)self->mUnk14 >= capacity)
        return;
    u64 room;
    Fn_710086CCB8(self, &room, capacity * kEntrySize);
    u64 old = self->mUnk18;
    s64 count = (s32)self->mUnk10;
    if ((u32)count != 0) {
        u8* end = (u8*)old + count * kEntrySize;  // cold
        u64 from = old;  // cold
        u64 to = room;  // cold
        for (;;) {  // cold
            u64 first = At<u64>((void*)from, 0);  // cold
            u64 second = At<u64>((void*)from, 8);  // cold
            At<u32>((void*)to, 0x10) = At<u32>((void*)from, 0x10);  // cold
            At<u64>((void*)to, 0) = first;  // cold
            At<u64>((void*)to, 8) = second;  // cold
            At<u64>((void*)to, 0x18) = At<u64>((void*)from, 0x18);  // cold
            At<u64>((void*)to, 0x20) = At<u64>((void*)from, 0x20);  // cold
            At<u64>((void*)to, 0x28) = At<u64>((void*)from, 0x28);  // cold
            At<void*>((void*)from, 0x18) = G_71013BF994;  // cold
            At<u64>((void*)from, 0x20) = 0;  // cold
            At<u64>((void*)from, 0x28) = 0;  // cold
            u64 third = At<u64>((void*)from, 0x30);  // cold
            u64 fourth = At<u64>((void*)from, 0x38);  // cold
            At<u32>((void*)to, 0x40) = At<u32>((void*)from, 0x40);  // cold
            At<u64>((void*)to, 0x30) = third;  // cold
            At<u64>((void*)to, 0x38) = fourth;  // cold
            if ((u8*)from + kEntrySize != end) {  // cold
                from = (u64)(u8*)from + kEntrySize;  // cold
                to = (u64)(u8*)to + kEntrySize;  // cold
            } else {  // cold
                break;  // cold
            }
        }
        old = self->mUnk18;  // cold
        s64 left = (s32)self->mUnk10;  // cold
        if ((u32)left != 0) {  // cold
            u64 at = old;  // cold
            for (u64 last = at + left * kEntrySize; at != last; at += kEntrySize)  // cold
                Fn_710086CAA8(at);  // cold
            old = self->mUnk18;  // cold
        }
    }
    if (self->mUnk08 != old)
        Free(old);  // warm 10
    else
        self->mUnk08 = (u64)self;
    self->mUnk18 = room;
    self->mUnk14 = (u32)capacity;
}
