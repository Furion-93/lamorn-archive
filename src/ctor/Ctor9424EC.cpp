// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

void ConstructPageHeap(void*) __asm__("_ZN8PageHeapC1Ev");

struct Obj9424EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x38];
    u32 mUnk50;  // 0x50
};

void Fn_71009424EC(Obj9424EC* self, u64 a1, u64 a2) __asm__("Fn_71009424EC");

// 0x71009424EC
void Fn_71009424EC(Obj9424EC* self, u64 a1, u64 a2) {
    Opaque(self)->mUnk10 = 0;
    asm volatile("" ::: "memory");
    self->mUnk00 = a1;
    self->mUnk08 = a2;  // warm 1
    ConstructPageHeap((u8*)self + 0x18);
    Opaque(self)->mUnk50 = 0;  // cold
}
