// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE77F68 {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x60];
    u64 mUnkF8;  // 0xF8
};

u64 Fn_7100E77F68(ObjE77F68* self) __asm__("Fn_7100E77F68");

// The size an entry reports about itself.
static inline u64 SizeOf(void* entry) {
    return ((u64 (*)(void*))VtableEntry(entry, 0x80))(entry);
}

// 0x7100E77F68
u64 Fn_7100E77F68(ObjE77F68* self) {
    u64 size;
    u64 total;
    if (self->mUnk90 != 0) {
        u64 firstSize;
        u64 firstTotal;
        [[maybe_unused]] u32 last = (u32)(u64)self;
        u64 link = 0;
        u64 sum = 0;
        for (;;) {
            u8* node = link == 0 ? (u8*)self + 0x98 : (u8*)link;
            u64 made = SizeOf(VtableEntry(node, 0x10));
            u64 next = At<u64>(node, 0);
            u64 newSum = made + sum;
            if (next == self->mUnk90) {
                firstSize = made;
                firstTotal = newSum;
                break;
            }
            last = made;  // cold
            sum = newSum;
            link = next;
        }
        size = firstSize;
        total = firstTotal;
    } else {
        size = (u64)self;
        total = 0;
    }
    if (self->mUnkF8 != 0) {
        [[maybe_unused]] u32 last = size;
        u64 link = 0;
        for (;;) {
            u8* node = link == 0 ? (u8*)self + 0x100 : (u8*)link;
            u64 made = SizeOf(VtableEntry(node, 0x10));
            u64 next = At<u64>(node, 0);
            total += made;
            if (next == self->mUnkF8)
                break;
            last = made;
            link = next;
        }
    }
    return total;
}
