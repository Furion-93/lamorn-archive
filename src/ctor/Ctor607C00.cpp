// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

s32 Fn_7100607CC4(u64) __asm__("Fn_7100607CC4");
u64 Init608430(s32) __asm__("_Z10Init608430P9Obj608430");

struct Obj607C00 {
    u8 mPad00[0x8];
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x1E];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

void Init607C00(Obj607C00* self);

// 0x7100607C00
[[gnu::cold]] void Init607C00(Obj607C00* self) {
    if (self->mUnk08 != 0) {
        At<u64>(self, 0x8) = 0;
    }
    if ((u64)(self->mUnk40) != 0) {
        Init608430((u64)(self->mUnk40));  // cold
        self->mUnk40 = 0;  // cold
    }
    if ((s32)self->mUnk28 >= (s32)1) {
        u64 l1 = 0;
        for (;;) {  // warm
            Fn_7100607CC4(At<u64>((u64)((u64)&((u64*)(self->mUnk30))[l1]), 0));  // warm
            if ((s64)(u64)((u8*)l1 + 0x1) >= (s64)(u64)((u64)(s32)self->mUnk28)) {  // warm
                break;  // warm
            }
            l1 = (u64)l1 + 0x1;  // cold
        }
    }
    Fn_7100607CC4(self->mUnk38);
    if ((u8*)((u8*)self->mUnk30) != 0) {
        HeapFree((u8*)((u8*)self->mUnk30));  // warm 1
        return;  // warm 1
    }
}
