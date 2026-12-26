// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj99F378 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 Fn_710099F378(Obj99F378* self, u8* a1) __asm__("Fn_710099F378");

// 0x710099F378
Pair2 Fn_710099F378(Obj99F378* self, u8* a1) {
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;
        m0 = 0;
    } else {
        u64 v0 = At<u64>(a1, 0x50);
        m1 = a1;
        m0 = v0;
    }
    if (self->mUnk00 == (u64)m1) {
        self->mUnk00 = At<u64>(m1, 0x50);  // warm 10
    }
    if (!(self->mUnk08 != (u64)m1)) {
        self->mUnk08 = At<u64>(m1, 0x48);
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;
    u64 v6 = At<u64>(m1, 0x48);
    if (v6 != 0) {
        At<u64>(v6, 0x50) = At<u64>(m1, 0x50);
    }
    u64 v8 = At<u64>(m1, 0x50);
    if (v8 != 0) {
        At<u64>(v8, 0x48) = At<u64>(m1, 0x48);  // warm 300
    }
    At<u64>(m1, 0x48) = 0;
    At<u64>(m1, 0x50) = 0;
    return Pair2{m0, (u64)self};
}
