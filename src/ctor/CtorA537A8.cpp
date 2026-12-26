// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA537A8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_7100A537A8(ObjA537A8* self, u8* a1) __asm__("Fn_7100A537A8");

// 0x7100A537A8
Pair2 Fn_7100A537A8(ObjA537A8* self, u8* a1) {
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;
        m0 = 0;
    } else {
        u64 v0 = At<u64>(a1, 0x38);
        m1 = a1;
        m0 = v0;
    }
    if (!(self->mUnk00 != (u64)m1)) {
        self->mUnk00 = At<u64>(m1, 0x38);
    }
    if (self->mUnk08 == (u64)m1) {
        self->mUnk08 = At<u64>(m1, 0x30);  // warm 10
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;
    u64 v6 = At<u64>(m1, 0x30);
    if (v6 != 0) {
        At<u64>(v6, 0x38) = At<u64>(m1, 0x38);  // warm 10
    }
    u64 v8 = At<u64>(m1, 0x38);
    if (v8 != 0) {
        At<u64>(v8, 0x30) = At<u64>(m1, 0x30);
    }
    At<u64>(m1, 0x30) = 0;
    At<u64>(m1, 0x38) = 0;
    return Pair2{m0, (u64)self};
}
