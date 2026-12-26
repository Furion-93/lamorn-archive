// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj722C3C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100722C3C(Obj722C3C* self, u8* a1) __asm__("Fn_7100722C3C");

// 0x7100722C3C
void Fn_7100722C3C(Obj722C3C* self, u8* a1) {
    u64 v0 = self->mUnk00;
    At<u64>(a1, 0x60) = 0;
    At<u64>(a1, 0x68) = v0;
    if (v0 != 0) {
        At<void*>(v0, 0x60) = a1;  // cold
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) + 0x1;
    if (self->mUnk00 == v0) {
        At<void*>(self, 0) = a1;  // warm 1
    }
    if (self->mUnk08 == 0) {
        At<void*>(self, 0x8) = a1;
    }
}
