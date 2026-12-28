// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71006E7784(void*, u64) __asm__("Fn_71006E7784");
u64 CInputStream_Read(void*, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
void Free(u64) __asm__("_Z4FreePv");

struct Obj6E75C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg1_6E75C0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Arg2_6E75C0 {
    u64 mUnk00;  // 0x00
};

u32 Fn_71006E75C0(Obj6E75C0* self, Arg1_6E75C0* a1, Arg2_6E75C0* a2, s32 a3) __asm__("Fn_71006E75C0");

// 0x71006E75C0
[[gnu::cold]] u32 Fn_71006E75C0(Obj6E75C0* self, Arg1_6E75C0* a1, Arg2_6E75C0* a2, s32 a3) {  // hot 100000
    alignas(4) u8 made[0x20];
    alignas(4) u8 scope[0x10];
    At<u32>(made, 0x0) = 0;
    u32 raw;
    if (a1->mUnk29 == 0) {
        CInputStream_Read(a1, made, 4, 0);  // cold
        raw = At<u32>(made, 0x0);  // cold
    } else {
        raw = At<u32>((u8*)a1->mUnk20 + a1->mUnk08, 0);
        a1->mUnk08 += 4;
        a1->mUnk30 += 4;
    }
    u32 order = a1->mUnk38;
    u32 count = raw;
    if (order == 0)
        count = (raw >> 24 | (raw >> 8 & 0xFF00) | (raw << 8 & 0xFF0000) | raw << 24);  // cold
    if (count != (u32)a3) {
        u64 heap = a2->mUnk00;
        u64 items = self->mUnk18;
        u32 left = self->mUnk10;
        At<u64>(made, 0x10) = 0;
        At<u64>(made, 0x18) = 0;
        At<u64>(made, 0x0) = heap;
        At<u64>(made, 0x8) = 0;
        At<u64>(scope, 0x0) = heap;
        At<void*>(scope, 0x8) = scope;
        if ((u64)made != (u64)self) {
            if (left != 0) {
                u64 end = items + ((s64)(s32)left << 4);
                do {
                    if ((s32)DROP_REF_COUNT(At<u64>(items, 0x8)) <= 0) {
                        u64 user = At<u64>(items, 0x8);
                        ((void (*)(u64))VtableEntry(user, 0x8))(user);
                    }
                    items += 0x10;
                } while (items != end);
                items = self->mUnk18;
            }
            u64 storage = self->mUnk08;
            self->mUnk10 = 0;
            if (storage != items)
                Free(items);
            u64 link = At<u64>(made, 0x8);
            self->mUnk00 = At<u64>(made, 0x0);
            self->mUnk08 = 0;
            if (link != 0) {
                if (link == (u64)made) {  // count 500
                    At<void*>(self, 0x8) = self;  // count 500
                } else {
                    At<void*>(made, 0x8) = made;
                    self->mUnk08 = link;
                }
            } else {
                At<void*>(made, 0x8) = made;
            }
            left = At<u32>(made, 0x10);
            u32 capacity = At<u32>(made, 0x14);
            self->mUnk10 = left;
            self->mUnk14 = capacity;
            items = At<u64>(made, 0x18);
            self->mUnk18 = items;
        }
        if (left != 0) {
            u64 end = items + ((s64)(s32)left << 4);
            do {
                if ((s32)DROP_REF_COUNT(At<u64>(items, 0x8)) <= 0) {
                    u64 user = At<u64>(items, 0x8);
                    ((void (*)(u64))VtableEntry(user, 0x8))(user);
                }
                items += 0x10;
            } while (items != end);
        }
        self->mUnk10 = 0;
        Fn_71006E7784(self, count);
    }
    return count;
}
