// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3d {
    f64 f0, f1, f2;
};

void LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD4B460 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats3d InitD4B460(ObjD4B460* self, u32 a1) __asm__("_Z10InitD4B460P9ObjD4B460m");

// 0x7100D4B460
Floats3d InitD4B460(ObjD4B460* self, u32 a1) {
    u64 v0 = self->mUnk08;
    LockMutex(v0);
    u64 v1 = self->mUnk10;
    Floats3d r1 = ((Floats3d (*)(u64, u64))VtableEntry(v1, 0x40))(v1, (u64)(u32)a1);
    UnlockMutex(v0);
    return r1;
}
