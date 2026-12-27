// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct Obj11DC9C0 {
    s64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    s64 mUnk10;  // 0x10
    s64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71011DC9C0(Obj11DC9C0* self) __asm__("Fn_71011DC9C0");

// 0x71011DC9C0
void Fn_71011DC9C0(Obj11DC9C0* self) {  // hot 1000
    auto* keep = self;
    asm volatile("" ::: "memory");  // warm 100
    keep->mUnk08 = 0;
    keep->mUnk10 = FloatPair(0.75f, 1.0f);
    keep->mUnk20 = FloatPair(0.1f, 1.0f);  // warm 100
    keep->mUnk18 = Opaque(FloatPair(0.5f, 0.8f));  // warm 100
    keep->mUnk28 = FloatPair(0.75f, 1.5f);
    self->mUnk30 = Opaque(FloatPair(0.5f, 1.0f));  // warm 1
    keep->mUnk00 = 0;  // cold
}
