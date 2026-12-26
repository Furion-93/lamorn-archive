// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj9B4A40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_71009B4A40(Obj9B4A40* self, u8* a1) __asm__("Fn_71009B4A40");

// 0x71009B4A40
Pair2 Fn_71009B4A40(Obj9B4A40* self, u8* a1) {
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;  // cold
        m0 = 0;  // cold
    } else {
        u64 v0 = At<u64>(a1, 0x30);
        m1 = a1;
        m0 = v0;
    }
    if (!(self->mUnk00 != (u64)m1)) {
        self->mUnk00 = At<u64>(m1, 0x30);
    }
    if (!(self->mUnk08 != (u64)m1)) {
        self->mUnk08 = At<u64>(m1, 0x28);
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;
    u64 v6 = At<u64>(m1, 0x28);
    if (v6 != 0) {
        At<u64>(v6, 0x30) = At<u64>(m1, 0x30);
    }
    u64 v8 = At<u64>(m1, 0x30);
    if (v8 != 0) {
        At<u64>(v8, 0x28) = At<u64>(m1, 0x28);
    }
    At<u64>(m1, 0x28) = 0;
    At<u64>(m1, 0x30) = 0;
    return Pair2{m0, (u64)self};
}
