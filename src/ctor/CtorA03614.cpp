// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA03614 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x18];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x50];
    u64 mUnk118;  // 0x118
};

void Fn_7100A03614(ObjA03614* self) __asm__("Fn_7100A03614");

// 0x7100A03614
[[gnu::cold]] void Fn_7100A03614(ObjA03614* self) {
    if (u64 first = self->mUnk80) {
        self->mUnk80 = 0;  // cold
        ((void (*)(u64))VtableEntry(first, 8))(first);  // cold
    }
    if (u64 second = self->mUnk88) {
        self->mUnk88 = 0;  // cold
        ((void (*)(u64))VtableEntry(second, 8))(second);  // cold
    }
    if (u64 third = self->mUnkA0) {
        self->mUnkA0 = 0;  // cold
        ((void (*)(u64))VtableEntry(third, 8))(third);  // cold
    }
    if (u64 owner = self->mUnk48)
        ((void (*)(u64, void*))VtableEntry(owner, 8))(owner, (u8*)self + 0x40);
    self->mUnk48 = 0;
    u64 at;
    while ((at = self->mUnk118) != (u64)self + 0x100)
        ((void (*)(void*, u64))At<u64>(self->mUnkC0, 8))((u8*)self + 0xC0, at);  // warm 10
}
