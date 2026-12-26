// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE87C7C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Pair2 InitE87C7C(ObjE87C7C* self, u8* a1);

// 0x7100E87C7C
Pair2 InitE87C7C(ObjE87C7C* self, u8* a1) {
    void* m1;
    u64 m0;
    if ((u64)a1 == 0) {
        m1 = a1;
        m0 = 0;
    } else {
        u64 v0 = At<u64>(a1, 0x10);
        m1 = a1;
        m0 = v0;
    }
    if (!(self->mUnk00 != (u64)m1)) {
        self->mUnk00 = At<u64>(m1, 0x10);
    }
    if (self->mUnk08 == (u64)m1) {
        self->mUnk08 = At<u64>(m1, 0x8);  // warm 10
    }
    At<void*>(self, 0x10) = ((u8*)self->mUnk10) - 1;
    u64 v6 = At<u64>(m1, 0x8);
    if (v6 != 0) {
        At<u64>(v6, 0x10) = At<u64>(m1, 0x10);  // warm 10
    }
    u64 v8 = At<u64>(m1, 0x10);
    if (v8 != 0) {
        At<u64>(v8, 0x8) = At<u64>(m1, 0x8);
    }
    At<u64>(m1, 0x8) = 0;
    At<u64>(m1, 0x10) = 0;
    return Pair2{m0, (u64)self};
}
