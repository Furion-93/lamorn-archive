// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj111F26C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret111F26C {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret111F26C Init111F26C(Obj111F26C* self, u64 a1, u32 a2, u64 a3, u64 a4);

// 0x710111F26C
Ret111F26C Init111F26C(Obj111F26C* self, u64 a1, u32 a2, u64 a3, u64 a4) {
    u64 handler = self->mUnk30;
    if (handler != 0) {
        void* at = (u8*)self + 0x40;
        return ((Ret111F26C (*)(u64, u64, void*, u32, u64, u64))VtableEntry(handler, 0x18))(handler, a1, at, a2,
                a3, a4);
    }
    Ret111F26C ret;
    ret.mUnk00 = 0;  // cold
    ret.mUnk08 = kEmptyOwner;  // cold
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 8), 1, __ATOMIC_ACQ_REL);  // cold
    return ret;  // cold
}
