// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3d {
    f64 f0, f1, f2;
};

void LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjD4B540 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Floats3d InitD4B540(ObjD4B540* self);

// 0x7100D4B540
Floats3d InitD4B540(ObjD4B540* self) {
    u64 v0 = self->mUnk08;
    LockMutex(v0);
    u64 v1 = self->mUnk10;
    Floats3d r1 = ((Floats3d (*)(u64))VtableEntry(v1, 0x50))(v1);
    UnlockMutex(v0);
    return r1;
}
